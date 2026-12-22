/*
 * FUN_100edc80 at 100edc80
 * undefined FUN_100edc80(void)
 * Address ranges: 100edc80-100ee543
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100edc80(int param_1)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  int *piVar6;
  uint *puVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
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
  code *extraout_w11_12;
  uint uVar17;
  int *piVar18;
  code *local_350;
  int local_34c;
  uint *local_348;
  int *local_344;
  undefined4 local_340;
  int *local_33c;
  int *local_338;
  int *local_334;
  int *local_330;
  int *local_32c;
  undefined8 *puStack_328;
  int local_324;
  int *local_320;
  undefined1 auStack_318 [80];
  int local_2c8;
  undefined4 local_2c0;
  undefined1 auStack_2b8 [284];
  int iStack_19c;
  int iStack_198;
  undefined1 auStack_190 [64];
  undefined1 auStack_150 [256];
  undefined4 local_50;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_34c = 0;
  piVar16 = (int *)(param_1 + 8);
  iVar13 = *piVar16;
  piVar1 = (int *)(iVar13 + 0x4ec);
  if (*piVar1 != 0) {
    uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar10 = (*extraout_w11)(uVar9);
    local_330 = piVar16;
    if (iVar10 != 0) goto LAB_100edfd4;
  }
  (*pcVar8)();
  iVar10 = (*extraout_w11_00)(&DAT_1014dcb0,&local_34c);
  if (-1 < iVar10) {
    if (*piVar1 != 0) {
      uVar9 = (*pcVar8)();
      (*extraout_w11_01)(uVar9);
    }
    *piVar1 = local_34c;
  }
  local_34c = *piVar1;
  if (local_34c == 0) {
    return 0;
  }
  piVar1 = (int *)(iVar13 + 0x4f0);
  FUN_1011e2b0(*piVar1);
  *(undefined4 *)(iVar13 + 0x4f8) = 0;
  piVar1[0] = 0;
  piVar1[1] = 0;
  local_350 = (code *)0x0;
  iVar10 = 0;
  uVar9 = (*pcVar8)();
  iVar11 = (*extraout_w11_02)(uVar9,0,&local_350);
  puVar7 = (uint *)(iVar13 + 0x4f4);
  while (-1 < iVar11) {
    local_348 = puVar7;
    uVar9 = (*pcVar8)();
    iVar11 = (*extraout_w11_03)(uVar9,auStack_2b8);
    if (-1 < iVar11) {
      piVar15 = (int *)0xffffffff;
      piVar18 = (int *)0x0;
      do {
        iVar11 = iVar13 + (int)piVar18 * 0x28;
        if (((*(int *)(iVar11 + 0x1c) == iStack_19c) && (*(int *)(iVar11 + 0x20) == iStack_198)) &&
           ((iStack_19c != 0 || (iStack_198 != 0)))) {
          uVar9 = (*pcVar8)();
          (*extraout_w11_04)(uVar9);
          local_350 = (code *)0x0;
          piVar15 = piVar18;
          break;
        }
        piVar6 = piVar15;
        if (piVar15 == (int *)0xffffffff) {
          piVar6 = piVar18;
        }
        piVar18 = (int *)((int)piVar18 + 1);
        if (*(int *)(iVar11 + 0x18) == 0) {
          piVar15 = piVar6;
        }
      } while (piVar18 < (int *)0x10);
      if (local_350 == (code *)0x0) {
        if (piVar15 != (int *)0xffffffff) goto LAB_100edef0;
      }
      else if (piVar15 == (int *)0xffffffff) {
        uVar9 = (*pcVar8)();
        (*extraout_w11_05)(uVar9);
      }
      else {
        iVar11 = iVar13 + (int)piVar15 * 0x28;
        *(code **)(iVar11 + 0x18) = local_350;
        *(ulonglong *)(iVar11 + 0x1c) = CONCAT44(iStack_198,iStack_19c);
        *(undefined1 *)(iVar11 + 0x28) = 1;
LAB_100edef0:
        local_344 = piVar15;
        FUN_10006ca8(piVar1,&local_344);
      }
    }
    iVar10 = iVar10 + 1;
    uVar9 = (*pcVar8)();
    iVar11 = (*extraout_w11_06)(uVar9,iVar10,&local_350);
    puVar7 = local_348;
  }
  uVar17 = 0;
  local_344 = piVar16;
  do {
    pcVar2 = (char *)(iVar13 + uVar17 * 0x28 + 0x28);
    if (*pcVar2 != '\0') {
      if (*puVar7 != 0) {
        uVar14 = 0;
        do {
          if (*(uint *)(*piVar1 + uVar14 * 4) == uVar17) {
            if (uVar14 != 0xffffffff) goto LAB_100edfc4;
            break;
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < *puVar7);
      }
      uVar9 = (*pcVar8)();
      (*extraout_w11_07)(uVar9);
      *pcVar2 = '\0';
    }
LAB_100edfc4:
    uVar17 = uVar17 + 1;
    local_330 = local_344;
  } while (uVar17 < 0x10);
LAB_100edfd4:
  piVar16 = (int *)0x1;
  if (*(char *)(param_1 + 0x3a4) == '\0') {
    piVar16 = (int *)0x10;
  }
  uVar17 = 0;
  local_344 = *(int **)(*local_330 + 0x4f4);
  if (piVar16 < *(int **)(*local_330 + 0x4f4)) {
    local_344 = piVar16;
  }
  do {
    uVar14 = 0;
    iVar13 = param_1 + uVar17 * 0xc;
    if (*(uint *)(iVar13 + 0x14) != 0) {
      do {
        FUN_1011e2b0(*(undefined4 *)(*(int *)(iVar13 + 0x10) + uVar14 * 4));
        uVar14 = uVar14 + 1;
      } while (uVar14 < *(uint *)(iVar13 + 0x14));
    }
    puVar3 = (undefined4 *)(param_1 + uVar17 * 0xc + 0x10);
    FUN_1011e2b0(*puVar3);
    *puVar3 = 0;
    *(undefined4 *)(param_1 + uVar17 * 0xc + 0x14) = 0;
    *(undefined4 *)(param_1 + (uVar17 + 2) * 0xc) = 0;
    puVar3 = (undefined4 *)(param_1 + uVar17 * 0xc + 0xd0);
    FUN_1011e2b0(*puVar3);
    *puVar3 = 0;
    *(undefined4 *)(param_1 + uVar17 * 0xc + 0xd4) = 0;
    *(undefined4 *)(param_1 + (uVar17 + 0x12) * 0xc) = 0;
    puVar3 = (undefined4 *)(param_1 + uVar17 * 0xc + 400);
    FUN_1011e2b0(*puVar3);
    *puVar3 = 0;
    *(undefined4 *)(iVar13 + 0x194) = 0;
    iVar13 = uVar17 + 0x22;
    uVar17 = uVar17 + 1;
    *(undefined4 *)(param_1 + iVar13 * 0xc) = 0;
  } while (uVar17 < 0x10);
  puVar4 = (undefined8 *)(param_1 + 0x250);
  FUN_1011e2b0(*(undefined4 *)puVar4);
  *puVar4 = 0;
  *(undefined4 *)(param_1 + 600) = 0;
  local_32c = (int *)(param_1 + 0x254);
  piVar16 = (int *)0x0;
  if (local_344 != (int *)0x0) {
    local_334 = (int *)(param_1 + 0xc);
    local_350 = pcVar8;
    local_34c = param_1;
    puStack_328 = puVar4;
    do {
      if ((*local_334 == 0) || (*local_334 == (int)piVar16 + 1U)) {
        iVar13 = *local_330;
        if (piVar16 < *(int **)(iVar13 + 0x4f4)) {
          local_348 = *(uint **)(*(int *)(iVar13 + 0x4f0) + (int)piVar16 * 4);
        }
        else {
          local_348 = (uint *)0x0;
        }
        iVar10 = (int)local_348 * 0x28;
        iVar11 = *local_32c;
        FUN_10006ca8(puStack_328,&local_348);
        pcVar8 = local_350;
        uVar9 = (*local_350)();
        (*extraout_w11_08)(uVar9,auStack_2b8);
        local_340 = 0;
        uVar9 = (*pcVar8)();
        iVar12 = (*extraout_w11_09)(uVar9,0,&local_340);
        if (iVar12 != -0x7785fffe) {
          iVar5 = local_34c + iVar11 * 0xc;
          local_33c = (int *)(iVar5 + 400);
          local_338 = (int *)(iVar5 + 0x10);
          local_348 = (uint *)(iVar5 + 0xd0);
          iVar12 = 0;
          local_324 = iVar13 + iVar10 + 0x18;
          local_320 = piVar16;
          do {
            uVar9 = (*local_350)();
            (*extraout_w11_10)(uVar9,auStack_318);
            if (local_2c8 != 0) {
              FUN_1011eb40(auStack_190,auStack_2b8);
              FUN_1011eb40(auStack_150,auStack_318);
              piVar16 = (int *)(iVar5 + 0x194);
              local_50 = local_2c0;
              iVar13 = *(int *)(local_34c + (iVar11 + 0x22) * 0xc);
              if (*piVar16 == iVar13) {
                uVar17 = iVar13 << 1;
                if (iVar13 == 0) {
                  uVar17 = 0x10;
                }
                uVar9 = (undefined4)((ulonglong)uVar17 * 0x14c);
                if ((ulonglong)uVar17 * 0x14c >> 0x20 != 0) {
                  uVar9 = 0xffffffff;
                }
                iVar13 = FUN_1011e290(uVar9);
                piVar1 = local_33c;
                if (iVar13 != 0) {
                  FUN_1011ec30(iVar13,*local_33c,*(uint *)(iVar5 + 0x198) * 0x14c);
                  FUN_1011e2b0(*piVar1);
                  *piVar1 = iVar13;
                  *(uint *)(iVar5 + 0x198) = uVar17;
                  goto LAB_100ee31c;
                }
              }
              else {
LAB_100ee31c:
                FUN_1011ec30(*local_33c + *piVar16 * 0x14c,auStack_190,0x14c);
                *piVar16 = *piVar16 + 1;
              }
              piVar16 = (int *)(iVar5 + 0x14);
              iVar13 = *(int *)(local_34c + (iVar11 + 2) * 0xc);
              if (*piVar16 == iVar13) {
                uVar17 = iVar13 << 1;
                if (iVar13 == 0) {
                  uVar17 = 0x10;
                }
                iVar13 = uVar17 * 4;
                if (uVar17 >> 0x1e != 0) {
                  iVar13 = -1;
                }
                iVar13 = FUN_1011e290(iVar13);
                piVar1 = local_338;
                if (iVar13 != 0) {
                  FUN_1011ec30(iVar13,*local_338,
                               ((ulonglong)*(uint *)(iVar5 + 0x18) & 0x3fffffff) << 2);
                  FUN_1011e2b0(*piVar1);
                  *piVar1 = iVar13;
                  *(uint *)(iVar5 + 0x18) = uVar17;
                  goto LAB_100ee3c8;
                }
              }
              else {
LAB_100ee3c8:
                *(undefined4 *)(*local_338 + *piVar16 * 4) = 0;
                *piVar16 = *piVar16 + 1;
              }
              iVar13 = *(int *)(local_34c + (iVar11 + 0x12) * 0xc);
              piVar16 = (int *)(local_34c + iVar11 * 0xc + 0xd4);
              if (*piVar16 == iVar13) {
                uVar17 = iVar13 << 1;
                if (iVar13 == 0) {
                  uVar17 = 0x10;
                }
                iVar13 = uVar17 * 8;
                if (uVar17 >> 0x1d != 0) {
                  iVar13 = -1;
                }
                uVar14 = FUN_1011e290(iVar13);
                puVar7 = local_348;
                if (uVar14 == 0) goto LAB_100ee490;
                FUN_1011ec30(uVar14,*local_348,
                             ((ulonglong)*(uint *)(iVar5 + 0xd8) & 0x1fffffff) << 3);
                FUN_1011e2b0(*puVar7);
                *puVar7 = uVar14;
                *(uint *)(iVar5 + 0xd8) = uVar17;
              }
              *(undefined8 *)(*local_348 + *piVar16 * 8) = 0;
              *piVar16 = *piVar16 + 1;
            }
LAB_100ee490:
            uVar9 = (*local_350)();
            (*extraout_w11_11)(uVar9);
            iVar12 = iVar12 + 1;
            uVar9 = (*local_350)();
            iVar13 = (*extraout_w11_12)(uVar9,iVar12,&local_340);
            piVar16 = local_320;
          } while (iVar13 != -0x7785fffe);
        }
      }
      piVar16 = (int *)((int)piVar16 + 1);
    } while (piVar16 < local_344);
  }
  return 1;
}

