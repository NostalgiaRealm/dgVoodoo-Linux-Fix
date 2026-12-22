/*
 * FUN_10004500 at 10004500
 * undefined FUN_10004500(void)
 * Address ranges: 10004500-10004f5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10004500(int param_1,int param_2,undefined4 param_3,int param_4,int *param_5,int *param_6,
                undefined8 param_7,uint param_8)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int *extraout_w0;
  ulonglong uVar19;
  int *extraout_var;
  int extraout_w1;
  undefined4 *puVar20;
  undefined4 *puVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  int *piVar25;
  undefined1 uVar26;
  uint uVar27;
  undefined4 *extraout_w10;
  int *extraout_w11;
  uint extraout_w12;
  undefined4 *puVar28;
  int extraout_w15;
  int *piVar29;
  int *piVar30;
  int *local_b8;
  int *piStack_b4;
  int *local_b0;
  int *local_ac;
  int *local_a8;
  int *piStack_a4;
  int local_a0;
  int local_9c;
  int local_98;
  uint local_94;
  uint *local_90;
  int *local_8c;
  int local_88;
  uint local_84;
  int *local_80;
  int *local_7c;
  int *local_78;
  int *piStack_74;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  uint *local_60;
  uint local_48;
  uint uStack_44;
  
  local_80 = param_5 + 2;
  local_70 = *local_80;
  local_94 = param_8;
  uStack_6c = param_3;
  local_68 = param_1;
  local_64 = param_4;
  iVar13 = FUN_10003050(local_70);
  local_78 = param_5 + 10;
  local_88 = *local_78;
  iVar14 = FUN_10003050(local_88);
  local_9c = FUN_10005690(param_1,param_3);
  local_7c = param_5 + 6;
  local_98 = *local_7c;
  local_90 = (uint *)(param_5 + 0xb);
  local_b0 = (int *)(uint)(local_98 - 1U < 5);
  local_60 = (uint *)(param_5 + 3);
  local_ac = (int *)*local_60;
  bVar10 = 1 < local_ac;
  bVar11 = local_98 == 3;
  uVar18 = 0xfffff008;
  if (*(char *)(param_1 + 0x47) == '\0') {
    uVar18 = 0xffffffe8;
  }
  uVar18 = uVar18 & *local_90;
  bVar12 = uVar18 == 0;
  if (((*local_90 >> 1 & 1) != 0) && (param_5[9] != 0)) {
    bVar12 = uVar18 == 0 && (local_88 != 0x46 && local_88 != 0x52);
  }
  local_84 = param_5[0xd];
  if (((local_84 < 9) && ((0x117U >> (ulonglong)(local_84 & 0x1f) & 1) != 0)) ||
     (bVar7 = false, local_84 == 0x80000000)) {
    bVar7 = true;
  }
  uVar19 = FUN_10003a00(*(undefined4 *)(local_9c + 0x144),iVar13);
  if ((uVar19 & 1) == 0) {
    return -0x7789f794;
  }
  local_a8 = param_5 + 4;
  local_a0 = *local_a8;
  if (((0x10 < local_a0 || 3 < local_ac) || local_b0 == (int *)0x0) || bVar10 && bVar11) {
    return -0x7789f794;
  }
  local_b0 = param_5 + 9;
  iVar16 = *local_b0;
  if ((iVar16 != 0) &&
     (uVar19 = FUN_10003a00(*(undefined4 *)(local_9c + 0x138),iVar14), (uVar19 & 1) == 0)) {
    return -0x7789f794;
  }
  iVar17 = local_68;
  uVar8 = uStack_6c;
  if (!bVar12) {
    return -0x7789f794;
  }
  if (!bVar7) {
    return -0x7789f794;
  }
  if (local_a0 != 0 && local_98 != 1) {
    return -0x7789f794;
  }
  local_b8 = param_5 + 5;
  local_98 = *local_b8;
  iVar1 = ((local_94 ^ 1) & 0xff) * 2 + -0x7789f796;
  local_ac = param_5 + 8;
  local_8c = (int *)*local_ac;
  local_94 = (uint)(local_8c != (int *)0x0);
  iVar15 = FUN_10004330(local_68,param_2,uStack_6c,local_70,local_94,local_a0,local_98,1);
  if (iVar15 < 0) {
    return iVar1;
  }
  if (iVar16 != 0) {
    iVar16 = FUN_10005690(iVar17,uVar8);
    uVar19 = FUN_10003a00(*(undefined4 *)(iVar16 + 0x144),iVar13);
    if ((uVar19 & 1) == 0) {
      return iVar1;
    }
    uVar19 = FUN_10003a00(*(undefined4 *)(iVar16 + 0x130),iVar13);
    if ((uVar19 & 1) == 0) {
      return iVar1;
    }
    uVar19 = FUN_10003a00(*(undefined4 *)(iVar16 + 0x138),iVar14);
    if ((uVar19 & 1) == 0) {
      return iVar1;
    }
    iVar16 = FUN_10004330(iVar17,param_2,uVar8,local_88,local_94,local_a0,local_98,1);
    if (iVar16 < 0) {
      return iVar1;
    }
  }
  iVar16 = param_5[7];
  iVar17 = (*(code *)PTR_FUN_101911d0)();
  piVar23 = param_5 + 1;
  if (iVar16 == iVar17 || iVar16 == 0) {
    iVar16 = local_64;
  }
  *param_6 = iVar16;
  piVar22 = param_6 + 2;
  param_6[1] = *param_5;
  *piVar22 = *piVar23;
  param_6[6] = (uint)*(byte *)(iVar13 + 0x10185828);
  param_6[7] = *param_5;
  param_6[8] = *piVar23;
  param_6[0xb] = 1;
  param_6[0xc] = 1;
  if (local_84 == 0x80000000) {
    uVar18 = 0;
  }
  else {
    uVar18 = local_84;
    if (local_84 == 0) {
      uVar18 = (uint)(*local_ac == 0);
    }
  }
  param_6[0xf] = uVar18;
  param_6[0xe] = *local_7c;
  uVar18 = *local_60;
  if (uVar18 == 0) {
    uVar18 = 1;
  }
  param_6[0x10] = uVar18;
  param_6[0x13] = *local_80;
  param_6[0x11] = iVar13;
  if (*local_b0 == 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = *local_78;
  }
  param_6[0x14] = iVar13;
  iVar13 = 0x230;
  if (*local_b0 == 0) {
    iVar14 = 0x2a;
  }
  param_6[0x12] = iVar14;
  param_6[0x15] = *local_a8;
  param_6[0x16] = *local_b8;
  puVar21 = &DAT_10196380;
  if ((*local_80 == 0x23) && (*(int *)(DAT_10195ad0 + 0x836) == 0)) {
    iVar16 = 1;
  }
  else {
    iVar14 = *(int *)(*(int *)((&DAT_10196380)[param_2 * 0x8c] + 4) + 0xd2);
    if (iVar14 == 2) {
      iVar16 = 1;
    }
    else if (iVar14 == 3) {
      iVar16 = 2;
    }
    else {
      iVar16 = 0;
      if (iVar14 == 4) {
        iVar16 = 3;
      }
    }
  }
  puVar20 = &DAT_10196380 + param_2 * 0x8c;
  param_6[0xd] = iVar16;
  param_6[0x17] = param_2;
  param_6[0x18] = (&DAT_10196394)[param_2 * 0x8c];
  param_6[0x19] = (&DAT_10196394)[param_2 * 0x8c] + 1;
  param_6[0x1a] = *local_90;
  *(byte *)(param_6 + 0x1b) = (byte)*local_90 & 1;
  *(bool *)((int)param_6 + 0x6d) = *local_ac != 0;
  if ((*(char *)(DAT_10195ad0 + 0x7e5) == '\0') && (*(char *)(DAT_10195ad0 + 0x784) != '\0')) {
    uVar26 = 1;
  }
  else {
    uVar26 = 0;
  }
  *(undefined1 *)((int)param_6 + 0x6e) = uVar26;
  *(byte *)((int)param_6 + 0x6f) = (byte)(*(uint *)(local_9c + 8) >> 0x11) & 1;
  if (*local_7c == 4) {
    return -0x7fffbffb;
  }
  if (local_8c != (int *)0x0) {
    if (param_5[0xc] != 0) {
      return iVar1;
    }
    if (*param_5 == 0) {
      return iVar1;
    }
    if (*piVar23 == 0) {
      return iVar1;
    }
    param_6[3] = *(int *)(&DAT_10196504 + param_2 * 0x46);
    param_6[4] = *(int *)((int)&DAT_10196504 + param_2 * 0x230 + 4);
    param_6[5] = *(int *)(&DAT_1019650c + param_2 * 0x46);
    param_6[9] = *(int *)(&DAT_10196504 + param_2 * 0x46);
    iVar14 = *(int *)((int)&DAT_10196504 + param_2 * 0x230 + 4);
    goto LAB_10004ac0;
  }
  piVar25 = param_6 + 7;
  uVar18 = FUN_1003c738();
  local_8c = piVar25;
  if ((extraout_w12 == 0) || ((uVar18 & 1) != 0)) {
    puVar28 = puVar21 + 0x85;
    puVar24 = puVar21 + 0x86;
  }
  else {
    puVar28 = puVar21 + 0x82;
    puVar24 = puVar21 + 0x83;
  }
  uVar3 = *(uint *)((int)puVar24 + param_2 * iVar13);
  if (uVar3 == 0) {
    return iVar1;
  }
  piVar25 = (int *)0x0;
  uVar27 = 0;
  do {
    piVar2 = (int *)(*(int *)((int)puVar28 + param_2 * iVar13) + uVar27 * 0x18);
    piVar4 = piVar25;
    if ((((*piVar2 == *param_5) && (piVar2[1] == *piVar23)) &&
        ((extraout_w12 == 0 ||
         (((uVar18 & 1) != 0 ||
          ((uint)piVar2[4] <= extraout_w12 || (uint)piVar2[4] <= extraout_w12 + 1)))))) &&
       (piVar4 = piVar2, piVar25 != (int *)0x0)) {
      iVar17 = extraout_w12 - piVar25[4];
      iVar16 = extraout_w12 - piVar2[4];
      iVar14 = -iVar17;
      if (-1 < iVar17) {
        iVar14 = iVar17;
      }
      iVar17 = -iVar16;
      if (-1 < iVar16) {
        iVar17 = iVar16;
      }
      piVar4 = piVar25;
      if (iVar17 < iVar14) {
        piVar4 = piVar2;
      }
    }
    piVar25 = piVar4;
    uVar27 = uVar27 + 1;
  } while (uVar27 < uVar3);
  if (piVar25 == (int *)0x0) {
    return iVar1;
  }
  iVar14 = piVar25[2];
  param_6[3] = iVar14;
  iVar16 = piVar25[3];
  param_6[4] = iVar16;
  param_6[5] = piVar25[4];
  iVar17 = *(int *)(extraout_w1 + 0xad0);
  piVar22 = (int *)*piVar22;
  piVar23 = (int *)puVar20[0x59];
  piVar25 = (int *)puVar20[0x5a];
  piVar2 = (int *)*extraout_w10;
  piVar4 = *(int **)(iVar17 + 0x7cc);
  piVar5 = *(int **)(iVar17 + 0x7c8);
  local_90 = (uint *)extraout_w11;
  local_78 = piVar23;
  piStack_74 = piVar25;
  if ((piVar5 < (int *)0xfffffff8) ||
     ((piVar5 != piVar4 || piVar5 == (int *)0xfffffff9) && (int *)0xff < piVar4)) {
    piVar29 = piVar22;
    piVar30 = piVar2;
    if ((piVar5 != (int *)0x0) && (piVar4 != (int *)0x0)) {
      piVar29 = piVar4;
      piVar30 = piVar5;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)((int)puVar21 + param_2 * iVar13) + 4);
    uVar18 = *(uint *)(iVar1 + 0x68);
    uVar3 = *(uint *)(iVar1 + 100);
    if (uVar3 < 0xfffffff8) {
      bVar10 = false;
    }
    else {
      bVar10 = uVar3 == uVar18 && uVar3 != 0xfffffff9 || uVar18 < 0x100;
    }
    local_b8 = (int *)0x0;
    piStack_b4 = (int *)0x0;
    if (bVar10) {
      local_a8 = piVar23;
      piStack_a4 = piVar25;
      if (uVar3 == 0xfffffff8) {
        bVar10 = false;
        local_b8 = piVar23;
        piStack_b4 = piVar25;
      }
      else {
        local_b8 = piVar2;
        piStack_b4 = piVar22;
        if (uVar3 + 6 < 2) {
          bVar10 = uVar3 == 0xfffffffa;
          if ((int *)0x9ff < piVar23) {
            bVar11 = (int *)0x59f < piVar25;
            local_a8 = (int *)0xa00;
            piStack_a4 = (int *)0x5a0;
LAB_10004cdc:
            if (!bVar11) {
              local_a8 = piVar23;
              piStack_a4 = piVar25;
            }
          }
        }
        else if (uVar3 + 4 < 2) {
          bVar10 = uVar3 == 0xfffffffc;
          if ((int *)0x77f < piVar23) {
            bVar11 = (int *)0x437 < piVar25;
            local_a8 = (int *)0x780;
            piStack_a4 = (int *)0x438;
            goto LAB_10004cdc;
          }
        }
        else {
          bVar10 = uVar3 + 2 < 2 && uVar3 == 0xfffffffe;
        }
      }
      uVar27 = *(uint *)(iVar1 + 0x1c);
      if ((uVar27 < 9) && ((0x188U >> (ulonglong)(uVar27 & 0x1f) & 1) != 0)) {
LAB_10004dc4:
        FUN_10152288(&local_b8,&local_a8,bVar10);
        piVar29 = extraout_var;
        iVar16 = extraout_w15;
        piVar30 = extraout_w0;
      }
      else {
        if (uVar27 - 4 < 3) {
          if ((local_b8 < (int *)0x501) && (piStack_b4 < (int *)0x401)) {
            local_b8 = (int *)((uint)((int)piStack_b4 << 2) / 3);
          }
          goto LAB_10004dc4;
        }
        if (uVar27 < 2) goto LAB_10004dc4;
        piVar29 = piStack_b4;
        piVar30 = local_b8;
        if ((uVar27 == 2) && (piVar29 = piStack_a4, piVar30 = local_a8, bVar10 != false)) {
          if (local_b8 == (int *)0x0) {
                    /* WARNING: Does not return */
            uVar9 = SoftwareBreakpoint(0xf004,0x10004d58);
            (*(code *)uVar9)();
          }
          uVar27 = 0;
          if (local_b8 != (int *)0x0) {
            uVar27 = (uint)local_a8 / (uint)local_b8;
          }
          if (piStack_b4 == (int *)0x0) {
                    /* WARNING: Does not return */
            uVar9 = SoftwareBreakpoint(0xf004,0x10004d6c);
            (*(code *)uVar9)();
          }
          uVar6 = 0;
          if (piStack_b4 != (int *)0x0) {
            uVar6 = (uint)piStack_a4 / (uint)piStack_b4;
          }
          if (uVar27 == 0) {
            uVar27 = 1;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          if (uVar6 <= uVar27) {
            uVar27 = uVar6;
          }
          piVar29 = (int *)(uVar27 * (int)piStack_b4);
          piVar30 = (int *)(uVar27 * (int)local_b8);
        }
      }
      if ((uVar3 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar3 + 8 & 0x1f) & 1) != 0)) {
        if (uVar18 - 2 < 0xfe) {
          piVar30 = (int *)(uVar18 * (int)piVar30);
          piVar29 = (int *)(uVar18 * (int)piVar29);
        }
      }
      else if (uVar3 == 0xfffffff9) {
        piVar30 = (int *)(uVar18 * (int)piVar2);
        piVar29 = (int *)(uVar18 * (int)piVar22);
      }
    }
    else {
      piVar30 = (int *)0x0;
      piVar29 = piStack_b4;
      local_a8 = piVar2;
      piStack_a4 = piVar22;
    }
  }
  iVar13 = *(int *)(*(int *)((int)puVar21 + param_2 * iVar13) + 4);
  local_48 = *(uint *)(iVar13 + 0xa2);
  uVar18 = *(uint *)(iVar13 + 0xa6);
  if ((local_48 == 0) || (uStack_44 = uVar18, uVar18 == 0)) {
    if (piVar30 == (int *)0x0) {
                    /* WARNING: Does not return */
      uVar9 = SoftwareBreakpoint(0xf004,0x10004e74);
      (*(code *)uVar9)();
    }
    uVar3 = 0;
    if (piVar30 != (int *)0x0) {
      uVar3 = (uint)piVar23 / (uint)piVar30;
    }
    if (piVar29 == (int *)0x0) {
                    /* WARNING: Does not return */
      uVar9 = SoftwareBreakpoint(0xf004,0x10004e80);
      (*(code *)uVar9)();
    }
    uVar27 = 0;
    if (piVar29 != (int *)0x0) {
      uVar27 = (uint)piVar25 / (uint)piVar29;
    }
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (uVar27 == 0) {
      uVar27 = 1;
    }
    if (local_48 == uVar18) {
      local_48 = uVar3;
      uStack_44 = uVar3;
      if (uVar27 <= uVar3) {
        local_48 = uVar27;
        uStack_44 = uVar27;
      }
    }
    else {
      uStack_44 = uVar27;
      if (local_48 == 0) {
        local_48 = uVar3;
        uStack_44 = uVar18;
      }
    }
  }
  if (((*(char *)(iVar17 + 0x786) != '\0') && (*(int *)(iVar17 + 0x7d4) != 0)) &&
     (*(int *)(iVar17 + 0x7d8) != 0)) {
    iVar14 = *(int *)(iVar17 + 0x7d4);
    iVar16 = *(int *)(iVar17 + 0x7d8);
  }
  *(ulonglong *)(local_8c + 2) = CONCAT44(iVar16,iVar14);
  *(ulonglong *)local_8c = CONCAT44(piVar29,piVar30);
  *(ulonglong *)(local_8c + 4) = CONCAT44(uStack_44,local_48);
  if (*local_90 != 0) {
    return 0;
  }
  uVar19 = FUN_1003c738();
  if ((uVar19 & 1) != 0) {
    return 0;
  }
  param_6[9] = puVar20[0x5b];
  iVar14 = puVar20[0x5c];
LAB_10004ac0:
  param_6[10] = iVar14;
  return 0;
}

