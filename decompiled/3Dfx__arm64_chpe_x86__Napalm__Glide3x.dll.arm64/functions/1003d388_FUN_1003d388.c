/*
 * FUN_1003d388 at 1003d388
 * undefined FUN_1003d388(void)
 * Address ranges: 1003d388-1003df9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1003db70) */
/* WARNING: Removing unreachable block (ram,0x1003dbd0) */
/* WARNING: Removing unreachable block (ram,0x1003db80) */
/* WARNING: Removing unreachable block (ram,0x1003dbd4) */
/* WARNING: Removing unreachable block (ram,0x1003dc00) */
/* WARNING: Removing unreachable block (ram,0x1003dc0c) */
/* WARNING: Removing unreachable block (ram,0x1003dc24) */
/* WARNING: Removing unreachable block (ram,0x1003dc34) */
/* WARNING: Removing unreachable block (ram,0x1003dc60) */

undefined8 FUN_1003d388(int param_1,uint param_2,uint param_3)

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
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int iVar19;
  uint uVar20;
  undefined8 *puVar21;
  uint uVar22;
  int *piVar23;
  undefined1 auVar24 [16];
  int *local_c8;
  int *local_c4;
  undefined4 local_c0;
  undefined1 local_bc;
  uint *local_b8;
  undefined8 *local_b4;
  int *local_b0;
  int *local_ac;
  undefined4 *local_a8;
  int local_a4;
  int local_a0;
  uint local_9c;
  uint local_98;
  undefined1 local_90 [80];
  
  local_98 = param_2 & 0xff;
  local_9c = param_3 & 0xff;
  if (*(int *)(param_1 + 0x1c4) == *(int *)(param_1 + 0x1d4)) {
    return 0;
  }
  piVar1 = (int *)(param_1 + 0x1e8);
  FUN_10017f28(*piVar1);
  local_b0 = *(int **)(param_1 + 0x1c0);
  local_a0 = *(int *)(param_1 + 0x1c4);
  iVar18 = *piVar1;
  local_ac = *(int **)(param_1 + 0x1d4);
  puVar21 = (undefined8 *)0x0;
  if (0 < *(int *)(*(int *)(iVar18 + 4) + 0x33)) {
    iVar13 = 0;
    local_c8 = piVar1;
    do {
      if (*(char *)((int)puVar21 + iVar18 + 0x3659) != '\0') {
        uVar20 = *(uint *)(iVar13 + iVar18 + 0x2f60);
        iVar16 = *(int *)(iVar13 + uVar20 * 0x20 + iVar18 + 0x2fb0);
        puVar3 = (uint *)(iVar13 + iVar18 + 0x2f5c);
        iVar14 = iVar16;
        if (uVar20 <= *puVar3) {
          iVar17 = (int)puVar21 * 0x250;
          local_a8 = (undefined4 *)(iVar18 + 0x365c);
          local_a4 = (int)puVar21 * 0x250;
          local_b8 = puVar3;
          local_b4 = puVar21;
          do {
            if (*(int *)(iVar13 + uVar20 * 0x20 + iVar18 + 0x2fb0) == iVar14) {
              iVar14 = (int)(*(float *)(iVar17 + (uVar20 + 0x17e) * 0x20 + iVar18) *
                            *(float *)(iVar17 + uVar20 * 0x20 + iVar18 + 0x2fbc)) + iVar14;
            }
            else {
              uVar22 = 3;
              uVar15 = *local_a8;
              do {
                FUN_10020440(uVar15,uVar22,iVar16,iVar14,0,0);
                uVar22 = uVar22 + 1;
              } while (uVar22 < 7);
              iVar16 = *(int *)(local_a4 + uVar20 * 0x20 + iVar18 + 0x2fb0);
              iVar14 = iVar16;
            }
            uVar20 = uVar20 + 1;
            puVar21 = local_b4;
          } while (uVar20 <= *local_b8);
        }
        uVar15 = *(undefined4 *)(iVar18 + 0x365c);
        uVar20 = 3;
        do {
          FUN_10020440(uVar15,uVar20,iVar16,iVar14,0,0);
          uVar20 = uVar20 + 1;
        } while (uVar20 < 7);
      }
      puVar21 = (undefined8 *)((int)puVar21 + 1);
      iVar13 = iVar13 + 0x250;
      piVar1 = local_c8;
    } while ((int)puVar21 < *(int *)(*(int *)(iVar18 + 4) + 0x33));
  }
  FUN_10020e40(*piVar1,0xffffffff);
  FUN_1003d2d0(param_1);
  iVar18 = *piVar1;
  iVar13 = FUN_100202d8(*(undefined4 *)(iVar18 + 0x365c),*(undefined4 *)(iVar18 + 0x2b1c));
  iVar14 = FUN_100202d8(*(undefined4 *)(iVar18 + 0x365c),*(undefined4 *)(iVar18 + 0x2b20));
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
    uVar20 = *(uint *)(iVar16 + 0x24);
    if ((*(float *)(iVar18 + 0x2dc0) != (float)*(uint *)(iVar16 + 0x20)) ||
       (*(float *)(iVar18 + 0x2dc4) != (float)uVar20)) {
      *(float *)(iVar18 + 0x2dc0) = (float)*(uint *)(iVar16 + 0x20);
      *(float *)(iVar18 + 0x2dc4) = (float)uVar20;
      *(undefined1 *)(iVar18 + 0x3650) = 1;
    }
  }
  iVar16 = iVar18 + iVar13 * 0x104;
  iVar17 = iVar16 + 0x38f4;
  if (iVar13 == -1) {
    iVar17 = 0;
  }
  iVar4 = iVar18 + iVar14 * 0x104;
  iVar19 = iVar4 + 0x38f4;
  if (iVar14 == -1) {
    iVar19 = 0;
  }
  if (iVar17 == 0) {
LAB_1003d880:
    local_c8 = (int *)0x0;
  }
  else {
    if (iVar19 != 0) {
      pcVar5 = (char *)(iVar4 + 0x393c);
      if (iVar14 == -1) {
        pcVar5 = &DAT_00000048;
      }
      if (*pcVar5 == '\0') {
LAB_1003d7a0:
        piVar23 = (int *)(iVar4 + 0x3920);
        if (iVar14 == -1) {
          piVar23 = (int *)&DAT_0000002c;
        }
        piVar6 = (int *)(iVar16 + 0x3920);
        if (iVar13 == -1) {
          piVar6 = (int *)&DAT_0000002c;
        }
        if (*piVar6 == *piVar23) goto LAB_1003d844;
      }
      else {
        piVar23 = (int *)(iVar4 + 0x391c);
        if (iVar14 == -1) {
          piVar23 = (int *)&DAT_00000028;
        }
        piVar6 = (int *)(iVar16 + 0x391c);
        if (iVar13 == -1) {
          piVar6 = (int *)&DAT_00000028;
        }
        if (*piVar6 == *piVar23) goto LAB_1003d7a0;
      }
      piVar23 = (int *)(iVar16 + 0x39e8);
      if (iVar13 == -1) {
        piVar23 = (int *)&DAT_000000f4;
      }
      if (*piVar23 == 0) {
        iVar14 = iVar16 + 0x39ec;
        bVar11 = iVar13 == -1;
        if (bVar11) {
          iVar14 = 0xf8;
        }
        puVar7 = (undefined4 *)(iVar16 + 0x3920);
        puVar8 = (undefined4 *)(iVar16 + 0x391c);
        if (bVar11) {
          puVar7 = (undefined4 *)&DAT_0000002c;
          puVar8 = (undefined4 *)&DAT_00000028;
        }
        puVar9 = (undefined4 *)(iVar16 + 0x3924);
        if (bVar11) {
          puVar9 = (undefined4 *)&DAT_00000030;
        }
        FUN_100408d0(iVar17,*puVar8,*puVar7,*puVar9,*(undefined1 *)(*(int *)(iVar18 + 4) + 0x54),
                     piVar23,iVar14);
      }
      iVar19 = 0;
    }
LAB_1003d844:
    pcVar5 = (char *)(iVar16 + 0x393c);
    if (iVar13 == -1) {
      pcVar5 = &DAT_00000048;
    }
    if (*pcVar5 != '\0') goto LAB_1003d880;
    local_c8 = (int *)(iVar16 + 0x39a8);
    if (iVar13 == -1) {
      local_c8 = (int *)&DAT_000000b4;
    }
    local_c8 = (int *)*local_c8;
  }
  if (iVar19 == 0) {
    local_c4 = (int *)0x0;
    if (iVar17 != 0) {
      puVar7 = (undefined4 *)(iVar16 + 0x39ec);
      if (iVar13 == -1) {
        puVar7 = (undefined4 *)&DAT_000000f8;
      }
      goto LAB_1003d8d4;
    }
LAB_1003d8dc:
    uVar15 = 0;
  }
  else {
    if (*(char *)(iVar19 + 0x48) == '\0') {
      local_c4 = (int *)0x0;
    }
    else {
      local_c4 = *(int **)(iVar19 + 0xb0);
    }
    if (*(char *)(iVar19 + 0x48) == '\0') goto LAB_1003d8dc;
    puVar7 = (undefined4 *)(iVar19 + 0xf8);
LAB_1003d8d4:
    uVar15 = *puVar7;
  }
  FUN_100787e8(*(undefined4 *)(iVar18 + 0x3680),*(undefined4 *)(iVar18 + 0x3684),2,&local_c8,uVar15)
  ;
  iVar18 = *piVar1;
  if (((*(char *)(iVar18 + 0x3650) == '\0') && (*(char *)(param_1 + 0x1cc) == '\0')) &&
     (iVar13 = *(int *)(param_1 + 0x210), iVar13 != 0)) goto LAB_1003dcdc;
  iVar13 = 0;
  if (*(char *)(param_1 + 0x218) != '\0') {
    piVar23 = *(int **)(iVar18 + 0x3cc);
    FUN_10046fe0(param_1 + 0x214,local_90,iVar18 + 0x2dc0,piVar23);
    local_b8 = (uint *)FUN_10039cf8(param_1 + 0x228,local_90);
    puVar3 = (uint *)(param_1 + 0x23c);
    if (local_b8 < (uint *)*puVar3) {
      uVar20 = 0;
      piVar6 = *(int **)(*(int *)(param_1 + 0x238) + (int)local_b8 * 4);
      uVar22 = piVar6[1];
      if (uVar22 != 0) {
        iVar13 = *piVar6;
        local_c8 = piVar23;
        do {
          iVar14 = *(int *)(iVar13 + uVar20 * 4);
          iVar16 = FUN_1008d950(iVar14 + 8,local_90,0x50);
          if (iVar16 == 0) {
            iVar13 = *(int *)(iVar14 + 0x58);
            goto LAB_1003dc98;
          }
          uVar20 = uVar20 + 1;
          piVar23 = local_c8;
        } while (uVar20 < uVar22);
      }
      iVar13 = 0;
      if (uVar20 == uVar22) goto LAB_1003dac8;
    }
    else {
      local_b4 = (undefined8 *)FUN_1008d150(0xc);
      if (local_b4 == (undefined8 *)0x0) {
        bVar11 = false;
      }
      else {
        *local_b4 = 0;
        puVar2 = (uint *)(param_1 + 0x240);
        *(undefined4 *)(local_b4 + 1) = 0;
        uVar20 = *puVar2;
        piVar6 = (int *)(param_1 + 0x238);
        if (*puVar3 == uVar20) {
          uVar22 = uVar20 << 1;
          if (uVar20 == 0) {
            uVar22 = 0x10;
          }
          iVar13 = uVar22 * 4;
          if (uVar22 >> 0x1e != 0) {
            iVar13 = -1;
          }
          local_c8 = (int *)FUN_1008d240(iVar13);
          if (local_c8 == (int *)0x0) {
            bVar11 = false;
            goto LAB_1003da58;
          }
          FUN_1008d9a0(local_c8,*piVar6,((ulonglong)*puVar2 & 0x3fffffff) << 2);
          FUN_1008d260(*piVar6);
          *piVar6 = (int)local_c8;
          *puVar2 = uVar22;
        }
        *(undefined8 **)(*piVar6 + *puVar3 * 4) = local_b4;
        *puVar3 = *puVar3 + 1;
        bVar11 = true;
      }
LAB_1003da58:
      iVar13 = 0;
      if (bVar11) {
LAB_1003dac8:
        puVar7 = *(undefined4 **)(param_1 + 0x220);
        uVar15 = *(undefined4 *)(param_1 + 0x21c);
        local_c0 = 0x100;
        local_bc = 1;
        local_c8 = (int *)FUN_1008d240(0x100);
        local_c4 = local_c8;
        auVar24 = FUN_100500d0(iVar18 + 0x2dc0,extraout_x1,piVar23,uVar15,puVar7[4],&local_c8);
        piVar23 = local_c8;
        if ((auVar24._0_8_ & 1) != 0) {
          uVar15 = (*pcVar10)(*puVar7,auVar24._8_8_,(int)local_c4 - (int)local_c8);
          iVar18 = (*extraout_w11_01)(uVar15,piVar23);
          if (-1 < iVar18) {
            FUN_1008d260(piVar23);
            iVar13 = 0;
            goto LAB_1003dc98;
          }
        }
        FUN_1008d260(piVar23);
        iVar13 = 0;
      }
    }
  }
