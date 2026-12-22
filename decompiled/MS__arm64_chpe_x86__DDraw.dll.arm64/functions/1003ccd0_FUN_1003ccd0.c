/*
 * FUN_1003ccd0 at 1003ccd0
 * undefined FUN_1003ccd0(void)
 * Address ranges: 1003ccd0-1003d2c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ccd0(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar14;
  undefined1 auStack_4c [12];
  
  FUN_100b7c10(auStack_4c);
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar12 = 0;
  if (param_1 != 0) {
    iVar12 = param_1 + 0x154;
  }
  uVar14 = 0;
  if (*(uint *)(param_1 + 0x15c) != 0) {
    do {
      uVar8 = (*pcVar7)();
      (*extraout_w11)(uVar8,iVar12);
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_1 + 0x15c));
  }
  puVar1 = (uint *)(param_1 + 0x110);
  uVar14 = 0;
  if (*puVar1 != 0) {
    iVar12 = 0;
    if (param_1 != 0) {
      iVar12 = param_1 + 0x10;
    }
    do {
      puVar10 = (undefined4 *)(*(int *)(param_1 + 0x10c) + uVar14 * 4);
      uVar8 = (*pcVar7)();
      uVar9 = (*extraout_w11_00)(uVar8,*puVar10);
      FUN_1009c018(uVar9,*(undefined4 *)(*(int *)(param_1 + 0x10c) + uVar14 * 4),iVar12);
      uVar14 = uVar14 + 1;
    } while (uVar14 < *puVar1);
  }
  FUN_1009ed30(*(undefined4 *)(param_1 + 0x10c));
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  iVar12 = 0;
  if (param_1 != 0) {
    iVar12 = param_1 + 0x38;
  }
  *puVar1 = 0;
  if (DAT_100cd0b4 != 0) {
    puVar1 = (uint *)(DAT_100cd0b4 + 0xc);
    uVar14 = *puVar1;
    if (uVar14 != 0) {
      piVar2 = (int *)(DAT_100cd0b4 + 8);
      uVar11 = 0;
      do {
        if (*(int *)(*piVar2 + uVar11 * 4) == iVar12) {
          if (uVar11 != 0xffffffff) {
            uVar11 = uVar11 + 1;
            if (uVar11 < uVar14) {
              puVar3 = (uint *)(DAT_100cd0b4 + 0xc);
              do {
                puVar10 = (undefined4 *)(*piVar2 + uVar11 * 4);
                uVar11 = uVar11 + 1;
                puVar10[-1] = *puVar10;
              } while (uVar11 < *puVar3);
            }
            *puVar1 = *puVar1 - 1;
          }
          break;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar14);
    }
  }
  iVar4 = DAT_100cd0c0;
  iVar12 = *(int *)(DAT_100cd0c0 + 0x308) + -1;
  *(int *)(DAT_100cd0c0 + 0x308) = iVar12;
  if ((iVar12 == 0) && (DAT_100d1ba0 != 0)) {
    if (*(char *)(iVar4 + 0x758) != '\0') {
      (*(code *)PTR_FUN_100c9290)(*(undefined4 *)(iVar4 + 0x30c),0x12,0,0);
      (*(code *)PTR_FUN_100c917c)(DAT_100d1ba0,0xffffffff);
    }
    (*(code *)PTR_FUN_100c907c)(DAT_100d1ba0);
    DAT_100d1ba0 = 0;
    *(undefined4 *)(iVar4 + 0x310) = 0;
    (*(code *)PTR_FUN_100c90a4)(iVar4 + 0x318);
  }
  if ((*(char *)(param_1 + 0x36) != '\0') && (DAT_100cd0d8 = DAT_100cd0d8 + -1, DAT_100cd0d8 == 0))
  {
    (*(code *)PTR_FUN_100c92f8)(DAT_100cd0d0,DAT_100d1a70);
    DAT_100cd0d0 = 0;
  }
  if (*(int *)(param_1 + 0x118) != 0) {
    piVar2 = (int *)(param_1 + 0x11c);
    iVar12 = 0;
    uVar14 = 0;
    do {
      if ((&DAT_100cd150)[uVar14 * 0x8c] == (&DAT_100cd150)[*piVar2 * 0x8c]) {
        iVar12 = (&DAT_100cd154)[uVar14 * 0x8c] + iVar12;
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < 0x20);
    if (iVar12 == 1) {
      iVar12 = *piVar2 * 0xa4;
      if (*(int *)(&DAT_100cacdc + iVar12) != 0) {
        uVar8 = (*pcVar7)();
        (*extraout_w11_01)(uVar8,1);
        *(undefined4 *)(&DAT_100cacdc + iVar12) = 0;
      }
      iVar12 = *piVar2;
      if (*(int *)(&DAT_100cace0 + iVar12 * 0xa4) != 0) {
        uVar8 = (*pcVar7)();
        (*extraout_w11_02)(uVar8,1);
        *(undefined4 *)(&DAT_100cace0 + iVar12 * 0xa4) = 0;
      }
    }
    iVar12 = *piVar2;
    piVar2 = &DAT_100cd154 + iVar12 * 0x8c;
    iVar4 = iVar12 * 0x230;
    do {
      iVar13 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar6) {
        *piVar2 = iVar13 + -1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar13 + -1 == 0) {
      iVar13 = *(int *)(&DAT_100cd330 + iVar4);
      if (iVar13 != 0) {
        FUN_10004070(iVar13);
        FUN_1009ecc0(iVar13,0x88);
      }
      *(undefined4 *)(&DAT_100cd330 + iVar4) = 0;
      iVar13 = 0;
      uVar14 = 0;
      do {
        if ((&DAT_100cd150)[uVar14 * 0x8c] == (&DAT_100cd150)[iVar12 * 0x8c]) {
          iVar13 = (&DAT_100cd154)[uVar14 * 0x8c] + iVar13;
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x20);
      if (iVar13 == 0) {
        uVar8 = (*pcVar7)();
        (*extraout_w11_03)(uVar8);
        uVar8 = (*pcVar7)();
        (*extraout_w11_04)(uVar8);
      }
      (&DAT_100cd150)[iVar12 * 0x8c] = 0;
      FUN_1009ed30(*(undefined4 *)(&DAT_100cd358 + iVar12 * 0x46));
      *(undefined4 *)(&DAT_100cd358 + iVar12 * 0x46) = 0;
      *(undefined8 *)((int)&DAT_100cd358 + iVar4 + 4) = 0;
      FUN_1009ed30(*(undefined4 *)((int)&DAT_100cd360 + iVar4 + 4));
      *(undefined4 *)((int)&DAT_100cd360 + iVar4 + 4) = 0;
      (&DAT_100cd368)[iVar12 * 0x46] = 0;
      FUN_1009ed30(*(undefined4 *)(&DAT_100cd370 + iVar12 * 0x46));
      *(undefined4 *)(&DAT_100cd370 + iVar12 * 0x46) = 0;
      *(undefined8 *)((int)&DAT_100cd370 + iVar4 + 4) = 0;
    }
    *(int *)(param_1 + 0x118) = 0;
  }
  do {
    iVar12 = DAT_100cd0b0 + -1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x100cd0b0,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_100cd0b0 = iVar12;
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if ((iVar12 == 0) && (DAT_100cd0b8 != 0)) {
    (*(code *)PTR_FUN_100c9138)(DAT_100cd0b8);
    (*(code *)PTR_FUN_100c9134)(DAT_100cd0bc);
  }
  FUN_10003948();
  do {
    iVar12 = DAT_100d1a98 + -1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(0x100d1a98,0x10);
    if (bVar6) {
      cVar5 = ExclusiveMonitorsStatus();
      DAT_100d1a98 = iVar12;
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  if (iVar12 == 0) {
    if (DAT_100d1a94 != 0) {
      DAT_100d1a84 = 1;
      (*(code *)PTR_FUN_100c917c)(DAT_100d1a94,0xffffffff);
      (*(code *)PTR_FUN_100c907c)(DAT_100d1a94);
    }
    DAT_100d1a90 = 0;
    DAT_100d1a94 = 0;
    DAT_100d1a84 = 0;
  }
  iVar4 = DAT_100cd0c0;
  iVar12 = *(int *)(DAT_100cd0c0 + 0xf8) + -1;
  *(int *)(DAT_100cd0c0 + 0xf8) = iVar12;
  if ((iVar12 == 0) && (*(char *)(iVar4 + 0x789) != '\0')) {
    puVar10 = (undefined4 *)(iVar4 + 0xf4);
    (*(code *)PTR_FUN_100c9148)(*puVar10);
    *puVar10 = 0;
  }
  FUN_100b7b60(auStack_4c);
  return;
}

