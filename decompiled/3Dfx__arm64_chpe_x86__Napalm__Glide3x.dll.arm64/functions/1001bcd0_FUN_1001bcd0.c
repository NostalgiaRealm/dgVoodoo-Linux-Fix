/*
 * FUN_1001bcd0 at 1001bcd0
 * undefined FUN_1001bcd0(void)
 * Address ranges: 1001bcd0-1001bd77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001bcd0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x365c);
  iVar2 = *(int *)(iVar1 + 4);
  if (*(char *)(*(int *)(iVar2 + 4) + 0x50) == '\0') {
    param_2 = iVar2 + 0x1f10;
  }
  FUN_1007c430(*(undefined4 *)(iVar2 + 0x2b14),*(undefined4 *)(iVar1 + 8),param_2,iVar2 + 0x2b10);
  uVar3 = FUN_1001e708(iVar1);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar1,0);
  }
  return;
}

