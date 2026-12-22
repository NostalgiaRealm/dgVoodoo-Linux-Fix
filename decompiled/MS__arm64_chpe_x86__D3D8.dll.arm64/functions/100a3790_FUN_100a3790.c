/*
 * FUN_100a3790 at 100a3790
 * undefined FUN_100a3790(void)
 * Address ranges: 100a3790-100a3bbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3790(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  bool bVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 *puVar15;
  uint uVar16;
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x1cf20);
  if (*piVar1 != 0) {
    iVar7 = *(int *)(param_1 + 0x1d060);
    uVar16 = 0;
    iVar8 = *(int *)(param_1 + 0x1d05c);
    puVar2 = (uint *)(param_1 + 0x1d054);
    if (*puVar2 != 0) {
      if (*puVar2 == 0) {
        puVar15 = (undefined4 *)&DAT_00000004;
        goto LAB_100a3858;
      }
      do {
        puVar15 = (undefined4 *)(*(int *)(param_1 + 0x1d050) + (uVar16 << 4 | 0xc));
LAB_100a3858:
        FUN_10102bb8(iVar8 + iVar7 * 0x1700 + 0x1d40,*puVar15);
        uVar13 = (*pcVar12)();
        (*extraout_w11)(uVar13);
        uVar16 = uVar16 + 1;
      } while (uVar16 < *puVar2);
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0x1d04c));
    *puVar2 = 0;
    *(undefined4 *)(param_1 + 0x1d04c) = 0;
    *(undefined4 *)(param_1 + 0x1d050) = 0;
    *(undefined4 *)(param_1 + 0x1d058) = 0;
    piVar3 = (int *)(param_1 + 0x1cf24);
    FUN_1011cea0(*piVar3 + 0x11c0);
    FUN_100fac70(*(int *)(*piVar3 + 0x1344) + 4,0);
    FUN_10101550(*piVar1,*(undefined4 *)(param_1 + 0x1d064));
    *(undefined4 *)(param_1 + 0x1d064) = 0;
    uVar16 = *(uint *)(param_1 + 0x1d068);
    if (uVar16 != 0xffffffff) {
      iVar8 = *(int *)(*piVar3 + 0x1618);
      iVar7 = iVar8 + 0x1c;
      (*(code *)PTR_FUN_10154074)(iVar7);
      uVar6 = uVar16 & 0xffff;
      uVar4 = uVar6 + 1;
      if (uVar6 < uVar4) {
        iVar8 = *(int *)(*(int *)(iVar8 + 0x34) + (uVar16 >> 0x10) * 8 + 4);
        do {
          uVar16 = -1 << (ulonglong)(uVar6 & 0x1f);
          uVar11 = uVar6 >> 5;
          uVar6 = (uVar6 & 0xffffffe0) + 0x20;
          puVar2 = (uint *)(iVar8 + uVar11 * 4);
          if (uVar4 < uVar6) {
            uVar16 = 0xffffffffU >> (ulonglong)(0x20 - uVar4 & 0x1f) & uVar16;
          }
          *puVar2 = *puVar2 & (uVar16 ^ 0xffffffff);
        } while (uVar6 < uVar4);
      }
      (*(code *)PTR_FUN_101540c0)(iVar7);
    }
    FUN_10101550(*piVar1,*(undefined4 *)(param_1 + 0x1cf28));
    *(undefined4 *)(param_1 + 0x1cf28) = 0;
    iVar7 = *piVar1 + *(int *)(param_1 + 0x34) * 0x1700;
    *piVar3 = iVar7 + 0x6c0;
    puVar15 = (undefined4 *)(param_1 + 0x1d048);
    FUN_10103040(iVar7 + 0x1d40,*puVar15);
    FUN_1011e240(*puVar15,8);
    *puVar15 = 0;
    iVar7 = *(int *)(param_1 + 0x1cf9c);
    if (iVar7 != 0) {
      FUN_1004c660(iVar7,1);
    }
    *(int *)(param_1 + 0x1cf9c) = 0;
    iVar7 = *(int *)(param_1 + 0x1cfa0);
    if (iVar7 != 0) {
      FUN_1004c660(iVar7,1);
    }
    *(int *)(param_1 + 0x1cfa0) = 0;
    iVar7 = *(int *)(param_1 + 0x1d044);
    if (iVar7 != 0) {
      FUN_10102bb8(*piVar3 + 0x1680,iVar7);
    }
    uVar16 = 0;
    do {
      iVar7 = *(int *)(param_1 + uVar16 * 4 + 0x1cfa4);
      if (iVar7 != 0) {
        FUN_10102bb8(*piVar3 + 0x1680,iVar7);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < 0x28);
    piVar5 = (int *)(param_1 + 0x1cf2c);
    FUN_10102aa8(*piVar3 + 0x1680,*piVar5);
    if (*piVar5 != 0) {
      FUN_10106db8(*(undefined4 *)(*piVar1 + 0x176c0),*piVar5,0,1);
    }
    uVar13 = (*pcVar12)();
    uVar14 = (*extraout_w11_00)(uVar13);
    *piVar5 = 0;
    uVar14 = FUN_101016e0(uVar14,1,(int *)(param_1 + 0x1d044));
    FUN_101016e0(uVar14,0x28,param_1 + 0x1cfa4);
    piVar3 = (int *)(*piVar1 + 0x49c);
    do {
      iVar7 = *piVar3;
      if (iVar7 == param_1) {
        iVar7 = 0;
      }
      cVar9 = '\x01';
      bVar10 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
      if (bVar10) {
        *piVar3 = iVar7;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    FUN_101105c0(*piVar1,*(int *)(param_1 + 0x34));
    FUN_100f1718(*piVar1);
    *piVar1 = 0;
    (*(code *)PTR_FUN_10154048)(*(undefined4 *)(param_1 + 0x1d080));
    *(undefined4 *)(param_1 + 0x1d080) = 0;
  }
  return;
}

