/*
 * FUN_100897f0 at 100897f0
 * undefined FUN_100897f0(void)
 * Address ranges: 100897f0-1008984f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100897f0(int *param_1,int *param_2)

{
  code *pcVar1;
  code *extraout_w11;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      (*pcVar1)();
      (*extraout_w11)();
    }
  }
  return;
}

