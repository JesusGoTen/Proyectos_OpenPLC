PROGRAM program0
  VAR
    T0 : BOOL;
    T1 : BOOL;
    T2 : BOOL;
    T3 : BOOL;
    T4 : BOOL;
    T5 : BOOL;
    T6 : BOOL;
    T7 : BOOL;
    T8 : BOOL;
    TON0 : TON;
    TON1 : TON;
    TON2 : TON;
    TON3 : TON;
    TON4 : TON;
    TON5 : TON;
    TON6 : TON;
    TON7 : TON;
  END_VAR
  VAR
    LED0 AT %QX0.0 : BOOL;
    LED1 AT %QX0.1 : BOOL;
    LED2 AT %QX0.2 : BOOL;
  END_VAR
  VAR
    BUTTON : BOOL;
    X1 : BOOL;
  END_VAR
  VAR
    X2 AT %IX0.0 : BOOL;
  END_VAR
  VAR
    TON8 : TON;
  END_VAR

  TON0(IN := T8, PT := T#2s);
  T0 := TON0.Q;
  TON1(IN := T0, PT := T#2s);
  T1 := TON1.Q;
  TON2(IN := T1, PT := T#2s);
  T2 := TON2.Q OR TON2.Q;
  TON3(IN := T2, PT := T#2s);
  T3 := TON3.Q;
  TON4(IN := T3, PT := T#2s);
  T4 := TON4.Q;
  TON5(IN := T4, PT := T#2s);
  T5 := TON5.Q;
  TON6(IN := T5, PT := T#2s);
  T6 := TON6.Q;
  TON7(IN := T6, PT := T#2s);
  T7 := TON7.Q;
  LED0 := T8 AND T3 AND T2;
  LED1 := NOT(T3) AND T1 OR T8 AND T5;
  LED2 := NOT(T1) AND NOT(T3) AND T0 OR NOT(T4) AND NOT(T3) AND T2 OR NOT(T5) AND T4 OR T8 AND T6;
  TON8(IN := T7, PT := T#2s);
  T8 := NOT(TON8.Q);
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : program0;
  END_RESOURCE
END_CONFIGURATION
