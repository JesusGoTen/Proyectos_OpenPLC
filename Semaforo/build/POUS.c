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





void PROGRAM0_init__(PROGRAM0 *data__, BOOL retain) {
  __INIT_VAR(data__->J0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J11,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J12,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J13,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J14,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J15,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J16,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->J17,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->IN,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV10,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA9,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA10,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON0,retain);
  TON_init__(&data__->TON1,retain);
  TON_init__(&data__->TON2,retain);
  TON_init__(&data__->TON3,retain);
  TON_init__(&data__->TON4,retain);
  TON_init__(&data__->TON5,retain);
  TON_init__(&data__->TON6,retain);
  TON_init__(&data__->TON7,retain);
  TON_init__(&data__->TON8,retain);
  TON_init__(&data__->TON9,retain);
  TON_init__(&data__->TON10,retain);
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
  TON_init__(&data__->TON11,retain);
  TON_init__(&data__->TON12,retain);
  TON_init__(&data__->TON13,retain);
  TON_init__(&data__->TON14,retain);
  TON_init__(&data__->TON17,retain);
}

// Code part
void PROGRAM0_body__(PROGRAM0 *data__) {
  // Initialise TEMP variables

  __SET_VAR(data__->,LR7,,(!(__GET_VAR(data__->J1,)) && __GET_VAR(data__->J0,)));
  __SET_VAR(data__->TON0.,IN,,(!(__GET_VAR(data__->J3,)) && __GET_VAR(data__->J0,)));
  __SET_VAR(data__->TON0.,PT,,__time_to_timespec(1, 0, 42, 0, 0, 0));
  TON_body__(&data__->TON0);
  __SET_VAR(data__->,J1,,__GET_VAR(data__->TON0.Q,));
  __SET_VAR(data__->,LV7,,(!(__GET_VAR(data__->J2,)) && __GET_VAR(data__->J1,)));
  __SET_VAR(data__->TON1.,IN,,__GET_VAR(data__->J1,));
  __SET_VAR(data__->TON1.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON1);
  __SET_VAR(data__->,J2,,__GET_VAR(data__->TON1.Q,));
  __SET_VAR(data__->,LA7,,__GET_VAR(data__->J2,));
  __SET_VAR(data__->TON2.,IN,,(!(__GET_VAR(data__->J3,)) && __GET_VAR(data__->J2,)));
  __SET_VAR(data__->TON2.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON2);
  __SET_VAR(data__->,J3,,__GET_VAR(data__->TON2.Q,));
  __SET_VAR(data__->,LV10,,(!(__GET_VAR(data__->J13,)) && __GET_VAR(data__->J0,)));
  __SET_VAR(data__->TON3.,IN,,(!(__GET_VAR(data__->J15,)) && __GET_VAR(data__->J0,)));
  __SET_VAR(data__->TON3.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON3);
  __SET_VAR(data__->,J13,,__GET_VAR(data__->TON3.Q,));
  __SET_VAR(data__->,LA10,,(!(__GET_VAR(data__->J14,)) && __GET_VAR(data__->J13,)));
  __SET_VAR(data__->TON4.,IN,,__GET_VAR(data__->J13,));
  __SET_VAR(data__->TON4.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON4);
  __SET_VAR(data__->,J14,,__GET_VAR(data__->TON4.Q,));
  __SET_VAR(data__->,LR10,,__GET_VAR(data__->J14,));
  __SET_VAR(data__->TON5.,IN,,(!(__GET_VAR(data__->J15,)) && __GET_VAR(data__->J14,)));
  __SET_VAR(data__->TON5.,PT,,__time_to_timespec(1, 0, 42, 0, 0, 0));
  TON_body__(&data__->TON5);
  __SET_VAR(data__->,J15,,__GET_VAR(data__->TON5.Q,));
  __SET_VAR(data__->,LR8,,(__GET_VAR(data__->J16,) || (!(__GET_VAR(data__->J6,)) && __GET_VAR(data__->J0,))));
  __SET_VAR(data__->TON6.,IN,,(!(__GET_VAR(data__->T3,)) && __GET_VAR(data__->J0,)));
  __SET_VAR(data__->TON6.,PT,,__time_to_timespec(1, 0, 28, 0, 0, 0));
  TON_body__(&data__->TON6);
  __SET_VAR(data__->,J6,,__GET_VAR(data__->TON6.Q,));
  __SET_VAR(data__->TON7.,IN,,__GET_VAR(data__->J6,));
  __SET_VAR(data__->TON7.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON7);
  __SET_VAR(data__->,T0,,__GET_VAR(data__->TON7.Q,));
  __SET_VAR(data__->TON8.,IN,,__GET_VAR(data__->T0,));
  __SET_VAR(data__->TON8.,PT,,__time_to_timespec(1, 0, 4, 0, 0, 0));
  TON_body__(&data__->TON8);
  __SET_VAR(data__->,T1,,__GET_VAR(data__->TON8.Q,));
  __SET_VAR(data__->TON9.,IN,,__GET_VAR(data__->T1,));
  __SET_VAR(data__->TON9.,PT,,__time_to_timespec(1, 0, 7, 0, 0, 0));
  TON_body__(&data__->TON9);
  __SET_VAR(data__->,T2,,(__GET_VAR(data__->TON9.Q,) || __GET_VAR(data__->TON9.Q,)));
  __SET_VAR(data__->TON10.,IN,,__GET_VAR(data__->T2,));
  __SET_VAR(data__->TON10.,PT,,__time_to_timespec(1, 0, 7, 0, 0, 0));
  TON_body__(&data__->TON10);
  __SET_VAR(data__->,T3,,__GET_VAR(data__->TON10.Q,));
  __SET_VAR(data__->,LV8,,((((!(__GET_VAR(data__->T3,)) && !(__GET_VAR(data__->T2,))) && !(__GET_VAR(data__->T1,))) && !(__GET_VAR(data__->T0,))) && __GET_VAR(data__->J6,)));
  __SET_VAR(data__->,LA8,,(((!(__GET_VAR(data__->T3,)) && !(__GET_VAR(data__->T2,))) && !(__GET_VAR(data__->T1,))) && __GET_VAR(data__->T0,)));
  __SET_VAR(data__->,LR9,,(__GET_VAR(data__->J17,) || ((((!(__GET_VAR(data__->T7,)) && !(__GET_VAR(data__->T6,))) && !(__GET_VAR(data__->T5,))) && !(__GET_VAR(data__->T4,))) && __GET_VAR(data__->J0,))));
  __SET_VAR(data__->,LV9,,(((!(__GET_VAR(data__->T7,)) && !(__GET_VAR(data__->T6,))) && !(__GET_VAR(data__->T5,))) && __GET_VAR(data__->T4,)));
  __SET_VAR(data__->,LA9,,((!(__GET_VAR(data__->T7,)) && __GET_VAR(data__->T5,)) && __GET_VAR(data__->T4,)));
  __SET_VAR(data__->TON11.,IN,,(!(__GET_VAR(data__->J7,)) && __GET_VAR(data__->J0,)));
  __SET_VAR(data__->TON11.,PT,,__time_to_timespec(1, 0, 14, 0, 0, 0));
  TON_body__(&data__->TON11);
  __SET_VAR(data__->,T4,,__GET_VAR(data__->TON11.Q,));
  __SET_VAR(data__->TON12.,IN,,__GET_VAR(data__->T4,));
  __SET_VAR(data__->TON12.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON12);
  __SET_VAR(data__->,T5,,__GET_VAR(data__->TON12.Q,));
  __SET_VAR(data__->TON13.,IN,,__GET_VAR(data__->T5,));
  __SET_VAR(data__->TON13.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON13);
  __SET_VAR(data__->,T6,,(__GET_VAR(data__->TON13.Q,) || __GET_VAR(data__->TON13.Q,)));
  __SET_VAR(data__->TON14.,IN,,__GET_VAR(data__->T6,));
  __SET_VAR(data__->TON14.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON14);
  __SET_VAR(data__->,T7,,__GET_VAR(data__->TON14.Q,));
  __SET_VAR(data__->,J17,,(!(__GET_VAR(data__->T8,)) && __GET_VAR(data__->T7,)));
  __SET_VAR(data__->TON17.,IN,,__GET_VAR(data__->T7,));
  __SET_VAR(data__->TON17.,PT,,__time_to_timespec(1, 0, 28, 0, 0, 0));
  TON_body__(&data__->TON17);
  __SET_VAR(data__->,T8,,__GET_VAR(data__->TON17.Q,));
  __SET_VAR(data__->,J7,,__GET_VAR(data__->T8,));
  __SET_VAR(data__->,J0,,((__GET_VAR(data__->J0,) || __GET_VAR(data__->J8,)) && !(__GET_VAR(data__->J9,))));
  __SET_VAR(data__->,J8,,(((!(__GET_VAR(data__->J9,)) || !(__GET_VAR(data__->J9,))) && (__GET_VAR(data__->J8,) || !(__GET_VAR(data__->J0,)))) && __GET_VAR(data__->IN,)));
  __SET_VAR(data__->,J9,,((!(__GET_VAR(data__->J8,)) && (__GET_VAR(data__->J0,) || __GET_VAR(data__->J9,))) && __GET_VAR(data__->IN,)));
  __SET_VAR(data__->,J16,,((!(__GET_VAR(data__->T3,)) && __GET_VAR(data__->T1,)) && __GET_VAR(data__->T0,)));

  goto __end;

__end:
  return;
} // PROGRAM0_body__() 





