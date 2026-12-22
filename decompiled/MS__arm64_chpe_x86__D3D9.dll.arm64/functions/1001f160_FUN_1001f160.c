/*
 * FUN_1001f160 at 1001f160
 * undefined FUN_1001f160(void)
 * Address ranges: 1001f160-1001f30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f160(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auStack_40 [16];
  
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = *(int *)(param_1 + 0x20);
  if (iVar3 == 0) {
    iVar3 = **(int **)(*(int *)(param_1 + 0x18) + 0xd94);
  }
  piVar1 = (int *)(param_1 + 4);
  uVar4 = *(undefined4 *)(*piVar1 + 0x50);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar4);
  (*pcVar5)();
  (*extraout_w11_00)(uVar4);
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar2 = 0;
    if (*piVar1 != 0) {
      iVar2 = *piVar1 + 0x4c;
    }
    FUN_10022ca0(iVar3,iVar2);
  }
  else {
    (*(code *)PTR_FUN_10191270)
              (auStack_40,0,0,*(undefined4 *)(iVar3 + 0x4c),*(undefined4 *)(iVar3 + 0x50));
    iVar2 = 0;
    if (*piVar1 != 0) {
      iVar2 = *piVar1 + 0x4c;
    }
    FUN_10022ca0(iVar3,iVar2);
  }
  return;
}

