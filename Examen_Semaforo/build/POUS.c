void LOGGER_init__(LOGGER *data__, BOOL retain) {
  __INIT_VAR(data__->EN,__BOOL_LITERAL(TRUE),retain)
  __INIT_VAR(data__->ENO,__BOOL_LITERAL(TRUE),retain)
  __INIT_VAR(data__->TRIG,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->MSG,__STRING_LITERAL(0,""),retain)
  __INIT_VAR(data__->LEVEL,LOGLEVEL__INFO,retain)
  __INIT_VAR(data__->TRIG0,__BOOL_LITERAL(FALSE),retain)
}

// Code part
void LOGGER_body__(LOGGER *data__) {
  // Control execution
  if (!__GET_VAR(data__->EN)) {
    __SET_VAR(data__->,ENO,,__BOOL_LITERAL(FALSE));
    return;
  }
  else {
    __SET_VAR(data__->,ENO,,__BOOL_LITERAL(TRUE));
  }
  // Initialise TEMP variables

  if ((__GET_VAR(data__->TRIG,) && !(__GET_VAR(data__->TRIG0,)))) {
    #define GetFbVar(var,...) __GET_VAR(data__->var,__VA_ARGS__)
    #define SetFbVar(var,val,...) __SET_VAR(data__->,var,__VA_ARGS__,val)

   LogMessage(GetFbVar(LEVEL),(char*)GetFbVar(MSG, .body),GetFbVar(MSG, .len));
  
    #undef GetFbVar
    #undef SetFbVar
;
  };
  __SET_VAR(data__->,TRIG0,,__GET_VAR(data__->TRIG,));

  goto __end;

__end:
  return;
} // LOGGER_body__() 





void SEMAFORO_init__(SEMAFORO *data__, BOOL retain) {
  __INIT_VAR(data__->LV1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->X0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->X1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->X2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->SW,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON0,retain);
  TON_init__(&data__->TON1,retain);
  TON_init__(&data__->TON2,retain);
  TON_init__(&data__->TON3,retain);
  __INIT_VAR(data__->S1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->S2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M11,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M12,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M13,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M14,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->INICIO,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON4,retain);
  TON_init__(&data__->TON5,retain);
  TON_init__(&data__->TON6,retain);
  TON_init__(&data__->TON7,retain);
  TON_init__(&data__->TON8,retain);
  TON_init__(&data__->TON9,retain);
  TON_init__(&data__->TON10,retain);
  TON_init__(&data__->TON11,retain);
  __INIT_VAR(data__->J1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J11,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J12,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J13,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J14,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J15,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J16,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J17,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->V1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->V2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->V3,__BOOL_LITERAL(FALSE),retain)
  CTU_init__(&data__->CTU0,retain);
  __INIT_VAR(data__->Q,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->Q0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->Q1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->Q2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->RESET,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON12,retain);
  TON_init__(&data__->TON13,retain);
  TON_init__(&data__->TON14,retain);
  TON_init__(&data__->TON15,retain);
  TON_init__(&data__->TON16,retain);
  TON_init__(&data__->TON17,retain);
  TON_init__(&data__->TON18,retain);
  TON_init__(&data__->TON19,retain);
  TON_init__(&data__->TON20,retain);
  TON_init__(&data__->TON21,retain);
  TON_init__(&data__->TON22,retain);
  TON_init__(&data__->TON23,retain);
  TON_init__(&data__->TON24,retain);
  TON_init__(&data__->TON25,retain);
  TON_init__(&data__->TON26,retain);
  TON_init__(&data__->TON27,retain);
  TON_init__(&data__->TON28,retain);
  R_TRIG_init__(&data__->R_TRIG1,retain);
}

