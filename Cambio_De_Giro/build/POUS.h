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
// PROGRAM CDG
// Data part
typedef struct {
  // PROGRAM Interface - IN, OUT, IN_OUT variables

  // PROGRAM private variables - TEMP, private and located variables
  __DECLARE_VAR(BOOL,CAMBIO)
  __DECLARE_VAR(BOOL,CAMBIO0)
  __DECLARE_VAR(BOOL,PARO)
  __DECLARE_VAR(BOOL,PARO0)
  __DECLARE_LOCATED(BOOL,PIVOTEO)
  __DECLARE_LOCATED(BOOL,PIVOTEO0)
  __DECLARE_LOCATED(BOOL,LED)
  __DECLARE_LOCATED(BOOL,LED0)
  __DECLARE_VAR(BOOL,M0)
  __DECLARE_VAR(BOOL,M1)
  __DECLARE_VAR(BOOL,M2)
  __DECLARE_VAR(BOOL,M8)
  __DECLARE_VAR(BOOL,M9)
  __DECLARE_LOCATED(BOOL,IN)
  TON TON0;
  TON TON1;

} CDG;

void CDG_init__(CDG *data__, BOOL retain);
// Code part
void CDG_body__(CDG *data__);
#endif //__POUS_H
