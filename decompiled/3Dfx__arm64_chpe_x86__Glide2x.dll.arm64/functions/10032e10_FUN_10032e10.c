/*
 * FUN_10032e10 at 10032e10
 * undefined FUN_10032e10(void)
 * Address ranges: 10032e10-10032eb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032e10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x315c);
  iVar2 = *(int *)(iVar1 + 4);
  if (*(char *)(*(int *)(iVar2 + 4) + 0x50) == '\0') {
    param_2 = iVar2 + 0x1d58;
  }
  FUN_10071df0(*(undefined4 *)(iVar2 + 0x295c),*(undefined4 *)(iVar1 + 8),param_2,iVar2 + 0x2958);
  uVar3 = FUN_1002e058(iVar1);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,0);
  }
  return;
}

