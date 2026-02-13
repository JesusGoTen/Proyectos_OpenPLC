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
  __INIT_VAR(data__->T0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T6,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T7,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->T8,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON0,retain);
  TON_init__(&data__->TON1,retain);
  TON_init__(&data__->TON2,retain);
  TON_init__(&data__->TON3,retain);
  TON_init__(&data__->TON4,retain);
  TON_init__(&data__->TON5,retain);
  TON_init__(&data__->TON6,retain);
  TON_init__(&data__->TON7,retain);
  __INIT_VAR(data__->LED0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LED1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LED2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->BUTTON,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->X1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->X2,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON8,retain);
}

// Code part
void PROGRAM0_body__(PROGRAM0 *data__) {
  // Initialise TEMP variables

  __SET_VAR(data__->TON0.,IN,,__GET_VAR(data__->T8,));
  __SET_VAR(data__->TON0.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON0);
  __SET_VAR(data__->,T0,,__GET_VAR(data__->TON0.Q,));
  __SET_VAR(data__->TON1.,IN,,__GET_VAR(data__->T0,));
  __SET_VAR(data__->TON1.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON1);
  __SET_VAR(data__->,T1,,__GET_VAR(data__->TON1.Q,));
  __SET_VAR(data__->TON2.,IN,,__GET_VAR(data__->T1,));
  __SET_VAR(data__->TON2.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON2);
  __SET_VAR(data__->,T2,,(__GET_VAR(data__->TON2.Q,) || __GET_VAR(data__->TON2.Q,)));
  __SET_VAR(data__->TON3.,IN,,__GET_VAR(data__->T2,));
  __SET_VAR(data__->TON3.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON3);
  __SET_VAR(data__->,T3,,__GET_VAR(data__->TON3.Q,));
  __SET_VAR(data__->TON4.,IN,,__GET_VAR(data__->T3,));
  __SET_VAR(data__->TON4.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON4);
  __SET_VAR(data__->,T4,,__GET_VAR(data__->TON4.Q,));
  __SET_VAR(data__->TON5.,IN,,__GET_VAR(data__->T4,));
  __SET_VAR(data__->TON5.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON5);
  __SET_VAR(data__->,T5,,__GET_VAR(data__->TON5.Q,));
  __SET_VAR(data__->TON6.,IN,,__GET_VAR(data__->T5,));
  __SET_VAR(data__->TON6.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON6);
  __SET_VAR(data__->,T6,,__GET_VAR(data__->TON6.Q,));
  __SET_VAR(data__->TON7.,IN,,__GET_VAR(data__->T6,));
  __SET_VAR(data__->TON7.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON7);
  __SET_VAR(data__->,T7,,__GET_VAR(data__->TON7.Q,));
  __SET_VAR(data__->,LED0,,((__GET_VAR(data__->T8,) && __GET_VAR(data__->T3,)) && __GET_VAR(data__->T2,)));
  __SET_VAR(data__->,LED1,,((!(__GET_VAR(data__->T3,)) && __GET_VAR(data__->T1,)) || (__GET_VAR(data__->T8,) && __GET_VAR(data__->T5,))));
  __SET_VAR(data__->,LED2,,(((((!(__GET_VAR(data__->T1,)) && !(__GET_VAR(data__->T3,))) && __GET_VAR(data__->T0,)) || ((!(__GET_VAR(data__->T4,)) && !(__GET_VAR(data__->T3,))) && __GET_VAR(data__->T2,))) || (!(__GET_VAR(data__->T5,)) && __GET_VAR(data__->T4,))) || (__GET_VAR(data__->T8,) && __GET_VAR(data__->T6,))));
  __SET_VAR(data__->TON8.,IN,,__GET_VAR(data__->T7,));
  __SET_VAR(data__->TON8.,PT,,__time_to_timespec(1, 0, 2, 0, 0, 0));
  TON_body__(&data__->TON8);
  __SET_VAR(data__->,T8,,!(__GET_VAR(data__->TON8.Q,)));

  goto __end;

__end:
  return;
} // PROGRAM0_body__() 





