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





void CDG_init__(CDG *data__, BOOL retain) {
  __INIT_VAR(data__->CAMBIO,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->CAMBIO0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->PARO,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->PARO0,__BOOL_LITERAL(FALSE),retain)
  __INIT_LOCATED(BOOL,__QX0_2,data__->PIVOTEO,retain)
  __INIT_LOCATED_VALUE(data__->PIVOTEO,__BOOL_LITERAL(FALSE))
  __INIT_LOCATED(BOOL,__QX0_3,data__->PIVOTEO0,retain)
  __INIT_LOCATED_VALUE(data__->PIVOTEO0,__BOOL_LITERAL(FALSE))
  __INIT_LOCATED(BOOL,__QX0_01,data__->LED,retain)
  __INIT_LOCATED_VALUE(data__->LED,__BOOL_LITERAL(FALSE))
  __INIT_LOCATED(BOOL,__QX0_0,data__->LED0,retain)
  __INIT_LOCATED_VALUE(data__->LED0,__BOOL_LITERAL(FALSE))
  __INIT_VAR(data__->M0,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M1,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M2,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M8,__BOOL_LITERAL(FALSE),retain)
  __INIT_VAR(data__->M9,__BOOL_LITERAL(FALSE),retain)
  __INIT_LOCATED(BOOL,__IX0_0,data__->IN,retain)
  __INIT_LOCATED_VALUE(data__->IN,__BOOL_LITERAL(FALSE))
  TON_init__(&data__->TON0,retain);
  TON_init__(&data__->TON1,retain);
}

// Code part
void CDG_body__(CDG *data__) {
  // Initialise TEMP variables

  __SET_LOCATED(data__->,LED,,(!(__GET_VAR(data__->PARO,)) && (__GET_LOCATED(data__->LED,) || (!(__GET_VAR(data__->M1,)) && !(__GET_VAR(data__->CAMBIO,))))));
  __SET_LOCATED(data__->,PIVOTEO,,(__GET_LOCATED(data__->LED,) && (__GET_LOCATED(data__->PIVOTEO,) || (!(__GET_VAR(data__->M1,)) && !(__GET_VAR(data__->CAMBIO,))))));
  __SET_VAR(data__->,PARO,,((__GET_VAR(data__->PARO,) || __GET_LOCATED(data__->PIVOTEO,)) && __GET_VAR(data__->CAMBIO,)));
  __SET_LOCATED(data__->,LED0,,((!(__GET_VAR(data__->PARO0,)) && (__GET_VAR(data__->CAMBIO,) || __GET_LOCATED(data__->LED0,))) && !(__GET_VAR(data__->M0,))));
  __SET_LOCATED(data__->,PIVOTEO0,,(((__GET_LOCATED(data__->LED0,) && (__GET_VAR(data__->CAMBIO,) || __GET_LOCATED(data__->PIVOTEO,))) && !(__GET_VAR(data__->M0,))) && __BOOL_LITERAL(TRUE)));
  __SET_VAR(data__->,PARO0,,((!(__GET_LOCATED(data__->PIVOTEO0,)) || __GET_VAR(data__->PARO0,)) && !(__GET_VAR(data__->CAMBIO,))));
  __SET_VAR(data__->TON0.,IN,,__GET_VAR(data__->PARO,));
  __SET_VAR(data__->TON0.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON0);
  __SET_VAR(data__->,M0,,!(__GET_VAR(data__->TON0.Q,)));
  __SET_VAR(data__->TON1.,IN,,__GET_VAR(data__->PARO0,));
  __SET_VAR(data__->TON1.,PT,,__time_to_timespec(1, 0, 10, 0, 0, 0));
  TON_body__(&data__->TON1);
  __SET_VAR(data__->,M1,,!(__GET_VAR(data__->TON1.Q,)));
  __SET_VAR(data__->,CAMBIO,,((__GET_VAR(data__->CAMBIO,) || __GET_VAR(data__->M8,)) && !(__GET_VAR(data__->M9,))));
  __SET_VAR(data__->,M8,,(((!(__GET_VAR(data__->M9,)) || !(__GET_VAR(data__->M9,))) && (__GET_VAR(data__->M8,) || !(__GET_VAR(data__->CAMBIO,)))) && __GET_LOCATED(data__->IN,)));
  __SET_VAR(data__->,M9,,((!(__GET_VAR(data__->M8,)) && (__GET_VAR(data__->CAMBIO,) || __GET_VAR(data__->M9,))) && __GET_LOCATED(data__->IN,)));

  goto __end;

__end:
  return;
} // CDG_body__() 





