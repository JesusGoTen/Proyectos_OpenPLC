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
  __INIT_VAR(data__->ENCENDIDO,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->APAGADO,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->INICIO,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M3,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M4,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M5,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LR2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LA2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->LV2,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON0,retain);
  TON_init__(&data__->TON1,retain);
  TON_init__(&data__->TON2,retain);
  TON_init__(&data__->TON3,retain);
  __INIT_VAR(data__->X,__BOOL_LITERAL(FALSE),retain)
  TON_init__(&data__->TON4,retain);
}

// Code part
void PROGRAM0_body__(PROGRAM0 *data__) {
  // Initialise TEMP variables

  __SET_VAR(data__->,INICIO,,(!(__GET_VAR(data__->APAGADO,)) && (__GET_VAR(data__->ENCENDIDO,) || __GET_VAR(data__->INICIO,))));
  if ((((((!(__GET_VAR(data__->M4,)) && !(__GET_VAR(data__->M3,))) && (!(__GET_VAR(data__->M2,)) || !(__GET_VAR(data__->M2,)))) && !(__GET_VAR(data__->M1,))) && !(__GET_VAR(data__->M0,))) && __GET_VAR(data__->INICIO,))) {
    __SET_VAR(data__->,M0,,__BOOL_LITERAL(TRUE));
  };
  __SET_VAR(data__->TON0.,IN,,__GET_VAR(data__->M0,));
  __SET_VAR(data__->TON0.,PT,,__time_to_timespec(1, 0, 5, 0, 0, 0));
  TON_body__(&data__->TON0);
  if (__GET_VAR(data__->TON0.Q,)) {
    __SET_VAR(data__->,M1,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON0.Q,)) {
    __SET_VAR(data__->,M0,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON1.,IN,,__GET_VAR(data__->M1,));
  __SET_VAR(data__->TON1.,PT,,__time_to_timespec(1, 0, 5, 0, 0, 0));
  TON_body__(&data__->TON1);
  if (__GET_VAR(data__->TON1.Q,)) {
    __SET_VAR(data__->,M2,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON1.Q,)) {
    __SET_VAR(data__->,M1,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON2.,IN,,__GET_VAR(data__->M2,));
  __SET_VAR(data__->TON2.,PT,,__time_to_timespec(1, 0, 5, 0, 0, 0));
  TON_body__(&data__->TON2);
  if (__GET_VAR(data__->TON2.Q,)) {
    __SET_VAR(data__->,M3,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON2.Q,)) {
    __SET_VAR(data__->,M2,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->TON3.,IN,,__GET_VAR(data__->M3,));
  __SET_VAR(data__->TON3.,PT,,__time_to_timespec(1, 0, 5, 0, 0, 0));
  TON_body__(&data__->TON3);
  if (__GET_VAR(data__->TON3.Q,)) {
    __SET_VAR(data__->,M4,,__BOOL_LITERAL(TRUE));
  };
  if (__GET_VAR(data__->TON3.Q,)) {
    __SET_VAR(data__->,M3,,__BOOL_LITERAL(FALSE));
  };
  __SET_VAR(data__->,LV1,,__GET_VAR(data__->M0,));
  __SET_VAR(data__->,LR2,,(((__GET_VAR(data__->M1,) || __GET_VAR(data__->M2,)) || __GET_VAR(data__->M3,)) || __GET_VAR(data__->M4,)));
  __SET_VAR(data__->,LA1,,((__GET_VAR(data__->M0,) || __GET_VAR(data__->M3,)) || __GET_VAR(data__->M4,)));
  __SET_VAR(data__->,LR1,,((__GET_VAR(data__->M0,) || __GET_VAR(data__->M2,)) || __GET_VAR(data__->M4,)));
  __SET_VAR(data__->TON4.,IN,,__GET_VAR(data__->M4,));
  __SET_VAR(data__->TON4.,PT,,__time_to_timespec(1, 0, 5, 0, 0, 0));
  TON_body__(&data__->TON4);
  if ((__GET_VAR(data__->X,) && __GET_VAR(data__->TON4.Q,))) {
    __SET_VAR(data__->,M0,,__BOOL_LITERAL(TRUE));
  };
  if ((__GET_VAR(data__->X,) && __GET_VAR(data__->TON4.Q,))) {
    __SET_VAR(data__->,M4,,__BOOL_LITERAL(FALSE));
  };

  goto __end;

__end:
  return;
} // PROGRAM0_body__() 