// Code part
void SEMAFORO_body__(SEMAFORO *data__) {
  // Initialise TEMP variables

  __SET_VAR(data__->TON0.,IN,,__GET_VAR(data__->M0,));
  __SET_VAR(data__->TON0.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON0);
  if (((!(__GET_VAR(data__->Q,)) && __GET_VAR(data__->V3,)) && __GET_VAR(data__->TON0.Q,))) {
    __SET_VAR(data__->,M1,,__BOOL_LITERAL(TRUE));
  };
  if (((!(__GET_VAR(data__->Q,)) && __GET_VAR(data__->V3,)) && __GET_VAR(data__->TON0.Q,))) {
    __SET_VAR(data__->,M0,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON1.,IN,,__GET_VAR(data__->M1,));
  __SET_VAR(data__->TON1.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON1);
  if (__GET_VAR(data__->TON1.Q,)) {
    __SET_VAR(data__->,M2,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON1.Q,)) {
    __SET_VAR(data__->,M1,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON2.,IN,,__GET_VAR(data__->M2,));
  __SET_VAR(data__->TON2.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON2);
  if (__GET_VAR(data__->TON2.Q,)) {
    __SET_VAR(data__->,M3,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON2.Q,)) {
    __SET_VAR(data__->,M2,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON3.,IN,,(__GET_VAR(data__->M3,) || (__GET_VAR(data__->Q0,) && __GET_VAR(data__->M3,))));
  __SET_VAR(data__->TON3.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON3);
  if (__GET_VAR(data__->TON3.Q,)) {
    __SET_VAR(data__->,M3,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->,LV1,,__GET_VAR(data__->M0,));
  __SET_VAR(data__->,LR2,,(__GET_VAR(data__->M0,) || __GET_VAR(data__->M1,)));
  __SET_VAR(data__->,LA1,,__GET_VAR(data__->M1,));
  __SET_VAR(data__->,LV2,,__GET_VAR(data__->M2,));
  __SET_VAR(data__->,LR1,,(__GET_VAR(data__->M2,) || __GET_VAR(data__->M3,)));
  __SET_VAR(data__->,LA2,,__GET_VAR(data__->M3,));
  __SET_VAR(data__->,INICIO,,((__GET_VAR(data__->INICIO,) || __GET_VAR(data__->S1,)) && !(__GET_VAR(data__->S2,))));
  __SET_VAR(data__->,S1,,(((!(__GET_VAR(data__->S2,)) || !(__GET_VAR(data__->S2,))) && (!(__GET_VAR(data__->INICIO,)) || __GET_VAR(data__->S1,))) && __GET_VAR(data__->SW,)));
  __SET_VAR(data__->,S2,,((!(__GET_VAR(data__->S1,)) && (__GET_VAR(data__->INICIO,) || __GET_VAR(data__->S2,))) && __GET_VAR(data__->SW,)));
  __SET_VAR(data__->TON4.,IN,,__GET_VAR(data__->M5,));
  __SET_VAR(data__->TON4.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON4);
  if (((!(__GET_VAR(data__->Q,)) && __GET_VAR(data__->V1,)) && __GET_VAR(data__->TON4.Q,))) {
    __SET_VAR(data__->,M6,,__BOOL_LITERAL(TRUE));
  };
  if (((!(__GET_VAR(data__->Q,)) && __GET_VAR(data__->V1,)) && __GET_VAR(data__->TON4.Q,))) {
    __SET_VAR(data__->,M5,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON5.,IN,,__GET_VAR(data__->M6,));
  __SET_VAR(data__->TON5.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON5);
  if (__GET_VAR(data__->TON5.Q,)) {
    __SET_VAR(data__->,M7,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON5.Q,)) {
    __SET_VAR(data__->,M6,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON6.,IN,,__GET_VAR(data__->M7,));
  __SET_VAR(data__->TON6.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON6);
  if (__GET_VAR(data__->TON6.Q,)) {
    __SET_VAR(data__->,M8,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON6.Q,)) {
    __SET_VAR(data__->,M7,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON7.,IN,,(__GET_VAR(data__->M8,) || (__GET_VAR(data__->Q1,) && __GET_VAR(data__->M8,))));
  __SET_VAR(data__->TON7.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON7);
  if (__GET_VAR(data__->TON7.Q,)) {
    __SET_VAR(data__->,M8,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON8.,IN,,__GET_VAR(data__->M10,));
  __SET_VAR(data__->TON8.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON8);
  if (((!(__GET_VAR(data__->Q,)) && __GET_VAR(data__->V2,)) && __GET_VAR(data__->TON8.Q,))) {
    __SET_VAR(data__->,M11,,__BOOL_LITERAL(TRUE));
  };
  if (((!(__GET_VAR(data__->Q,)) && __GET_VAR(data__->V2,)) && __GET_VAR(data__->TON8.Q,))) {
    __SET_VAR(data__->,M10,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON9.,IN,,__GET_VAR(data__->M11,));
  __SET_VAR(data__->TON9.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON9);
  if (__GET_VAR(data__->TON9.Q,)) {
    __SET_VAR(data__->,M12,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON9.Q,)) {
    __SET_VAR(data__->,M11,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON10.,IN,,__GET_VAR(data__->M12,));
  __SET_VAR(data__->TON10.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON10);
  if (__GET_VAR(data__->TON10.Q,)) {
    __SET_VAR(data__->,M13,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON10.Q,)) {
    __SET_VAR(data__->,M12,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON11.,IN,,(__GET_VAR(data__->M13,) || (__GET_VAR(data__->Q2,) && __GET_VAR(data__->M13,))));
  __SET_VAR(data__->TON11.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON11);
  if (__GET_VAR(data__->TON11.Q,)) {
    __SET_VAR(data__->,M13,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->,LV3,,__GET_VAR(data__->M5,));
  __SET_VAR(data__->,LR4,,(__GET_VAR(data__->M5,) || __GET_VAR(data__->M6,)));
  __SET_VAR(data__->,LA3,,__GET_VAR(data__->M6,));
  __SET_VAR(data__->,LV4,,__GET_VAR(data__->M7,));
  __SET_VAR(data__->,LR3,,(__GET_VAR(data__->M7,) || __GET_VAR(data__->M8,)));
  __SET_VAR(data__->,LA4,,__GET_VAR(data__->M8,));
  __SET_VAR(data__->,LV5,,__GET_VAR(data__->M10,));
  __SET_VAR(data__->,LR6,,(__GET_VAR(data__->M10,) || __GET_VAR(data__->M11,)));
  __SET_VAR(data__->,LA5,,__GET_VAR(data__->M11,));
  __SET_VAR(data__->,LV6,,__GET_VAR(data__->M12,));
  __SET_VAR(data__->,LR5,,(__GET_VAR(data__->M12,) || __GET_VAR(data__->M13,)));
  __SET_VAR(data__->,LA6,,__GET_VAR(data__->M13,));
  if (((((!(__GET_VAR(data__->M3,)) && (!(__GET_VAR(data__->M2,)) || !(__GET_VAR(data__->M2,)))) && !(__GET_VAR(data__->M1,))) && !(__GET_VAR(data__->M0,))) && __GET_VAR(data__->INICIO,))) {
    __SET_VAR(data__->,M0,,__BOOL_LITERAL(TRUE));
  };
  if (((((!(__GET_VAR(data__->M8,)) && (!(__GET_VAR(data__->M7,)) || !(__GET_VAR(data__->M7,)))) && !(__GET_VAR(data__->M6,))) && !(__GET_VAR(data__->M5,))) && __GET_VAR(data__->INICIO,))) {
    __SET_VAR(data__->,M5,,__BOOL_LITERAL(TRUE));
  };
  if (((((!(__GET_VAR(data__->M13,)) && (!(__GET_VAR(data__->M12,)) || !(__GET_VAR(data__->M12,)))) && !(__GET_VAR(data__->M11,))) && !(__GET_VAR(data__->M10,))) && __GET_VAR(data__->INICIO,))) {
    __SET_VAR(data__->,M10,,__BOOL_LITERAL(TRUE));
  };
  __SET_VAR(data__->,V3,,(__GET_VAR(data__->X0,) || __GET_VAR(data__->X0,)));
  __SET_VAR(data__->,V1,,__GET_VAR(data__->X1,));
  __SET_VAR(data__->,V2,,__GET_VAR(data__->X2,));
  if (__GET_VAR(data__->TON3.Q,)) {
    __SET_VAR(data__->,V1,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON7.Q,)) {
    __SET_VAR(data__->,V2,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON11.Q,)) {
    __SET_VAR(data__->,V3,,__BOOL_LITERAL(TRUE));
  };
  __SET_VAR(data__->R_TRIG1.,CLK,,((__GET_VAR(data__->Q0,) || __GET_VAR(data__->Q1,)) || __GET_VAR(data__->Q2,)));
  R_TRIG_body__(&data__->R_TRIG1);
  __SET_VAR(data__->CTU0.,CU,,__GET_VAR(data__->R_TRIG1.Q,));
  __SET_VAR(data__->CTU0.,R,,__GET_VAR(data__->RESET,));
  __SET_VAR(data__->CTU0.,PV,,3);
  CTU_body__(&data__->CTU0);
  __SET_VAR(data__->,Q,,__GET_VAR(data__->CTU0.Q,));
  __SET_VAR(data__->TON12.,IN,,__GET_VAR(data__->Q,));
  __SET_VAR(data__->TON12.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON12);
  __SET_VAR(data__->,RESET,,__GET_VAR(data__->TON12.Q,));
  __SET_VAR(data__->,Q0,,__GET_VAR(data__->M3,));
  __SET_VAR(data__->,Q1,,__GET_VAR(data__->M8,));
  __SET_VAR(data__->,Q2,,__GET_VAR(data__->M13,));
  __SET_VAR(data__->,LR7,,(!(__GET_VAR(data__->J1,)) && __GET_VAR(data__->INICIO,)));
  __SET_VAR(data__->TON13.,IN,,(!(__GET_VAR(data__->J3,)) && __GET_VAR(data__->INICIO,)));
  __SET_VAR(data__->TON13.,PT,,__time_to_timespec(1, 0, 42, 0, 0, 0));
  TON_body__(&data__->TON13);
  __SET_VAR(data__->,J1,,__GET_VAR(data__->TON13.Q,));
  __SET_VAR(data__->,LV7,,(!(__GET_VAR(data__->J2,)) && __GET_VAR(data__->J1,)));
  __SET_VAR(data__->TON14.,IN,,__GET_VAR(data__->J1,));
  __SET_VAR(data__->TON14.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON14);
  __SET_VAR(data__->,J2,,__GET_VAR(data__->TON14.Q,));
  __SET_VAR(data__->,LA7,,__GET_VAR(data__->J2,));
  __SET_VAR(data__->TON15.,IN,,(!(__GET_VAR(data__->J3,)) && __GET_VAR(data__->J2,)));
  __SET_VAR(data__->TON15.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON15);
  __SET_VAR(data__->,J3,,__GET_VAR(data__->TON15.Q,));
  __SET_VAR(data__->,LV10,,(!(__GET_VAR(data__->J13,)) && __GET_VAR(data__->INICIO,)));
  __SET_VAR(data__->TON16.,IN,,(!(__GET_VAR(data__->J15,)) && __GET_VAR(data__->INICIO,)));
  __SET_VAR(data__->TON16.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON16);
  __SET_VAR(data__->,J13,,__GET_VAR(data__->TON16.Q,));
  __SET_VAR(data__->,LA10,,(!(__GET_VAR(data__->J14,)) && __GET_VAR(data__->J13,)));
  __SET_VAR(data__->TON17.,IN,,__GET_VAR(data__->J13,));
  __SET_VAR(data__->TON17.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON17);
  __SET_VAR(data__->,J14,,__GET_VAR(data__->TON17.Q,));
  __SET_VAR(data__->,LR10,,__GET_VAR(data__->J14,));
  __SET_VAR(data__->TON18.,IN,,(!(__GET_VAR(data__->J15,)) && __GET_VAR(data__->J14,)));
  __SET_VAR(data__->TON18.,PT,,__time_to_timespec(1, 0, 42, 0, 0, 0));
  TON_body__(&data__->TON18);
  __SET_VAR(data__->,J15,,__GET_VAR(data__->TON18.Q,));
  __SET_VAR(data__->,LR8,,(__GET_VAR(data__->J16,) || (!(__GET_VAR(data__->J6,)) && __GET_VAR(data__->INICIO,))));
  __SET_VAR(data__->TON19.,IN,,(!(__GET_VAR(data__->T3,)) && __GET_VAR(data__->INICIO,)));
  __SET_VAR(data__->TON19.,PT,,__time_to_timespec(1, 0, 28, 0, 0, 0));
  TON_body__(&data__->TON19);
  __SET_VAR(data__->,J6,,__GET_VAR(data__->TON19.Q,));
  __SET_VAR(data__->TON20.,IN,,__GET_VAR(data__->J6,));
  __SET_VAR(data__->TON20.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON20);
  __SET_VAR(data__->,T0,,__GET_VAR(data__->TON20.Q,));
  __SET_VAR(data__->TON21.,IN,,__GET_VAR(data__->T0,));
  __SET_VAR(data__->TON21.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON21);
  __SET_VAR(data__->,T1,,__GET_VAR(data__->TON21.Q,));
  __SET_VAR(data__->TON22.,IN,,__GET_VAR(data__->T1,));
  __SET_VAR(data__->TON22.,PT,,__time_to_timespec(1, 0, 7, 0, 0, 0));
  TON_body__(&data__->TON22);
  __SET_VAR(data__->,T2,,(__GET_VAR(data__->TON22.Q,) || __GET_VAR(data__->TON22.Q,)));
  __SET_VAR(data__->TON23.,IN,,__GET_VAR(data__->T2,));
  __SET_VAR(data__->TON23.,PT,,__time_to_timespec(1, 0, 7, 0, 0, 0));
  TON_body__(&data__->TON23);
  __SET_VAR(data__->,T3,,__GET_VAR(data__->TON23.Q,));
  __SET_VAR(data__->,LV8,,((((!(__GET_VAR(data__->T3,)) && !(__GET_VAR(data__->T2,))) && !(__GET_VAR(data__->T1,))) && !(__GET_VAR(data__->T0,))) && __GET_VAR(data__->J6,)));
  __SET_VAR(data__->,LA8,,(((!(__GET_VAR(data__->T3,)) && !(__GET_VAR(data__->T2,))) && !(__GET_VAR(data__->T1,))) && __GET_VAR(data__->T0,)));
  __SET_VAR(data__->,J16,,((!(__GET_VAR(data__->T3,)) && __GET_VAR(data__->T1,)) && __GET_VAR(data__->T0,)));
  __SET_VAR(data__->,LR9,,(__GET_VAR(data__->J17,) || ((((!(__GET_VAR(data__->T7,)) && !(__GET_VAR(data__->T6,))) && !(__GET_VAR(data__->T5,))) && !(__GET_VAR(data__->T4,))) && __GET_VAR(data__->INICIO,))));
  __SET_VAR(data__->,LV9,,(((!(__GET_VAR(data__->T7,)) && !(__GET_VAR(data__->T6,))) && !(__GET_VAR(data__->T5,))) && __GET_VAR(data__->T4,)));
  __SET_VAR(data__->,LA9,,((!(__GET_VAR(data__->T7,)) && __GET_VAR(data__->T5,)) && __GET_VAR(data__->T4,)));
  __SET_VAR(data__->,J17,,(!(__GET_VAR(data__->T8,)) && __GET_VAR(data__->T7,)));
  __SET_VAR(data__->TON24.,IN,,(!(__GET_VAR(data__->J7,)) && __GET_VAR(data__->INICIO,)));
  __SET_VAR(data__->TON24.,PT,,__time_to_timespec(1, 0, 14, 0, 0, 0));
  TON_body__(&data__->TON24);
  __SET_VAR(data__->,T4,,__GET_VAR(data__->TON24.Q,));
  __SET_VAR(data__->TON25.,IN,,__GET_VAR(data__->T4,));
  __SET_VAR(data__->TON25.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON25);
  __SET_VAR(data__->,T5,,__GET_VAR(data__->TON25.Q,));
  __SET_VAR(data__->TON26.,IN,,__GET_VAR(data__->T5,));
  __SET_VAR(data__->TON26.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON26);
  __SET_VAR(data__->,T6,,(__GET_VAR(data__->TON26.Q,) || __GET_VAR(data__->TON26.Q,)));
  __SET_VAR(data__->TON27.,IN,,__GET_VAR(data__->T6,));
  __SET_VAR(data__->TON27.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON27);
  __SET_VAR(data__->,T7,,__GET_VAR(data__->TON27.Q,));
  __SET_VAR(data__->TON28.,IN,,__GET_VAR(data__->T7,));
  __SET_VAR(data__->TON28.,PT,,__time_to_timespec(1, 0, 28, 0, 0, 0));
  TON_body__(&data__->TON28);
  __SET_VAR(data__->,T8,,__GET_VAR(data__->TON28.Q,));
  __SET_VAR(data__->,J7,,__GET_VAR(data__->T8,));

  goto __end;

__end:
  return;
} // SEMAFORO_body__() 





