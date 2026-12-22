/*
 * FUN_1001f0a0 at 1001f0a0
 * undefined FUN_1001f0a0(void)
 * Address ranges: 1001f0a0-1001f347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f0a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  int iVar13;
  code *extraout_w11;
  uint uVar14;
  
  piVar1 = (int *)(param_1 + 0xcc);
  if (*piVar1 != 0) {
    piVar2 = (int *)(param_1 + 0xd4);
    piVar3 = (int *)(param_1 + 0xb4);
    iVar9 = *piVar1 + *(int *)(param_1 + 0xd0) * 0x1700;
    *piVar2 = iVar9 + 0x6c0;
    iVar6 = *(int *)(iVar9 + 0x1d54);
    if (iVar6 != 0) {
      iVar7 = *piVar3;
      do {
        iVar6 = iVar6 + -1;
        iVar5 = *(int *)(iVar9 + 0x1d4c) + iVar6 * 0x18;
        piVar8 = *(int **)(iVar5 + 0x10);
        if (piVar8[1] != 0) {
          iVar13 = piVar8[1];
          do {
            iVar10 = iVar13 + -1;
            iVar13 = *piVar8 + iVar13 * 0x74;
            if (*(int *)(iVar13 + -0x48) == iVar7) {
              FUN_1007c500(*(undefined4 *)(iVar9 + 0x1d40),*(undefined4 *)(iVar13 + -4),FUN_1007a520
                           ,1);
              FUN_1007a748(piVar8,iVar10);
              *(int *)(iVar9 + 0x1d58) = *(int *)(iVar9 + 0x1d58) + -1;
            }
            iVar13 = iVar10;
          } while (iVar10 != 0);
        }
        if (piVar8[1] == 0) {
          FUN_1007a560((int *)(iVar9 + 0x1d4c),iVar5 + 8);
        }
      } while (iVar6 != 0);
    }
    uVar12 = FUN_10089570(*piVar3,8);
    *piVar3 = 0;
    uVar12 = FUN_10078c40(uVar12,1,param_1 + 0xb8);
    uVar12 = FUN_10078c40(uVar12,0xd,param_1 + 0x7c);
    uVar12 = FUN_10078c40(uVar12,0,param_1 + 0xb0);
    FUN_10078c40(uVar12,0x1e,param_1 + 4);
    uVar14 = 0;
    do {
      puVar4 = (undefined4 *)(param_1 + uVar14 * 4 + 0xbc);
      FUN_10078ac0(*piVar1,*puVar4);
      uVar14 = uVar14 + 1;
      *puVar4 = 0;
    } while (uVar14 < 3);
    iVar6 = *(int *)(param_1 + 200);
    if (iVar6 != -1) {
      iVar7 = *(int *)(*piVar2 + 0x1618);
      iVar9 = iVar7 + 0x1c;
      (*(code *)PTR_FUN_100a9014)(iVar9);
      FUN_100755a8(iVar7,iVar6,3);
      (*(code *)PTR_FUN_100a9044)(iVar9);
    }
    piVar3 = (int *)(param_1 + 0xd8);
    if (*piVar3 != 0) {
      FUN_1007c500(*(undefined4 *)(*piVar1 + 0x176c0),*piVar3,0,1);
    }
    FUN_1007a088(*piVar2 + 0x1680,*piVar3);
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar11);
    *piVar3 = 0;
    FUN_10072550(*piVar1);
    *piVar1 = 0;
    *piVar2 = 0;
  }
  return;
}

