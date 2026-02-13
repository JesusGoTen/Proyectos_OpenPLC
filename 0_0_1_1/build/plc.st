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
    PB : BOOL;
  END_VAR
  VAR
    X0 AT %IX0.0 : BOOL;
  END_VAR
  VAR
    X1 : BOOL;
    X2 : BOOL;
    X3 : BOOL;
    INICIO : BOOL;
    M0 : BOOL;
    M1 : BOOL;
    M2 : BOOL;
    M3 : BOOL;
    M4 : BOOL;
  END_VAR
  VAR
    LED0 AT %QX100.0 : BOOL;
    LED1 AT %QX100.1 : BOOL;
  END_VAR
  VAR
    TON0 : TON;
    TON1 : TON;
    TON2 : TON;
    TON3 : TON;
  END_VAR

  INICIO := X0;
  TON0(IN := M0 OR M0, PT := T#2s);
  IF X0 AND TON0.Q THEN
    M1 := TRUE; (*set*)
  END_IF;
  IF X0 AND TON0.Q THEN
    M0 := FALSE; (*reset*)
  END_IF;
  TON1(IN := M1, PT := T#2s);
  IF X0 AND TON1.Q THEN
    M2 := TRUE; (*set*)
  END_IF;
  IF X0 AND TON1.Q THEN
    M1 := FALSE; (*reset*)
  END_IF;
  TON2(IN := M2, PT := T#2s);
  IF X0 AND TON2.Q THEN
    M3 := TRUE; (*set*)
  END_IF;
  IF X0 AND TON2.Q THEN
    M2 := FALSE; (*reset*)
  END_IF;
  TON3(IN := M3, PT := T#2s);
  IF X0 AND TON3.Q THEN
    M4 := TRUE; (*set*)
  END_IF;
  IF X0 AND TON3.Q THEN
    M3 := FALSE; (*reset*)
  END_IF;
  IF NOT(M3) AND (NOT(M2) OR NOT(M2)) AND NOT(M1) AND NOT(M0) AND INICIO THEN
    M0 := TRUE; (*set*)
  END_IF;
  LED0 := NOT(M2 OR M3);
  LED1 := NOT(M1 OR M3);
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : program0;
  END_RESOURCE
END_CONFIGURATION
