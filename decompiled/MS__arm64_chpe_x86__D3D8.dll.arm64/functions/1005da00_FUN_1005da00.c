/*
 * FUN_1005da00 at 1005da00
 * undefined FUN_1005da00(void)
 * Address ranges: 1005da00-1005da5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005da00(int *param_1)

{
  uint *puVar1;
  int iVar2;
  code *extraout_w11;
  
  iVar2 = *param_1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar2,0);
  puVar1 = (uint *)(iVar2 + 0x664);
  *puVar1 = *puVar1 & 0x7fffffff;
  return;
}