LAB_1003dc98:
  iVar18 = *piVar1;
  *(int *)(param_1 + 0x210) = iVar13;
  *(undefined1 *)(param_1 + 0x1cc) = 0;
  if (iVar13 == 0) {
    iVar13 = *(int *)(param_1 + *(int *)(&DAT_100aa280 + *(int *)(iVar18 + 0x3cc) * 4) * 4 + 0x1ec);
  }
LAB_1003dcdc:
  iVar14 = param_1 + *(int *)(param_1 + 0xf0) * 4;
  FUN_10078638(*(undefined4 *)(iVar18 + 0x3680),*(undefined4 *)(iVar18 + 0x3684),
               *(undefined4 *)(param_1 + 0x1dc),*(undefined4 *)(iVar14 + 0x200),
               *(undefined4 *)(iVar14 + 0x1f8),iVar13);
  if (*(char *)(iVar18 + 0x4274) == '\0') {
    local_c8 = (int *)0x0;
    FUN_100784c8(*(undefined4 *)(*(int *)(iVar18 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(iVar18 + 0x4278) + 0x3684),0);
    FUN_10078598(*(undefined4 *)(*(int *)(iVar18 + 0x4278) + 0x3680),
                 *(undefined4 *)(*(int *)(iVar18 + 0x4278) + 0x3684),
                 *(undefined4 *)(iVar18 + 0x429c),0x2a);
    *(undefined1 *)(iVar18 + 0x4274) = 1;
  }
  iVar18 = 0;
  iVar13 = local_a0 - (int)local_b0;
  iVar14 = (int)local_ac - local_a0;
  local_b0 = piVar1;
  local_ac = piVar1;
  do {
    cVar12 = FUN_1001ade8(*local_ac,iVar18);
    FUN_10016ad8(*local_b0);
    FUN_10016450(*piVar1);
    uVar15 = (*pcVar10)();
    (*extraout_w11_02)(uVar15,iVar14 >> 2,iVar13 >> 2,0);
    iVar18 = iVar18 + 1;
  } while (cVar12 != '\0');
  piVar23 = (int *)(param_1 + 0x1b0);
  iVar18 = FUN_100202d8(*(undefined4 *)(*piVar23 + 0x365c),*(undefined4 *)(*piVar23 + 0x2b1c));
  iVar13 = FUN_100202d8(*(undefined4 *)(*piVar23 + 0x365c),*(undefined4 *)(*piVar23 + 0x2b20));
  if (iVar18 != -1) {
    uVar15 = (*pcVar10)();
    uVar15 = (*extraout_w11_03)(uVar15,iVar18);
    FUN_100294f8(uVar15);
  }
  if (iVar13 != -1) {
    uVar15 = (*pcVar10)();
    iVar18 = (*extraout_w11_04)(uVar15,iVar13);
    if ((*(char *)(*piVar23 + 0x2c9c) != '\0') && (*(char *)(iVar18 + 0x48) != '\0')) {
      FUN_100294f8(iVar18);
    }
  }
  *(undefined4 *)(param_1 + 0x1e0) = 0xffffffff;
  FUN_1003d0f8(param_1,local_98,local_9c);
  (*(code *)PTR_FUN_100b2090)(*(int *)(*piVar1 + 0x3680) + 0x4a0);
  return 1;
}

