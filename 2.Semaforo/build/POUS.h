#include "beremiz.h"
#ifndef __POUS_H
#define __POUS_H

#include "accessor.h"
#include "iec_std_lib.h"

__DECLARE_ENUMERATED_TYPE(LOGLEVEL,
  LOGLEVEL__CRITICAL,
  LOGLEVEL__WARNING,
  LOGLEVEL__INFO,
  LOGLEVEL__DEBUG
)
// FUNCTION_BLOCK LOGGER
// Data part
typedef struct {
  // FB Interface - IN, OUT, IN_OUT variables
  __DECLARE_VAR(BOOL,EN)
  __DECLARE_VAR(BOOL,ENO)
  __DECLARE_VAR(BOOL,TRIG)
  __DECLARE_VAR(STRING,MSG)
  __DECLARE_VAR(LOGLEVEL,LEVEL)

  // FB private variables - TEMP, private and located variables
  __DECLARE_VAR(BOOL,TRIG0)

} LOGGER;

void LOGGER_init__(LOGGER *data__, BOOL retain);
// Code part
void LOGGER_body__(LOGGER *data__);
// PROGRAM PROGRAM0
// Data part
typedef struct {
  // PROGRAM Interface - IN, OUT, IN_OUT variables

  // PROGRAM private variables - TEMP, private and located variables
  __DECLARE_VAR(BOOL,IN)
  __DECLARE_VAR(BOOL,INICIO)
  __DECLARE_VAR(BOOL,M0)
  __DECLARE_VAR(BOOL,M1)
  __DECLARE_VAR(BOOL,M2)
  __DECLARE_VAR(BOOL,M3)
  __DECLARE_VAR(BOOL,M4)
  __DECLARE_VAR(BOOL,M5)
  __DECLARE_VAR(BOOL,LV1)
  __DECLARE_VAR(BOOL,LA1)
  __DECLARE_VAR(BOOL,LR1)
  __DECLARE_VAR(BOOL,LR2)
  __DECLARE_VAR(BOOL,LA2)
  __DECLARE_VAR(BOOL,LV2)
  TON TON0;
  TON TON1;
  TON TON2;
  TON TON3;
  __DECLARE_VAR(BOOL,X)
  __DECLARE_VAR(BOOL,S1)
  __DECLARE_VAR(BOOL,S2)

} PROGRAM0;

void PROGRAM0_init__(PROGRAM0 *data__, BOOL retain);
// Code part
void PROGRAM0_body__(PROGRAM0 *data__);
#endif //__POUS_H
