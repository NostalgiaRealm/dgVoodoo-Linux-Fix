/*
 * FUN_1006fd70 at 1006fd70
 * undefined FUN_1006fd70(void)
 * Address ranges: 1006fd70-1006fdcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006fd70(int *param_1)

{
  uint *puVar1;
  int iVar2;
  code *extraout_w11;
  
  iVar2 = *param_1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar2,0);
  puVar1 = (uint *)(iVar2 + 0xf80);
  *puVar1 = *puVar1 & 0x7fffffff;
  return;
}

