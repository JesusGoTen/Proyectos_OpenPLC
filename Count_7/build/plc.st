TYPE
  LOGLEVEL : (CRITICAL, WARNING, INFO, DEBUG) := INFO;
END_TYPE

FUNCTION_BLOCK LOGGER
  VAR_INPUT
    TRIG : BOOL;
    MSG : STRING;
    LEVEL : LOGLEVEL := INFO;
  END_VAR
  VAR
    TRIG0 : BOOL;
  END_VAR

  IF TRIG AND NOT TRIG0 THEN
  {{
   LogMessage(GetFbVar(LEVEL),(char*)GetFbVar(MSG, .body),GetFbVar(MSG, .len));
  }}
  END_IF;
  TRIG0:=TRIG;
END_FUNCTION_BLOCK


PROGRAM program0
  VAR
    ENCENDIDO : BOOL;
    APAGADO : BOOL;
    INICIO : BOOL;
    M0 : BOOL;
    M1 : BOOL;
    M2 : BOOL;
    M3 : BOOL;
    M4 : BOOL;
    M5 : BOOL;
    LV1 : BOOL;
    LA1 : BOOL;
    LR1 : BOOL;
    LR2 : BOOL;
    LA2 : BOOL;
    LV2 : BOOL;
    TON0 : TON;
    TON1 : TON;
    TON2 : TON;
    TON3 : TON;
    X : BOOL;
    TON4 : TON;
  END_VAR

  INICIO := NOT(APAGADO) AND (ENCENDIDO OR INICIO);
  IF NOT(M4) AND NOT(M3) AND (NOT(M2) OR NOT(M2)) AND NOT(M1) AND NOT(M0) AND INICIO THEN
    M0 := TRUE; (*set*)
  END_IF;
  TON0(IN := M0, PT := T#5s);
  IF TON0.Q THEN
    M1 := TRUE; (*set*)
  END_IF;
  IF TON0.Q THEN
    M0 := FALSE; (*reset*)
  END_IF;
  TON1(IN := M1, PT := T#5s);
  IF TON1.Q THEN
    M2 := TRUE; (*set*)
  END_IF;
  IF TON1.Q THEN
    M1 := FALSE; (*reset*)
  END_IF;
  TON2(IN := M2, PT := T#5s);
  IF TON2.Q THEN
    M3 := TRUE; (*set*)
  END_IF;
  IF TON2.Q THEN
    M2 := FALSE; (*reset*)
  END_IF;
  TON3(IN := M3, PT := T#5s);
  IF TON3.Q THEN
    M4 := TRUE; (*set*)
  END_IF;
  IF TON3.Q THEN
    M3 := FALSE; (*reset*)
  END_IF;
  LV1 := M0;
  LR2 := M1 OR M2 OR M3 OR M4;
  LA1 := M0 OR M3 OR M4;
  LR1 := M0 OR M2 OR M4;
  TON4(IN := M4, PT := T#5s);
  IF X AND TON4.Q THEN
    M0 := TRUE; (*set*)
  END_IF;
  IF X AND TON4.Q THEN
    M4 := FALSE; (*reset*)
  END_IF;
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : program0;
  END_RESOURCE
END_CONFIGURATION
