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


PROGRAM Semaforo
  VAR
    LV1 : BOOL;
    LV2 : BOOL;
    LV3 : BOOL;
    LV4 : BOOL;
    LV5 : BOOL;
    LV6 : BOOL;
  END_VAR
  VAR
    LV7 : BOOL;
    LV8 : BOOL;
    LV9 : BOOL;
    LV10 : BOOL;
  END_VAR
  VAR
    LA1 : BOOL;
    LA2 : BOOL;
    LA3 : BOOL;
    LA4 : BOOL;
    LA5 : BOOL;
    LA6 : BOOL;
  END_VAR
  VAR
    LA7 : BOOL;
    LA8 : BOOL;
    LA9 : BOOL;
    LA10 : BOOL;
  END_VAR
  VAR
    LR1 : BOOL;
    LR2 : BOOL;
    LR3 : BOOL;
    LR4 : BOOL;
    LR5 : BOOL;
    LR6 : BOOL;
  END_VAR
  VAR
    LR7 : BOOL;
    LR8 : BOOL;
    LR9 : BOOL;
    LR10 : BOOL;
  END_VAR
  VAR
    X0 : BOOL;
    X1 : BOOL;
    X2 : BOOL;
    SW : BOOL;
  END_VAR
  VAR
    TON0 : TON;
    TON1 : TON;
    TON2 : TON;
    TON3 : TON;
    S1 : BOOL;
    S2 : BOOL;
    M0 : BOOL;
    M1 : BOOL;
    M2 : BOOL;
    M3 : BOOL;
    M4 : BOOL;
    M5 : BOOL;
    M6 : BOOL;
    M7 : BOOL;
    M8 : BOOL;
    M9 : BOOL;
    M10 : BOOL;
    M11 : BOOL;
    M12 : BOOL;
    M13 : BOOL;
    M14 : BOOL;
    INICIO : BOOL;
    TON4 : TON;
    TON5 : TON;
    TON6 : TON;
    TON7 : TON;
    TON8 : TON;
    TON9 : TON;
    TON10 : TON;
    TON11 : TON;
    J1 : BOOL;
    J2 : BOOL;
    J3 : BOOL;
    J4 : BOOL;
    J5 : BOOL;
    J6 : BOOL;
    J7 : BOOL;
    J10 : BOOL;
    J11 : BOOL;
    J12 : BOOL;
    J13 : BOOL;
    J14 : BOOL;
    J15 : BOOL;
    J16 : BOOL;
    J17 : BOOL;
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
    V1 : BOOL;
    V2 : BOOL;
    V3 : BOOL;
    CTU0 : CTU;
    Q : BOOL;
    Q0 : BOOL;
    Q1 : BOOL;
    Q2 : BOOL;
    RESET : BOOL;
    TON12 : TON;
    TON13 : TON;
    TON14 : TON;
    TON15 : TON;
    TON16 : TON;
    TON17 : TON;
    TON18 : TON;
    TON19 : TON;
    TON20 : TON;
    TON21 : TON;
    TON22 : TON;
    TON23 : TON;
    TON24 : TON;
    TON25 : TON;
    TON26 : TON;
    TON27 : TON;
    TON28 : TON;
    R_TRIG1 : R_TRIG;
  END_VAR

  TON0(IN := M0, PT := T#10s);
  IF NOT(Q) AND V3 AND TON0.Q THEN
    M1 := TRUE; (*set*)
  END_IF;
  IF NOT(Q) AND V3 AND TON0.Q THEN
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
  TON3(IN := M3 OR Q0 AND M3, PT := T#4s);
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
  S1 := (NOT(S2) OR NOT(S2)) AND (NOT(INICIO) OR S1) AND SW;
  S2 := NOT(S1) AND (INICIO OR S2) AND SW;
  TON4(IN := M5, PT := T#10s);
  IF NOT(Q) AND V1 AND TON4.Q THEN
    M6 := TRUE; (*set*)
  END_IF;
  IF NOT(Q) AND V1 AND TON4.Q THEN
    M5 := FALSE; (*reset*)
  END_IF;
  TON5(IN := M6, PT := T#4s);
  IF TON5.Q THEN
    M7 := TRUE; (*set*)
  END_IF;
  IF TON5.Q THEN
    M6 := FALSE; (*reset*)
  END_IF;
  TON6(IN := M7, PT := T#10s);
  IF TON6.Q THEN
    M8 := TRUE; (*set*)
  END_IF;
  IF TON6.Q THEN
    M7 := FALSE; (*reset*)
  END_IF;
  TON7(IN := M8 OR Q1 AND M8, PT := T#4s);
  IF TON7.Q THEN
    M8 := FALSE; (*reset*)
  END_IF;
  TON8(IN := M10, PT := T#10s);
  IF NOT(Q) AND V2 AND TON8.Q THEN
    M11 := TRUE; (*set*)
  END_IF;
  IF NOT(Q) AND V2 AND TON8.Q THEN
    M10 := FALSE; (*reset*)
  END_IF;
  TON9(IN := M11, PT := T#4s);
  IF TON9.Q THEN
    M12 := TRUE; (*set*)
  END_IF;
  IF TON9.Q THEN
    M11 := FALSE; (*reset*)
  END_IF;
  TON10(IN := M12, PT := T#10s);
  IF TON10.Q THEN
    M13 := TRUE; (*set*)
  END_IF;
  IF TON10.Q THEN
    M12 := FALSE; (*reset*)
  END_IF;
  TON11(IN := M13 OR Q2 AND M13, PT := T#4s);
  IF TON11.Q THEN
    M13 := FALSE; (*reset*)
  END_IF;
  LV3 := M5;
  LR4 := M5 OR M6;
  LA3 := M6;
  LV4 := M7;
  LR3 := M7 OR M8;
  LA4 := M8;
  LV5 := M10;
  LR6 := M10 OR M11;
  LA5 := M11;
  LV6 := M12;
  LR5 := M12 OR M13;
  LA6 := M13;
  IF NOT(M3) AND (NOT(M2) OR NOT(M2)) AND NOT(M1) AND NOT(M0) AND INICIO THEN
    M0 := TRUE; (*set*)
  END_IF;
  IF NOT(M8) AND (NOT(M7) OR NOT(M7)) AND NOT(M6) AND NOT(M5) AND INICIO THEN
    M5 := TRUE; (*set*)
  END_IF;
  IF NOT(M13) AND (NOT(M12) OR NOT(M12)) AND NOT(M11) AND NOT(M10) AND INICIO THEN
    M10 := TRUE; (*set*)
  END_IF;
  V3 := X0 OR X0;
  V1 := X1;
  V2 := X2;
  IF TON3.Q THEN
    V1 := TRUE; (*set*)
  END_IF;
  IF TON7.Q THEN
    V2 := TRUE; (*set*)
  END_IF;
  IF TON11.Q THEN
    V3 := TRUE; (*set*)
  END_IF;
  R_TRIG1(CLK := Q0 OR Q1 OR Q2);
  CTU0(CU := R_TRIG1.Q, R := RESET, PV := 3);
  Q := CTU0.Q;
  TON12(IN := Q, PT := T#4s);
  RESET := TON12.Q;
  Q0 := M3;
  Q1 := M8;
  Q2 := M13;
  LR7 := NOT(J1) AND INICIO;
  TON13(IN := NOT(J3) AND INICIO, PT := T#42s);
  J1 := TON13.Q;
  LV7 := NOT(J2) AND J1;
  TON14(IN := J1, PT := T#10s);
  J2 := TON14.Q;
  LA7 := J2;
  TON15(IN := NOT(J3) AND J2, PT := T#4s);
  J3 := TON15.Q;
  LV10 := NOT(J13) AND INICIO;
  TON16(IN := NOT(J15) AND INICIO, PT := T#10s);
  J13 := TON16.Q;
  LA10 := NOT(J14) AND J13;
  TON17(IN := J13, PT := T#4s);
  J14 := TON17.Q;
  LR10 := J14;
  TON18(IN := NOT(J15) AND J14, PT := T#42s);
  J15 := TON18.Q;
  LR8 := J16 OR NOT(J6) AND INICIO;
  TON19(IN := NOT(T3) AND INICIO, PT := T#28s);
  J6 := TON19.Q;
  TON20(IN := J6, PT := T#10s);
  T0 := TON20.Q;
  TON21(IN := T0, PT := T#4s);
  T1 := TON21.Q;
  TON22(IN := T1, PT := T#7s);
  T2 := TON22.Q OR TON22.Q;
  TON23(IN := T2, PT := T#7s);
  T3 := TON23.Q;
  LV8 := NOT(T3) AND NOT(T2) AND NOT(T1) AND NOT(T0) AND J6;
  LA8 := NOT(T3) AND NOT(T2) AND NOT(T1) AND T0;
  J16 := NOT(T3) AND T1 AND T0;
  LR9 := J17 OR NOT(T7) AND NOT(T6) AND NOT(T5) AND NOT(T4) AND INICIO;
  LV9 := NOT(T7) AND NOT(T6) AND NOT(T5) AND T4;
  LA9 := NOT(T7) AND T5 AND T4;
  J17 := NOT(T8) AND T7;
  TON24(IN := NOT(J7) AND INICIO, PT := T#14s);
  T4 := TON24.Q;
  TON25(IN := T4, PT := T#10s);
  T5 := TON25.Q;
  TON26(IN := T5, PT := T#2s);
  T6 := TON26.Q OR TON26.Q;
  TON27(IN := T6, PT := T#2s);
  T7 := TON27.Q;
  TON28(IN := T7, PT := T#28s);
  T8 := TON28.Q;
  J7 := T8;
END_PROGRAM


CONFIGURATION Config0

  RESOURCE Res0 ON PLC
    TASK task0(INTERVAL := T#20ms,PRIORITY := 0);
    PROGRAM instance0 WITH task0 : Semaforo;
  END_RESOURCE
END_CONFIGURATION
