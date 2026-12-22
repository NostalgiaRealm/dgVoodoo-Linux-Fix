/*
 * FUN_100cc7a0 at 100cc7a0
 * undefined FUN_100cc7a0(void)
 * Address ranges: 100cc7a0-100ccc1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cc7a0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar13;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar13 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar13 * 4 + 0xf94);
    if (*piVar1 != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11)(uVar10,uVar13,0,0,0,0,0,0);
      uVar6 = 1 << (ulonglong)(uVar13 & 0x1f);
      *(uint *)(*piVar1 + 0x2c) = *(uint *)(*piVar1 + 0x2c) & (uVar6 ^ 0xffffffff);
      uVar10 = (*pcVar9)();
      (*extraout_w11_00)(uVar10);
      *piVar1 = 0;
      *(uint *)(param_1 + 0x58a4) = *(uint *)(param_1 + 0x58a4) & (uVar6 ^ 0xffffffff);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 8);
  uVar13 = 0;
  do {
    iVar12 = param_1 + uVar13 * 4;
    if (*(int *)(iVar12 + 0x57bc) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_01)(uVar10,uVar13,0,0,0);
      iVar3 = *(int *)(iVar12 + 0x57bc);
      piVar1 = (int *)(iVar3 + 0x70);
      do {
        iVar11 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
        if (bVar8) {
          *piVar1 = iVar11 + -1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      DataMemoryBarrier(2,3);
      if (*(int *)(iVar3 + 0x6c) + iVar11 + -1 == 0) {
        iVar11 = *(int *)(iVar3 + 0x2c);
        puVar2 = (uint *)&DAT_00000b0c;
        if (iVar11 != 0) {
          puVar2 = (uint *)(iVar11 + -0x4dd4);
        }
        if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
          bVar8 = false;
          *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
        }
        else {
          bVar8 = true;
          iVar11 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
          if (iVar11 == 0) {
            FUN_10006d80(0);
          }
        }
        iVar4 = *(int *)(iVar3 + 0x2c);
        iVar11 = 0;
        if (iVar4 != 0) {
          iVar11 = iVar4 + -0x58e0;
        }
        FUN_1000cef0(iVar11,iVar3);
        FUN_1001ebe0(iVar3);
        if (iVar3 != 0) {
          (*pcVar9)();
          (*extraout_w11_02)(iVar3,1);
        }
        if (bVar8) {
          (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
        }
        else {
          *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
        }
      }
      *(undefined4 *)(iVar12 + 0x57bc) = 0;
    }
    uVar13 = uVar13 + 1;
    *(undefined4 *)(iVar12 + 0x57fc) = 0;
    *(undefined4 *)(iVar12 + 0x583c) = 0;
  } while (uVar13 < 0x10);
  if (*(int *)(&DAT_000057b8 + param_1) != 0) {
    uVar10 = (*pcVar9)();
    (*extraout_w11_03)(uVar10,0,0);
    puVar5 = *(undefined4 **)(&DAT_000057b8 + param_1);
    piVar1 = puVar5 + 0x15;
    do {
      iVar12 = *piVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar1),0x10);
      if (bVar8) {
        *piVar1 = iVar12 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    DataMemoryBarrier(2,3);
    if (puVar5[0x14] + iVar12 + -1 == 0) {
      iVar12 = puVar5[0xb];
      puVar2 = (uint *)&DAT_00000b0c;
      if (iVar12 != 0) {
        puVar2 = (uint *)(iVar12 + -0x4dd4);
      }
      if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
        bVar8 = false;
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
      }
      else {
        bVar8 = true;
        iVar12 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
        if (iVar12 == 0) {
          FUN_10006d80(0);
        }
      }
      iVar3 = puVar5[0xb];
      iVar12 = 0;
      if (iVar3 != 0) {
        iVar12 = iVar3 + -0x58e0;
      }
      FUN_1000cfe0(iVar12,puVar5);
      FUN_100197d0(puVar5);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = &PTR_thunk_FUN_1011f540_10148488;
        FUN_100198e0(puVar5 + 8);
        FUN_1011e240(puVar5,0x4c);
      }
      if (bVar8) {
        (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
      }
      else {
        *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
      }
    }
    *(undefined4 *)(&DAT_000057b8 + param_1) = 0;
  }
  local_50 = 0;
  local_48 = 0;
  local_60 = 0;
  local_58 = 0;
  uVar10 = (*pcVar9)();
  (*extraout_w11_04)(uVar10,1,1,&local_50,&local_60);
  iVar12 = *(int *)(param_1 + 0x18);
  if (iVar12 != 0) {
    FUN_1000b2a0(param_1,iVar12);
    *(int *)(param_1 + 0x18) = 0;
  }
  iVar12 = *(int *)(param_1 + 0x28);
  if (iVar12 != 0) {
    FUN_1000b2a0(param_1,iVar12);
    *(int *)(param_1 + 0x28) = 0;
  }
  return;
}

