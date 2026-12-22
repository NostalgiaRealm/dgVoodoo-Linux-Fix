/*
 * FUN_1001b480 at 1001b480
 * undefined FUN_1001b480(void)
 * Address ranges: 1001b480-1001b527
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b480(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x32dc);
  iVar2 = *(int *)(iVar1 + 4);
  if (*(char *)(*(int *)(iVar2 + 4) + 0x50) == '\0') {
    param_2 = iVar2 + 0x1dd4;
  }
  FUN_10076c90(*(undefined4 *)(iVar2 + 0x29d8),*(undefined4 *)(iVar1 + 8),param_2,iVar2 + 0x29d4);
  uVar3 = FUN_1001dec0(iVar1);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,0);
  }
  return;
}

