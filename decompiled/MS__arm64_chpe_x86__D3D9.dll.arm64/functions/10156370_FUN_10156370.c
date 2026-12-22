/*
 * FUN_10156370 at 10156370
 * undefined FUN_10156370(void)
 * Address ranges: 10156370-101563cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10156370(int *param_1,int *param_2)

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

