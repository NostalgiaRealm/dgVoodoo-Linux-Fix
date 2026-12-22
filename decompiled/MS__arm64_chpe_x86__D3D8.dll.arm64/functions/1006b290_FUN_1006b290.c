/*
 * FUN_1006b290 at 1006b290
 * undefined FUN_1006b290(void)
 * Address ranges: 1006b290-1006b32b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b290(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  code *extraout_w11;
  
  if (param_2 < 8) {
    if ((param_3 < 0x1d) && ((0x1dc00ffeU >> (ulonglong)(param_3 & 0x1f) & 1) != 0)) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(param_1,0);
    }
    FUN_10069570(param_1,param_1 + 0x90,param_1 + 0xd970,param_2,param_3,param_4);
  }
  return;
}

