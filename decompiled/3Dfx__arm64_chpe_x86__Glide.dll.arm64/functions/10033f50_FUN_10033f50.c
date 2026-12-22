/*
 * FUN_10033f50 at 10033f50
 * undefined FUN_10033f50(void)
 * Address ranges: 10033f50-10033ff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10033f50(int param_1,int param_2)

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
  FUN_10072f30(*(undefined4 *)(iVar2 + 0x295c),*(undefined4 *)(iVar1 + 8),param_2,iVar2 + 0x2958);
  uVar3 = FUN_1002f198(iVar1);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,0);
  }
  return;
}

