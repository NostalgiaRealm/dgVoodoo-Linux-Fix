/*
 * FUN_1003abf0 at 1003abf0
 * undefined FUN_1003abf0(void)
 * Address ranges: 1003abf0-1003b30f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003abf0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  uint uVar12;
  
  piVar2 = (int *)(param_1 + 0xd9b0);
  iVar11 = *piVar2;
  if (iVar11 != 0) {
    (*(code *)PTR_FUN_10154074)(iVar11 + 0x4a0);
    *(int *)(iVar11 + 0x49c) = param_1;
    pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar10 = (undefined4 *)(param_1 + 0xd9d4);
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar9,*puVar10,0);
    puVar10 = (undefined4 *)(param_1 + 0xd9d0);
    uVar9 = (*pcVar8)();
    (*extraout_w11_00)(uVar9,*puVar10,0);
    (*(code *)PTR_FUN_101540c0)(*piVar2 + 0x4a0);
    piVar2 = (int *)(*piVar2 + 0x49c);
    do {
      iVar11 = *piVar2;
      if (iVar11 == param_1) {
        iVar11 = 0;
      }
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar7) {
        *piVar2 = iVar11;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    uVar9 = (*pcVar8)();
    (*extraout_w11_01)(uVar9);
    *(undefined4 *)(param_1 + 0xda30) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_02)(uVar9);
    *(undefined4 *)(param_1 + 0xda40) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_03)(uVar9);
    *(undefined4 *)(param_1 + 0xda34) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_04)(uVar9);
    *(undefined4 *)(param_1 + 0xda38) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_05)(uVar9);
    *(undefined4 *)(param_1 + 0xda3c) = 0;
    uVar12 = 0;
    if (*(int *)(param_1 + 0xd9fc) != 0) {
      do {
        uVar9 = (*pcVar8)();
        (*extraout_w11_06)(uVar9);
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0xd9fc));
    }
    *(undefined4 *)(param_1 + 0xd9fc) = 0;
    uVar12 = 0;
    if (*(int *)(param_1 + 0xda24) != 0) {
      if (*(int *)(param_1 + 0xda24) == 0) {
        iVar11 = 0;
        goto LAB_1003ae8c;
      }
      do {
        iVar11 = *(int *)(param_1 + 0xda20) + uVar12 * 0x28;
LAB_1003ae8c:
        puVar10 = *(undefined4 **)(iVar11 + 0x20);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = &PTR_FUN_10148730;
          FUN_10047938(puVar10[3],puVar10[1],puVar10[2]);
          FUN_1011e2b0(puVar10[0x18]);
          *(undefined8 *)(puVar10 + 0x18) = 0;
          *(undefined8 *)(puVar10 + 0x1a) = 0;
          puVar10[4] = &PTR_FUN_1014896c;
          *puVar10 = &PTR_FUN_10148728;
          FUN_1011e240(puVar10,0x124);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0xda24));
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0xda1c));
    *(undefined4 *)(param_1 + 0xda1c) = 0;
    *(undefined4 *)(param_1 + 0xda20) = 0;
    *(undefined4 *)(param_1 + 0xda24) = 0;
    *(undefined4 *)(param_1 + 0xda28) = 0;
    uVar12 = 0;
    if (*(int *)(param_1 + 0xd9ec) != 0) {
      if (*(int *)(param_1 + 0xd9ec) == 0) {
        iVar11 = 0;
        goto LAB_1003af58;
      }
      do {
        iVar11 = *(int *)(param_1 + 0xd9e8) + uVar12 * 0x40;
LAB_1003af58:
        puVar10 = *(undefined4 **)(iVar11 + 0x38);
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = &PTR_FUN_10148708;
          FUN_10045f70(puVar10 + 4);
          FUN_1011e240(puVar10,0x78);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0xd9ec));
    }
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0xd9e4));
    *(undefined4 *)(param_1 + 0xd9e4) = 0;
    *(undefined4 *)(param_1 + 0xd9e8) = 0;
    *(undefined4 *)(param_1 + 0xd9ec) = 0;
    *(undefined4 *)(param_1 + 0xd9f0) = 0;
    uVar12 = 0;
    do {
      FUN_100f43c8(*(int *)(param_1 + 0xd9b4) + 0x39c,*(undefined4 *)(param_1 + uVar12 * 4 + 0xdb58)
                  );
      uVar12 = uVar12 + 1;
    } while (uVar12 < 8);
    piVar2 = (int *)(param_1 + 0x10);
    FUN_100f1d58(*(undefined4 *)(param_1 + 0xd9b0),*piVar2,*(undefined4 *)(param_1 + 0xd9d8));
    *(undefined4 *)(param_1 + 0xd9d8) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_07)(uVar9);
    *(undefined4 *)(param_1 + 0xd9c8) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_08)(uVar9);
    *(undefined4 *)(param_1 + 0xd9c4) = 0;
    uVar9 = (*pcVar8)();
    (*extraout_w11_09)(uVar9);
    *(undefined4 *)(param_1 + 0xd9cc) = 0;
    iVar3 = *piVar2;
    iVar4 = *(int *)(param_1 + 0xd9d0);
    iVar5 = *(int *)(param_1 + 0xd9b0);
    iVar11 = iVar5 + 0x4a0;
    (*(code *)PTR_FUN_10154074)(iVar11);
    piVar1 = (int *)(iVar5 + iVar3 * 0x1510 + 0x7c4);
    if (iVar4 == *piVar1) {
      *piVar1 = 0;
    }
    (*pcVar8)();
    (*extraout_w11_10)(iVar4);
    (*(code *)PTR_FUN_101540c0)(iVar11);
    iVar3 = *piVar2;
    *(undefined4 *)(param_1 + 0xd9d0) = 0;
    iVar4 = *(int *)(param_1 + 0xd9d4);
    iVar5 = *(int *)(param_1 + 0xd9b0);
    iVar11 = iVar5 + 0x4a0;
    (*(code *)PTR_FUN_10154074)(iVar11);
    iVar5 = iVar5 + iVar3 * 0x1510;
    if (iVar4 == *(int *)(iVar5 + 0x704)) {
      *(int *)(iVar5 + 0x704) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x708)) {
      *(int *)(iVar5 + 0x708) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x70c)) {
      *(int *)(iVar5 + 0x70c) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x710)) {
      *(int *)(iVar5 + 0x710) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x714)) {
      *(int *)(iVar5 + 0x714) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x718)) {
      *(int *)(iVar5 + 0x718) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x71c)) {
      *(int *)(iVar5 + 0x71c) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x720)) {
      *(int *)(iVar5 + 0x720) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x724)) {
      *(int *)(iVar5 + 0x724) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x728)) {
      *(int *)(iVar5 + 0x728) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x72c)) {
      *(int *)(iVar5 + 0x72c) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x730)) {
      *(int *)(iVar5 + 0x730) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x734)) {
      *(int *)(iVar5 + 0x734) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x738)) {
      *(int *)(iVar5 + 0x738) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x73c)) {
      *(int *)(iVar5 + 0x73c) = 0;
    }
    if (iVar4 == *(int *)(iVar5 + 0x740)) {
      *(int *)(iVar5 + 0x740) = 0;
    }
    (*pcVar8)();
    (*extraout_w11_11)(iVar4);
    (*(code *)PTR_FUN_101540c0)(iVar11);
    *(undefined4 *)(param_1 + 0xd9d4) = 0;
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    FUN_1011e2b0(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
    FUN_100f1718(*(undefined4 *)(param_1 + 0xd9b0));
    *(undefined4 *)(param_1 + 0xd9b0) = 0;
  }
  return;
}

