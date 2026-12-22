/*
 * FUN_1003ba40 at 1003ba40
 * undefined FUN_1003ba40(void)
 * Address ranges: 1003ba40-1003baaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ba40(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  code *extraout_w11;
  
  puVar2 = (undefined4 *)(param_1 + param_2 * 0x104 + (param_3 & 0xff) * 4 + 0x238);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1,*puVar2,0);
  return;
}

