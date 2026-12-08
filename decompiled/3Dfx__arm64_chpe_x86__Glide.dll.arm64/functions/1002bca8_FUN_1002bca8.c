/*
 * FUN_1002bca8 at 1002bca8
 * undefined FUN_1002bca8(void)
 * Address ranges: 1002bca8-1002bd53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bca8(int param_1,int param_2,char param_3)

{
  int iVar1;
  ulonglong uVar2;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(char *)(*(int *)(iVar1 + 4) + 0x50) == '\0') {
    param_2 = iVar1 + 0x1d58;
  }
  FUN_1006bda0(*(undefined4 *)(iVar1 + 0x295c),*(undefined4 *)(param_1 + 8),param_2,iVar1 + 0x2958);
  uVar2 = FUN_1002ae00(param_1);
  if (((uVar2 & 1) == 0) && (param_3 == '\0')) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1,0);
  }
  return;
}

