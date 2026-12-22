/*
 * FUN_1003ec40 at 1003ec40
 * undefined FUN_1003ec40(void)
 * Address ranges: 1003ec40-1003f827
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1003f408) */
/* WARNING: Removing unreachable block (ram,0x1003f44c) */
/* WARNING: Removing unreachable block (ram,0x1003f418) */
/* WARNING: Removing unreachable block (ram,0x1003f450) */
/* WARNING: Removing unreachable block (ram,0x1003f47c) */
/* WARNING: Removing unreachable block (ram,0x1003f488) */
/* WARNING: Removing unreachable block (ram,0x1003f4a0) */
/* WARNING: Removing unreachable block (ram,0x1003f4b0) */
/* WARNING: Removing unreachable block (ram,0x1003f4dc) */

undefined8 FUN_1003ec40(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  code *pcVar10;
  bool bVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  int *piVar24;
  undefined1 auVar25 [16];
  int *local_98;
  int *local_94;
  undefined4 local_90;
  undefined1 local_8c;
  int *local_88;
  undefined8 *local_84;
  int *local_80;
  int *local_7c;
  undefined4 *local_78;
  int local_74;
  uint local_70;
  uint local_6c;
  undefined1 local_60 [32];
  
  local_6c = param_2 & 0xff;
  local_70 = param_3 & 0xff;
  if (*(int *)(param_1 + 0x1c4) == *(int *)(param_1 + 0x1d4)) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x1e8);
  FUN_10017888(*piVar1);
  local_80 = *(int **)(param_1 + 0x1c0);
  local_74 = *(int *)(param_1 + 0x1c4);
  iVar18 = *piVar1;
  local_7c = *(int **)(param_1 + 0x1d4);
  puVar21 = (undefined8 *)0x0;
  if (0 < *(int *)(*(int *)(iVar18 + 4) + 0x33)) {
    do {
      local_98 = piVar1;
      if (*(char *)((int)puVar21 + iVar18 + 0x32d9) != '\0') {
        iVar13 = iVar18 + (int)puVar21 * 0x1a0;
        uVar23 = *(uint *)(iVar13 + 0x2d9c);
        iVar16 = (int)puVar21 * 0xd;
        iVar14 = *(int *)(iVar18 + (iVar16 + uVar23) * 0x20 + 0x2df0);
        puVar3 = (uint *)(iVar13 + 0x2d98);
        iVar13 = iVar14;
        if (uVar23 <= *puVar3) {
          local_78 = (undefined4 *)(iVar18 + 0x32dc);
          local_84 = puVar21;
          do {
            iVar17 = iVar16 + uVar23;
            iVar4 = iVar18 + iVar17 * 0x20;
            piVar1 = (int *)(iVar4 + 0x2df0);
            if (*piVar1 == iVar13) {
              iVar13 = (int)(*(float *)(iVar4 + 0x2dfc) *
                            *(float *)(iVar18 + (iVar17 + 0x170) * 0x20)) + iVar13;
            }
            else {
              uVar22 = 3;
              uVar15 = *local_78;
              local_88 = piVar1;
              do {
                FUN_1001fbf8(uVar15,uVar22,iVar14,iVar13,0,0);
                uVar22 = uVar22 + 1;
              } while (uVar22 < 7);
              iVar14 = *local_88;
              iVar13 = iVar14;
            }
            uVar23 = uVar23 + 1;
            puVar21 = local_84;
          } while (uVar23 <= *puVar3);
        }
        uVar15 = *(undefined4 *)(iVar18 + 0x32dc);
        uVar23 = 3;
        do {
          FUN_1001fbf8(uVar15,uVar23,iVar14,iVar13,0,0);
          uVar23 = uVar23 + 1;
        } while (uVar23 < 7);
      }
      puVar21 = (undefined8 *)((int)puVar21 + 1);
      piVar1 = local_98;
    } while ((int)puVar21 < *(int *)(*(int *)(iVar18 + 4) + 0x33));
  }
  FUN_100205c8(*piVar1,0xffffffff);
  FUN_1003eb88(param_1);
  iVar18 = *piVar1;
  iVar13 = FUN_1001fa90(*(undefined4 *)(iVar18 + 0x32dc),*(undefined4 *)(iVar18 + 0x29e0));
  iVar14 = FUN_1001fa90(*(undefined4 *)(iVar18 + 0x32dc),*(undefined4 *)(iVar18 + 0x29e4));
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar13 == -1) {
    iVar16 = 0;
  }
  else {
    uVar15 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar16 = (*extraout_w11)(uVar15,iVar13);
  }
  if (iVar14 == -1) {
    iVar17 = 0;
  }
  else {
    uVar15 = (*pcVar10)();
    iVar17 = (*extraout_w11_00)(uVar15,iVar14);
  }
  if (iVar16 != 0) {
    *(byte *)(iVar16 + 0x4a) = *(byte *)(iVar16 + 0x4a) | 2;
  }
  if (iVar17 != 0) {
    *(byte *)(iVar17 + 0x4a) = *(byte *)(iVar17 + 0x4a) | 2;
  }
  if (iVar16 == 0) {
    iVar16 = iVar17;
  }
  if (iVar16 != 0) {
    uVar23 = *(uint *)(iVar16 + 0x24);
    if ((*(float *)(iVar18 + 0x2c70) != (float)*(uint *)(iVar16 + 0x20)) ||
       (*(float *)(iVar18 + 0x2c74) != (float)uVar23)) {
      *(float *)(iVar18 + 0x2c70) = (float)*(uint *)(iVar16 + 0x20);
      *(float *)(iVar18 + 0x2c74) = (float)uVar23;
      *(undefined1 *)(iVar18 + 0x32d0) = 1;
    }
  }
  iVar16 = iVar18 + iVar13 * 0x104;
  iVar17 = iVar16 + 0x3574;
  if (iVar13 == -1) {
    iVar17 = 0;
  }
  iVar4 = iVar18 + iVar14 * 0x104;
  iVar20 = iVar4 + 0x3574;
  if (iVar14 == -1) {
    iVar20 = 0;
  }
  if (iVar17 == 0) {
LAB_1003f11c:
    local_98 = (int *)0x0;
  }
  else {
    if (iVar20 != 0) {
      pcVar5 = (char *)(iVar4 + 0x35bc);
      if (iVar14 == -1) {
        pcVar5 = &DAT_00000048;
      }
      if (*pcVar5 == '\0') {
LAB_1003f03c:
        piVar24 = (int *)(iVar4 + 0x35a0);
        if (iVar14 == -1) {
          piVar24 = (int *)&DAT_0000002c;
        }
        piVar6 = (int *)(iVar16 + 0x35a0);
        if (iVar13 == -1) {
          piVar6 = (int *)&DAT_0000002c;
        }
        if (*piVar6 == *piVar24) goto LAB_1003f0e0;
      }
      else {
        piVar24 = (int *)(iVar4 + 0x359c);
        if (iVar14 == -1) {
          piVar24 = (int *)&DAT_00000028;
        }
        piVar6 = (int *)(iVar16 + 0x359c);
        if (iVar13 == -1) {
          piVar6 = (int *)&DAT_00000028;
        }
        if (*piVar6 == *piVar24) goto LAB_1003f03c;
      }
      piVar24 = (int *)(iVar16 + 0x3668);
      if (iVar13 == -1) {
        piVar24 = (int *)&DAT_000000f4;
      }
      if (*piVar24 == 0) {
        iVar14 = iVar16 + 0x366c;
        bVar11 = iVar13 == -1;
        if (bVar11) {
          iVar14 = 0xf8;
        }
        puVar7 = (undefined4 *)(iVar16 + 0x35a0);
        puVar8 = (undefined4 *)(iVar16 + 0x359c);
        if (bVar11) {
          puVar7 = (undefined4 *)&DAT_0000002c;
          puVar8 = (undefined4 *)&DAT_00000028;
        }
        puVar9 = (undefined4 *)(iVar16 + 0x35a4);
        if (bVar11) {
          puVar9 = (undefined4 *)&DAT_00000030;
        }
        FUN_10041448(iVar17,*puVar8,*puVar7,*puVar9,*(undefined1 *)(*(int *)(iVar18 + 4) + 0x54),
                     piVar24,iVar14);
      }
      iVar20 = 0;
    }
LAB_1003f0e0:
    pcVar5 = (char *)(iVar16 + 0x35bc);
    if (iVar13 == -1) {
      pcVar5 = &DAT_00000048;
    }
    if (*pcVar5 != '\0') goto LAB_1003f11c;
    local_98 = (int *)(iVar16 + 0x3628);
    if (iVar13 == -1) {
      local_98 = (int *)&DAT_000000b4;
    }
    local_98 = (int *)*local_98;
  }
  if (iVar20 == 0) {
    local_94 = (int *)0x0;
    if (iVar17 != 0) {
      puVar7 = (undefined4 *)(iVar16 + 0x366c);
      if (iVar13 == -1) {
        puVar7 = (undefined4 *)&DAT_000000f8;
      }
      goto LAB_1003f170;
    }
LAB_1003f178:
    uVar15 = 0;
  }
  else {
    if (*(char *)(iVar20 + 0x48) == '\0') {
      local_94 = (int *)0x0;
    }
    else {
      local_94 = *(int **)(iVar20 + 0xb0);
    }
    if (*(char *)(iVar20 + 0x48) == '\0') goto LAB_1003f178;
    puVar7 = (undefined4 *)(iVar20 + 0xf8);
LAB_1003f170:
    uVar15 = *puVar7;
  }
  uVar19 = FUN_10073048(*(undefined4 *)(iVar18 + 0x3300),*(undefined4 *)(iVar18 + 0x3304),2,
                        &local_98,uVar15);
  iVar18 = *piVar1;
  if (((*(char *)(iVar18 + 0x32d0) == '\0') && (*(char *)(param_1 + 0x1cc) == '\0')) &&
     (iVar13 = *(int *)(param_1 + 0x210), iVar13 != 0)) goto LAB_1003f558;
  iVar13 = 0;
  if (*(char *)(param_1 + 0x218) != '\0') {
    piVar24 = *(int **)(iVar18 + 0x290);
    FUN_10042360(uVar19,local_60,iVar18 + 0x2c70,piVar24);
    local_88 = (int *)FUN_10036b58(param_1 + 0x228,local_60);
    puVar3 = (uint *)(param_1 + 0x23c);
    if (local_88 < (int *)*puVar3) {
      uVar23 = 0;
      piVar6 = *(int **)(*(int *)(param_1 + 0x238) + (int)local_88 * 4);
      uVar22 = piVar6[1];
      if (uVar22 != 0) {
        iVar13 = *piVar6;
        local_98 = piVar24;
        do {
          iVar14 = *(int *)(iVar13 + uVar23 * 4);
          iVar16 = FUN_100881b0(iVar14 + 4,local_60,0x20);
          if (iVar16 == 0) {
            iVar13 = *(int *)(iVar14 + 0x24);
            goto LAB_1003f514;
          }
          uVar23 = uVar23 + 1;
          piVar24 = local_98;
        } while (uVar23 < uVar22);
      }
      iVar13 = 0;
      if (uVar23 == uVar22) goto LAB_1003f360;
    }
    else {
      local_84 = (undefined8 *)FUN_100879b0(0xc);
      if (local_84 == (undefined8 *)0x0) {
        bVar11 = false;
      }
      else {
        *local_84 = 0;
        puVar2 = (uint *)(param_1 + 0x240);
        *(undefined4 *)(local_84 + 1) = 0;
        uVar23 = *puVar2;
        piVar6 = (int *)(param_1 + 0x238);
        if (*puVar3 == uVar23) {
          uVar22 = uVar23 << 1;
          if (uVar23 == 0) {
            uVar22 = 0x10;
          }
          iVar13 = uVar22 * 4;
          if (uVar22 >> 0x1e != 0) {
            iVar13 = -1;
          }
          local_98 = (int *)FUN_10087aa0(iVar13);
          if (local_98 == (int *)0x0) {
            bVar11 = false;
            goto LAB_1003f2f0;
          }
          FUN_10088200(local_98,*piVar6,((ulonglong)*puVar2 & 0x3fffffff) << 2);
          FUN_10087ac0(*piVar6);
          *piVar6 = (int)local_98;
          *puVar2 = uVar22;
        }
        *(undefined8 **)(*piVar6 + *puVar3 * 4) = local_84;
        *puVar3 = *puVar3 + 1;
        bVar11 = true;
      }
LAB_1003f2f0:
      iVar13 = 0;
      if (bVar11) {
LAB_1003f360:
        puVar7 = *(undefined4 **)(param_1 + 0x220);
        uVar15 = *(undefined4 *)(param_1 + 0x21c);
        local_90 = 0x100;
        local_8c = 1;
        local_98 = (int *)FUN_10087aa0(0x100);
        local_94 = local_98;
        auVar25 = FUN_1004a908(iVar18 + 0x2c70,extraout_x1,piVar24,uVar15,puVar7[4],&local_98);
        piVar24 = local_98;
        if ((auVar25._0_8_ & 1) != 0) {
          uVar15 = (*pcVar10)(*puVar7,auVar25._8_8_,(int)local_94 - (int)local_98);
          iVar18 = (*extraout_w11_01)(uVar15,piVar24);
          if (-1 < iVar18) {
            FUN_10087ac0(piVar24);
            iVar13 = 0;
            goto LAB_1003f514;
          }
        }
        FUN_10087ac0(piVar24);
        iVar13 = 0;
      }
    }
  }
