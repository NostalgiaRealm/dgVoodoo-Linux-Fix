/*
 * FUN_10022ca0 at 10022ca0
 * undefined FUN_10022ca0(void)
 * Address ranges: 10022ca0-100235cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10022ca0(int param_1,int param_2,undefined8 param_3,undefined8 param_4,int param_5,uint param_6,
            undefined8 *param_7,undefined8 *param_8,undefined1 param_9,undefined4 param_10,
            uint param_11,undefined4 param_12,int param_13,undefined4 param_14,undefined8 *param_15)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  undefined8 *puVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined4 *puVar21;
  ulonglong uVar22;
  undefined4 *puVar23;
  undefined4 *puVar24;
  undefined4 *puVar25;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  int iVar26;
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
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  int local_e0;
  int local_dc;
  int local_d8;
  uint local_d4;
  undefined8 *local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined8 *puStack_bc;
  undefined8 *local_b8;
  undefined1 local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  uint3 local_88;
  undefined1 uStack_85;
  undefined1 local_84;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined4 local_6c;
  uint uStack_68;
  undefined4 local_64;
  undefined1 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_d8 = param_5;
  local_d4 = param_6;
  local_d0 = param_7;
  if (param_13 == 0) {
    param_13 = *(int *)(param_1 + 0x48);
  }
  else {
    puVar1 = (uint *)(param_1 + 0xcc);
    if (*puVar1 != 0) {
      uVar13 = 0;
      do {
        if (*(int *)(*(int *)(param_1 + 200) + uVar13 * 4) == param_13) {
          if (uVar13 != 0xffffffff) goto LAB_10022e40;
          break;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < *puVar1);
    }
    piVar7 = (int *)(param_1 + 200);
    puVar25 = (undefined4 *)(param_1 + 0xac);
    puVar24 = (undefined4 *)(param_1 + 0xa8);
    puVar23 = (undefined4 *)(param_1 + 0xc);
    puVar21 = (undefined4 *)(param_1 + 0x10);
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar10 = (*extraout_w11)(uVar11,param_13,*extraout_w8,*puVar21,*puVar23,*puVar24,*puVar25);
    if (cVar10 != '\0') {
      puVar2 = (uint *)(param_1 + 0xd0);
      uVar13 = *puVar2;
      if (*(uint *)(param_1 + 0xcc) == uVar13) {
        uVar18 = uVar13 << 1;
        if (uVar13 == 0) {
          uVar18 = 0x10;
        }
        iVar26 = uVar18 * 4;
        if (uVar18 >> 0x1e != 0) {
          iVar26 = -1;
        }
        iVar26 = FUN_10156250(iVar26);
        if (iVar26 == 0) goto LAB_10022e40;
        FUN_10156540(iVar26,*piVar7,((ulonglong)*puVar2 & 0x3fffffff) << 2);
        FUN_10156270(*piVar7);
        *piVar7 = iVar26;
        *puVar2 = uVar18;
      }
      *(int *)(*piVar7 + *puVar1 * 4) = param_13;
      *puVar1 = *puVar1 + 1;
    }
  }
LAB_10022e40:
  uVar11 = *(undefined4 *)(param_1 + 0x7c);
  local_e0 = *(int *)(param_1 + 0x10);
  local_c4 = *(undefined4 *)(param_1 + 0xc);
  uStack_c8 = *(undefined4 *)(param_1 + 0x6c);
  local_cc = *(undefined4 *)(param_1 + 0x70);
  iVar15 = *(int *)(param_1 + 100);
  iVar14 = *(int *)(param_1 + 0x4c);
  iVar19 = *(int *)(param_1 + 0x68);
  iVar3 = *(int *)(param_1 + 0x50);
  uVar16 = *(undefined4 *)(param_1 + 0x44);
  iVar26 = local_d8;
  if (local_d8 == -1) {
    uVar12 = (*pcVar8)();
    iVar26 = (*extraout_w11_00)(uVar12);
    if (iVar26 == 0) {
      iVar26 = 1;
    }
  }
  puVar25 = (undefined4 *)(param_2 + 4);
  uVar13 = local_d4;
  if (local_d4 == 0xffffffff) {
    uVar12 = (*pcVar8)();
    uVar13 = (*extraout_w11_01)(uVar12);
    if (uVar13 == 0) {
      uVar13 = 1;
    }
  }
  puVar9 = local_d0;
  uVar22 = (ulonglong)uVar13;
  local_c0 = *puVar25;
  puStack_bc = local_d0;
  local_b4 = param_9;
  local_b8 = param_8;
  (*pcVar8)();
  iVar26 = (*extraout_w11_02)(uVar16,param_13,iVar26,uVar22 & 0xffffffff,uVar11,local_e0,local_c4,
                              uStack_c8,local_cc);
  if (iVar26 == 0) {
    return 0;
  }
  (*pcVar8)();
  cVar10 = (*extraout_w11_03)(iVar26);
  if (cVar10 == '\0') {
    local_84 = 1;
    local_90 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    _local_88 = 0;
    if (puVar9 == (undefined8 *)0x0) {
      iVar6 = *(int *)(param_2 + 0x1c);
      iVar4 = *(int *)(param_2 + 0x18);
      if (iVar6 == 0) {
        iVar6 = 1;
      }
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      (*(code *)PTR_FUN_10191270)(&local_a0,0,0,iVar4,iVar6);
    }
    else {
      uStack_98 = puVar9[1];
      local_a0 = *puVar9;
    }
    local_88 = (uint3)(byte)local_88;
    if (param_8 == (undefined8 *)0x0) {
      (*pcVar8)();
      uVar11 = (*extraout_w11_04)(iVar26);
      (*pcVar8)();
      uVar12 = (*extraout_w11_05)(iVar26);
      (*(code *)PTR_FUN_10191270)(&local_b0,0,0,uVar12,uVar11);
    }
    else {
      uStack_a8 = param_8[1];
      local_b0 = *param_8;
    }
    (*pcVar8)();
    (*extraout_w11_06)(uVar16,0,0,0,0,iVar26,*puVar25,&local_b0);
  }
  (*(code *)PTR_FUN_101911c8)(&local_e0);
  uVar20 = (*(code *)PTR_FUN_1019122c)(0,param_13,&local_e0,1);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    uVar20 = SoftwareBreakpoint(0xf004,0x1002315c);
    (*(code *)uVar20)();
  }
  iVar6 = 0;
  if (iVar3 != 0) {
    iVar6 = (local_dc * iVar19) / iVar3;
  }
  if (iVar14 == 0) {
                    /* WARNING: Does not return */
    uVar20 = SoftwareBreakpoint(0xf004,0x10023178);
    (*(code *)uVar20)();
  }
  iVar19 = 0;
  if (iVar14 != 0) {
    iVar19 = (local_e0 * iVar15) / iVar14;
  }
  (*pcVar8)(uVar20,iVar19,iVar6);
  (*extraout_w11_07)(iVar26);
  (*pcVar8)();
  iVar14 = (*extraout_w11_08)(param_1);
  iVar15 = DAT_10195ad0;
  if (iVar14 != 0) {
    iVar19 = DAT_10195ad0 + 0x318;
    (*(code *)PTR_FUN_10191078)(iVar19);
    if (*(char *)(iVar15 + 0x759) != '\0') {
      (*(code *)PTR_FUN_1019125c)(iVar14,0x401,0x44454745,iVar26);
    }
    (*(code *)PTR_FUN_101910c4)(iVar19);
  }
  (*pcVar8)();
  iVar15 = (*extraout_w11_09)(param_1);
  if (iVar15 == 0) goto LAB_1002351c;
  (*pcVar8)();
  (*extraout_w11_10)(param_1);
  iVar14 = DAT_10195ad0;
  if (param_11 == 0) {
    param_11 = (uint)(*(char *)(DAT_10195ad0 + 0x7ea) != '\0');
  }
  uVar13 = *(uint *)(DAT_10195ad0 + 0x937);
  iVar19 = *(int *)(DAT_10195ad0 + 0x933);
  uVar11 = 0;
  if ((iVar19 == 3) || (iVar19 == 2 && *(int *)(param_2 + 0x34) == 0x10)) {
LAB_10023324:
    if (*(int *)(iVar14 + 0x92f) == 1) {
      uVar11 = 2;
    }
    else {
      uVar11 = 0;
      if (*(int *)(iVar14 + 0x92f) == 2) {
        uVar11 = 4;
      }
    }
    if (uVar13 == 0) {
      uVar16 = *puVar25;
      uVar18 = *(uint *)(param_2 + 0x18);
      uVar5 = *(uint *)(param_2 + 0x1c);
      (*pcVar8)();
      uVar17 = (*extraout_w11_12)(uVar16);
      if (uVar18 == 0) {
                    /* WARNING: Does not return */
        uVar20 = SoftwareBreakpoint(0xf004,0x10023398);
        (*(code *)uVar20)();
      }
      uVar13 = 0;
      if (uVar18 != 0) {
        uVar13 = uVar17 / uVar18;
      }
      (*pcVar8)();
      uVar18 = (*extraout_w11_13)(uVar16);
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        uVar20 = SoftwareBreakpoint(0xf004,0x100233d0);
        (*(code *)uVar20)();
      }
      uVar17 = 0;
      if (uVar5 != 0) {
        uVar17 = uVar18 / uVar5;
      }
      if (uVar13 == 0) {
        uVar13 = 1;
      }
      if (uVar17 == 0) {
        uVar17 = 1;
      }
      if (uVar17 <= uVar13) {
        uVar13 = uVar17;
      }
    }
  }
  else if (iVar19 == 1 && *(int *)(param_2 + 0x34) == 0x10) {
    puVar24 = (undefined4 *)(param_2 + 0x24);
    uVar16 = (*pcVar8)();
    cVar10 = (*extraout_w11_11)(uVar16,*extraout_w8_00,*puVar24);
    if (cVar10 != '\0') goto LAB_10023324;
  }
  puVar24 = (undefined4 *)(param_2 + 0x24);
  uVar16 = (*pcVar8)();
  (*extraout_w11_14)(uVar16,*extraout_w8_01,*puVar24,0);
  (*(code *)PTR_FUN_10191274)(&local_50);
  if ((param_15 != (undefined8 *)0x0) &&
     (iVar19 = (*(code *)PTR_FUN_10191214)(param_15), iVar19 == 0)) {
    if ((*(uint *)(iVar14 + 0x826) >> 2 & 1) == 0) {
      (*pcVar8)();
      cVar10 = (*extraout_w11_15)(iVar26);
      if (cVar10 == '\0') goto LAB_1002349c;
    }
    uStack_48 = param_15[1];
    local_50 = *param_15;
  }
LAB_1002349c:
  FUN_100421a0(param_2);
  uVar22 = FUN_100421a0(param_2);
  if ((uVar22 & 1) == 0) {
    local_64 = 0;
  }
  else {
    local_64 = *(undefined4 *)(iVar14 + 0x802);
  }
  local_60 = *(undefined1 *)(iVar14 + 0x7e7);
  local_80 = *puVar25;
  uStack_74 = uStack_48;
  local_7c = local_50;
  local_6c = uVar11;
  uStack_68 = uVar13;
  uVar11 = (*pcVar8)();
  (*extraout_w11_16)(uVar11,iVar15,iVar26,param_11,&local_80);
LAB_1002351c:
  (*pcVar8)();
  (*extraout_w11_17)(param_1);
  uVar11 = (*pcVar8)();
  iVar15 = (*extraout_w11_18)(uVar11);
  if (iVar15 != 1) {
    (*pcVar8)();
    (*extraout_w11_19)(iVar26);
  }
  return 1;
}

