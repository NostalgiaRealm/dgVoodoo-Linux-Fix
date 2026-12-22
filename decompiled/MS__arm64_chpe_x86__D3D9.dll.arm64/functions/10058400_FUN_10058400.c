/*
 * FUN_10058400 at 10058400
 * undefined FUN_10058400(void)
 * Address ranges: 10058400-100585ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10058400(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  code *extraout_w11;
  uint uVar10;
  
  piVar1 = (int *)(param_1 + 0xc4);
  if (*piVar1 != 0) {
    piVar2 = (int *)(param_1 + 0xcc);
    puVar3 = (undefined4 *)(param_1 + 0xac);
    iVar7 = *piVar1 + *(int *)(param_1 + 200) * 0x1700;
    *piVar2 = iVar7 + 0x6c0;
    FUN_1013a768(iVar7 + 0x1d40,*puVar3);
    uVar9 = FUN_10156200(*puVar3,8);
    *puVar3 = 0;
    uVar9 = FUN_10138820(uVar9,1,param_1 + 0xb0);
    uVar9 = FUN_10138820(uVar9,0x11,param_1 + 0x4c);
    uVar9 = FUN_10138820(uVar9,6,param_1 + 0x90);
    FUN_10138820(uVar9,0x12,param_1 + 4);
    uVar10 = 0;
    do {
      puVar3 = (undefined4 *)(param_1 + uVar10 * 4 + 0xb4);
      FUN_10138690(*piVar1,*puVar3);
      uVar10 = uVar10 + 1;
      *puVar3 = 0;
    } while (uVar10 < 3);
    iVar7 = *(int *)(param_1 + 0xc0);
    if (iVar7 != -1) {
      iVar6 = *(int *)(*piVar2 + 0x1618);
      iVar4 = iVar6 + 0x1c;
      (*(code *)PTR_FUN_10191078)(iVar4);
      FUN_10130010(iVar6,iVar7,3);
      (*(code *)PTR_FUN_101910c4)(iVar4);
    }
    piVar5 = (int *)(param_1 + 0xd0);
    if (*piVar5 != 0) {
      FUN_1013e1d8(*(undefined4 *)(*piVar1 + 0x176c0),*piVar5,0,1);
    }
    FUN_1013a1d0(*piVar2 + 0x1680,*piVar5);
    uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar8);
    *piVar5 = 0;
    FUN_10128338(*piVar1);
    *piVar1 = 0;
    *piVar2 = 0;
  }
  return;
}

