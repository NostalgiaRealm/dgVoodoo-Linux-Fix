/*
 * FUN_1006f5a0 at 1006f5a0
 * undefined FUN_1006f5a0(void)
 * Address ranges: 1006f5a0-1006f67b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006f5a0(undefined8 param_1,int param_2)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar5;
  
  iVar5 = 0;
  if (param_2 != 0) {
    iVar5 = *(int *)(param_2 + 4);
  }
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0x80070057;
  if (iVar5 != 0) {
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4);
    uVar4 = (*pcVar1)();
    cVar2 = (*extraout_w11_00)(uVar4,*(undefined4 *)(iVar5 + 0x60));
    uVar4 = 0x80004005;
    if (cVar2 != '\0') {
      uVar4 = 0;
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar4;
}

