/*
 * FUN_1009ee30 at 1009ee30
 * undefined FUN_1009ee30(void)
 * Address ranges: 1009ee30-1009ee8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ee30(int *param_1,int *param_2)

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

