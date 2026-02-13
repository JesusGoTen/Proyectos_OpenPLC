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
    J0 : BOOL;
    J1 : BOOL;
    J2 : BOOL;
    J3 : BOOL;
    J4 : BOOL;
    J5 : BOOL;
    J6 : BOOL;
    J7 : BOOL;
    J8 : BOOL;
    J9 : BOOL;
    J10 : BOOL;
    J11 : BOOL;
    J12 : BOOL;
    J13 : BOOL;
    J14 : BOOL;
    J15 : BOOL;
    J16 : BOOL;
    J17 : BOOL;
  END_VAR
  VAR
    IN : BOOL;
    LR7 : BOOL;
    LR8 : BOOL;
    LR9 : BOOL;
    LR10 : BOOL;
    LV7 : BOOL;
    LV8 : BOOL;
    LV9 : BOOL;
    LV10 : BOOL;
    LA7 : BOOL;
    LA8 : BOOL;
    LA9 : BOOL;
    LA10 : BOOL;
  END_VAR
  VAR
    TON0 : TON;
    TON1 : TON;
    TON2 : TON;
    TON3 : TON;
    TON4 : TON;
    TON5 : TON;
    TON6 : TON;
    TON7 : TON;
    TON8 : TON;
    TON9 : TON;
    TON10 : TON;
    T0 : BOOL;
    T1 : BOOL;
    T2 : BOOL;
    T3 : BOOL;
    T4 : BOOL;
    T5 : BOOL;
    T6 : BOOL;
    T7 : BOOL;
    T8 : BOOL;
    T9 : BOOL;
    TON11 : TON;
    TON12 : TON;
    TON13 : TON;
    TON14 : TON;
    TON17 : TON;
  END_VAR

  LR7 := NOT(J1) AND J0;
  TON0(IN := NOT(J3) AND J0, PT := T#42s);
  J1 := TON0.Q;
  LV7 := NOT(J2) AND J1;
  TON1(IN := J1, PT := T#10s);
  J2 := TON1.Q;
  LA7 := J2;
  TON2(IN := NOT(J3) AND J2, PT := T#4s);
  J3 := TON2.Q;
  LV10 := NOT(J13) AND J0;
  TON3(IN := NOT(J15) AND J0, PT := T#10s);
  J13 := TON3.Q;
  LA10 := NOT(J14) AND J13;
  TON4(IN := J13, PT := T#4s);
  J14 := TON4.Q;
  LR10 := J14;
  TON5(IN := NOT(J15) AND J14, PT := T#42s);
  J15 := TON5.Q;
  LR8 := J16 OR NOT(J6) AND J0;
  TON6(IN := NOT(T3) AND J0, PT := T#28s);
  J6 := TON6.Q;
  TON7(IN := J6, PT := T#10s);
  T0 := TON7.Q;
  TON8(IN := T0, PT := T#4s);
  T1 := TON8.Q;
  TON9(IN := T1, PT := T#7s);
  T2 := TON9.Q OR TON9.Q;
  TON10(IN := T2, PT := T#7s);
  T3 := TON10.Q;
  LV8 := NOT(T3) AND NOT(T2) AND NOT(T1) AND NOT(T0) AND J6;
  LA8 := NOT(T3) AND NOT(T2) AND NOT(T1) AND T0;
  LR9 := J17 OR NOT(T7) AND NOT(T6) AND NOT(T5) AND NOT(T4) AND J0;
  LV9 := NOT(T7) AND NOT(T6) AND NOT(T5) AND T4;
  LA9 := NOT(T7) AND T5 AND T4;
  TON11(IN := NOT(J7) AND J0, PT := T#14s);
  T4 := TON11.Q;
  TON12(IN := T4, PT := T#10s);
  T5 := TON12.Q;
  TON13(IN := T5, PT := T#2s);
  T6 := TON13.Q OR TON13.Q;
  TON14(IN := T6, PT := T#2s);
  T7 := TON14.Q;
  J17 := NOT(T8) AND T7;
  TON17(IN := T7, PT := T#28s);
  T8 := TON17.Q;
  J7 := T8;
  J0 := (J0 OR J8) AND NOT(J9);
  J8 := (NOT(J9) OR NOT(J9)) AND (J8 OR NOT(J0)) AND IN;
  J9 := NOT(J8) AND (J0 OR J9) AND IN;
  J16 := NOT(T3) AND T1 AND T0;
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : program0;
  END_RESOURCE
END_CONFIGURATION
