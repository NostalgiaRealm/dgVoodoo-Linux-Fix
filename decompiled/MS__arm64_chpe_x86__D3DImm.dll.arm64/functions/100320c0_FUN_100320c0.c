/*
 * FUN_100320c0 at 100320c0
 * undefined FUN_100320c0(void)
 * Address ranges: 100320c0-1003211b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100320c0(int *param_1)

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

