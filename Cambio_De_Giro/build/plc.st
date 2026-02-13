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


PROGRAM CDG
  VAR
    Cambio : BOOL;
    Cambio0 : BOOL;
    Paro : BOOL;
    Paro0 : BOOL;
  END_VAR
  VAR
    Pivoteo AT %QX0.2 : BOOL;
    Pivoteo0 AT %QX0.3 : BOOL;
    LED AT %QX0.01 : BOOL;
    LED0 AT %QX0.0 : BOOL;
  END_VAR
  VAR
    M0 : BOOL;
    M1 : BOOL;
    M2 : BOOL;
    M8 : BOOL;
    M9 : BOOL;
  END_VAR
  VAR
    IN AT %IX0.0 : BOOL;
  END_VAR
  VAR
    TON0 : TON;
    TON1 : TON;
  END_VAR

  LED := NOT(Paro) AND (LED OR NOT(M1) AND NOT(Cambio));
  Pivoteo := LED AND (Pivoteo OR NOT(M1) AND NOT(Cambio));
  Paro := (Paro OR Pivoteo) AND Cambio;
  LED0 := NOT(Paro0) AND (Cambio OR LED0) AND NOT(M0);
  Pivoteo0 := LED0 AND (Cambio OR Pivoteo) AND NOT(M0) AND TRUE;
  Paro0 := (NOT(Pivoteo0) OR Paro0) AND NOT(Cambio);
  TON0(IN := Paro, PT := T#10s);
  M0 := NOT(TON0.Q);
  TON1(IN := Paro0, PT := T#10s);
  M1 := NOT(TON1.Q);
  Cambio := (Cambio OR M8) AND NOT(M9);
  M8 := (NOT(M9) OR NOT(M9)) AND (M8 OR NOT(Cambio)) AND IN;
  M9 := NOT(M8) AND (Cambio OR M9) AND IN;
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : CDG;
  END_RESOURCE
END_CONFIGURATION
