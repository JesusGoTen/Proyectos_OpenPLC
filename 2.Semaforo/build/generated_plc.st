PROGRAM program0
  VAR
    IN AT %IX0.0 : BOOL;
  END_VAR
  VAR
    INICIO : BOOL;
    M0 : BOOL;
    M1 : BOOL;
    M2 : BOOL;
    M3 : BOOL;
    M4 : BOOL;
    M5 : BOOL;
  END_VAR
  VAR
    LV1 AT %QX0.0 : BOOL;
    LA1 AT %QX0.1 : BOOL;
    LR1 AT %QX0.2 : BOOL;
    LR2 AT %QX0.3 : BOOL;
    LA2 AT %QX0.4 : BOOL;
    LV2 AT %QX0.5 : BOOL;
  END_VAR
  VAR
    TON0 : TON;
    TON1 : TON;
    TON2 : TON;
    TON3 : TON;
  END_VAR
  VAR
    X AT %IX0.1 : BOOL;
  END_VAR
  VAR
    S1 : BOOL;
    S2 : BOOL;
  END_VAR

  TON0(IN := M0, PT := T#10s);
  IF X AND TON0.Q THEN
    M1 := TRUE; (*set*)
  END_IF;
  IF X AND TON0.Q THEN
    M0 := FALSE; (*reset*)
  END_IF;
  TON1(IN := M1, PT := T#4s);
  IF TON1.Q THEN
    M2 := TRUE; (*set*)
  END_IF;
  IF TON1.Q THEN
    M1 := FALSE; (*reset*)
  END_IF;
  TON2(IN := M2, PT := T#10s);
  IF TON2.Q THEN
    M3 := TRUE; (*set*)
  END_IF;
  IF TON2.Q THEN
    M2 := FALSE; (*reset*)
  END_IF;
  TON3(IN := M3, PT := T#4s);
  IF TON3.Q THEN
    M4 := TRUE; (*set*)
  END_IF;
  IF TON3.Q THEN
    M3 := FALSE; (*reset*)
  END_IF;
  LV1 := M0;
  LR2 := M0 OR M1;
  LA1 := M1;
  LV2 := M2;
  LR1 := M2 OR M3;
  LA2 := M3;
  INICIO := (INICIO OR S1) AND NOT(S2);
  S1 := (NOT(S2) OR NOT(S2)) AND (NOT(INICIO) OR S1) AND IN;
  S2 := NOT(S1) AND (INICIO OR S2) AND IN;
  IF NOT(M3) AND (NOT(M2) OR NOT(M2)) AND NOT(M1) AND NOT(M0) AND INICIO THEN
    M0 := TRUE; (*set*)
  END_IF;
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : program0;
  END_RESOURCE
END_CONFIGURATION
