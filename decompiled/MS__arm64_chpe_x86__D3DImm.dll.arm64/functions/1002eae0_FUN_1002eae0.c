/*
 * FUN_1002eae0 at 1002eae0
 * undefined FUN_1002eae0(void)
 * Address ranges: 1002eae0-1002eb3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002eae0(int *param_1)

{
  uint *puVar1;
  int iVar2;
  code *extraout_w11;
  
  iVar2 = *param_1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar2,0);
  puVar1 = (uint *)(iVar2 + 0x470);
  *puVar1 = *puVar1 & 0x7fffffff;
  return;
}

