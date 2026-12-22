/*
 * FUN_1001fbc0 at 1001fbc0
 * undefined FUN_1001fbc0(void)
 * Address ranges: 1001fbc0-1001fcdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001fbc0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  
  if (param_2 != 0) {
    FUN_1000e340(*(undefined4 *)(param_1 + 0x18),param_2);
    FUN_10042aa8(*(undefined4 *)(param_2 + 4));
  }
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(*piVar1 + 0x50) != 0) {
    FUN_1000e340(*(undefined4 *)(param_1 + 0x18),param_1);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar2 = *piVar1;
    iVar3 = *(int *)(iVar2 + 0x60);
    if (iVar3 != -1) {
      puVar7 = (undefined4 *)(iVar2 + 0x50);
      puVar6 = (undefined4 *)(*(int *)(iVar2 + 0x54) + iVar3 * 4);
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar5,*puVar7,*puVar6);
      *(int *)(iVar2 + 0x60) = -1;
    }
    FUN_10042aa8(*piVar1);
    puVar7 = (undefined4 *)(*piVar1 + 0x70);
    puVar6 = (undefined4 *)(*piVar1 + 0x6c);
    uVar5 = (*pcVar4)();
    (*extraout_w11_00)(uVar5,*puVar6,*puVar7,1);
  }
  return;
}

