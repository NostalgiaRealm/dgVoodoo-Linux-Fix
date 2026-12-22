/*
 * FUN_10044d20 at 10044d20
 * undefined FUN_10044d20(void)
 * Address ranges: 10044d20-10044dcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044d20(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *extraout_w11;
  
  iVar3 = *(int *)(param_1 + 0x10);
  if (iVar3 != 0) {
    iVar4 = *(int *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 4);
    iVar1 = iVar5 + 0x4a0;
    (*(code *)PTR_FUN_10154074)(iVar1);
    piVar2 = (int *)(iVar5 + iVar4 * 0x1510 + 0x7c4);
    if (iVar3 == *piVar2) {
      *piVar2 = 0;
    }
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar3);
    (*(code *)PTR_FUN_101540c0)(iVar1);
    *(int *)(param_1 + 0x10) = 0;
  }
  return;
}

