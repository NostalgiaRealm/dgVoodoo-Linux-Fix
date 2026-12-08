/*
 * FUN_10044380 at 10044380
 * undefined FUN_10044380(void)
 * Address ranges: 10044380-100443f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044380(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  puVar2 = (undefined4 *)(param_2 * 0x104 + (param_3 & 0xff) * 4 + param_1 + 0x238);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,*puVar2,0);
  return;
}