LAB_1003f514:
  iVar18 = *piVar1;
  *(int *)(param_1 + 0x210) = iVar13;
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  if (iVar13 == 0) {
    iVar13 = *(int *)(param_1 + *(int *)(&DAT_100a3c20 + *(int *)(iVar18 + 0x290) * 4) * 4 + 0x1ec);
  }
LAB_1003f558:
  iVar14 = param_1 + *(int *)(param_1 + 0xf0) * 4;
  FUN_10072e98(*(undefined4 *)(iVar18 + 0x3300),*(undefined4 *)(iVar18 + 0x3304),
               *(undefined4 *)(param_1 + 0x1dc),*(undefined4 *)(iVar14 + 0x200),
               *(undefined4 *)(iVar14 + 0x1f8),iVar13);
  if (*(char *)(iVar18 + 0x3ef4) == '\0') {
    local_98 = (int *)0x0;
    iVar13 = *(int *)(iVar18 + 0x3ef8);
    FUN_10072d28(*(undefined4 *)(iVar13 + 0x3300),*(undefined4 *)(iVar13 + 0x3304),0);
    iVar13 = *(int *)(iVar18 + 0x3ef8);
    FUN_10072df8(*(undefined4 *)(iVar13 + 0x3300),*(undefined4 *)(iVar13 + 0x3304),
                 *(undefined4 *)(iVar18 + 0x3f1c),0x2a);
    *(undefined1 *)(iVar18 + 0x3ef4) = 1;
  }
  iVar18 = 0;
  iVar13 = local_74 - (int)local_80;
  iVar14 = (int)local_7c - local_74;
  local_80 = piVar1;
  local_7c = piVar1;
  do {
    cVar12 = FUN_1001a5a8(*local_7c,iVar18);
    FUN_10015728(*local_80);
    FUN_100150a0(*piVar1);
    uVar15 = (*pcVar10)();
    (*extraout_w11_02)(uVar15,iVar14 >> 2,iVar13 >> 2,0);
    iVar18 = iVar18 + 1;
  } while (cVar12 != '\0');
  piVar24 = (int *)(param_1 + 0x1b0);
  iVar18 = FUN_1001fa90(*(undefined4 *)(*piVar24 + 0x32dc),*(undefined4 *)(*piVar24 + 0x29e0));
  iVar13 = FUN_1001fa90(*(undefined4 *)(*piVar24 + 0x32dc),*(undefined4 *)(*piVar24 + 0x29e4));
  if (iVar18 != -1) {
    uVar15 = (*pcVar10)();
    uVar15 = (*extraout_w11_03)(uVar15,iVar18);
    FUN_10028778(uVar15);
  }
  if (iVar13 != -1) {
    uVar15 = (*pcVar10)();
    iVar18 = (*extraout_w11_04)(uVar15,iVar13);
    if ((*(char *)(*piVar24 + 0x2b5c) != '\0') && (*(char *)(iVar18 + 0x48) != '\0')) {
      FUN_10028778(iVar18);
    }
  }
  *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
  FUN_1003e9b0(param_1,local_6c,local_70);
  (*(code *)PTR_FUN_100aa090)(*(int *)(*piVar1 + 0x3300) + 0x4a0);
  return 1;
}

