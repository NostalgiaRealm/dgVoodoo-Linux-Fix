/*
 * FUN_1001f3e0 at 1001f3e0
 * undefined FUN_1001f3e0(void)
 * Address ranges: 1001f3e0-1001f48b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f3e0(int param_1,int param_2,char param_3)

{
  int iVar1;
  char cVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_2 = iVar1 + 0x1dd4;
  }
  FUN_10076c90(*(undefined4 *)(iVar1 + 0x29d8),*(undefined4 *)(param_1 + 8),param_2,iVar1 + 0x29d4);
  cVar2 = FUN_1001dec0(param_1);
  if (cVar2 == '\0' && param_3 == '\0') {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  return;
}

