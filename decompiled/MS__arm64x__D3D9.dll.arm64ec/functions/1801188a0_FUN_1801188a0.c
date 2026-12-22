/*
 * FUN_1801188a0 at 1801188a0
 * undefined FUN_1801188a0(void)
 * Address ranges: 1801188a0-1801189a7;1801189b8-180118fab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801188a0(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,int param_5,
             int param_6,undefined8 *param_7,undefined8 *param_8,undefined1 param_9,int param_10,
             longlong param_11,undefined8 *param_12)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  code *pcVar9;
  char cVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  uint uVar20;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined8 *local_b0;
  longlong local_a8;
  undefined8 *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  uint3 local_68;
  undefined1 uStack_65;
  undefined1 local_64;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  undefined1 local_48;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  local_a0 = param_7;
  if (param_11 == 0) {
    param_11 = *(longlong *)(param_1 + 0x88);
  }
  else {
    uVar18 = 0;
    if (*(uint *)(param_1 + 0x118) != 0) {
      do {
        if (*(longlong *)(*(longlong *)(param_1 + 0x110) + uVar18 * 8) == param_11) {
          if ((int)uVar18 != -1) goto LAB_1801189d8;
          break;
        }
        uVar20 = (int)uVar18 + 1;
        uVar18 = (ulonglong)uVar20;
      } while (uVar20 < *(uint *)(param_1 + 0x118));
    }
    uVar16 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    cVar10 = (*extraout_x11)(uVar16,param_11,*(undefined4 *)(param_1 + 0xc0),
                             *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x14),
                             *(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xf0));
    if (cVar10 != '\0') {
      iVar15 = *(int *)(param_1 + 0x11c);
      if (*(int *)(param_1 + 0x118) == iVar15) {
        uVar20 = iVar15 << 1;
        if (iVar15 == 0) {
          uVar20 = 0x10;
        }
        lVar19 = CONCAT44(0,uVar20) << 3;
        auVar5._8_8_ = 0;
        auVar5._0_8_ = CONCAT44(0,uVar20);
        if (SUB168(auVar5 * ZEXT816(8),8) != 0) {
          lVar19 = -1;
        }
        lVar19 = FUN_18021c090(lVar19);
        if (lVar19 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar19,*(undefined8 *)(param_1 + 0x110),
                              (ulonglong)*(uint *)(param_1 + 0x11c) << 3);
        }
      }
      else {
        *(longlong *)(*(longlong *)(param_1 + 0x110) + (ulonglong)*(uint *)(param_1 + 0x118) * 8) =
             param_11;
        *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
      }
    }
  }
LAB_1801189d8:
  iVar15 = *(int *)(param_1 + 0xa8);
  local_b8 = *(undefined4 *)(param_1 + 0x14);
  uStack_b4 = *(undefined4 *)(param_1 + 0x18);
  uStack_bc = *(undefined4 *)(param_1 + 0xb0);
  local_c0 = *(undefined4 *)(param_1 + 0xb4);
  local_d0 = CONCAT44(local_d0._4_4_,*(undefined4 *)(param_1 + 0xc0));
  uVar16 = *(undefined8 *)(param_1 + 0x80);
  local_b0 = (undefined8 *)CONCAT44(local_b0._4_4_,*(undefined4 *)(param_1 + 0xac));
  iVar1 = *(int *)(param_1 + 0x90);
  local_a8 = CONCAT44(local_a8._4_4_,*(undefined4 *)(param_1 + 0x94));
  if (param_5 == -1) {
    (*(code *)puVar6)(0x18021e000);
    param_5 = (*extraout_x11_00)();
    if (param_5 == 0) {
      param_5 = 1;
    }
  }
  if (param_6 == -1) {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_01)();
  }
  puVar8 = local_a0;
  local_60 = *(undefined8 *)(param_2 + 8);
  puStack_58 = local_a0;
  local_48 = param_9;
  local_50 = param_8;
  (*(code *)puVar6)(0x18021e000);
  lVar19 = (*extraout_x11_02)(uVar16,param_11,param_5);
  if (lVar19 == 0) {
    return 0;
  }
  (*(code *)puVar6)(0x18021e000);
  cVar10 = (*extraout_x11_03)();
  if (cVar10 == '\0') {
    local_64 = 1;
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    _local_68 = 0;
    if (puVar8 == (undefined8 *)0x0) {
      iVar4 = *(int *)(param_2 + 0x24);
      iVar3 = *(int *)(param_2 + 0x28);
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      thunk_FUN_18021d300(&local_80,0,0,iVar4,iVar3);
    }
    else {
      uStack_78 = puVar8[1];
      local_80 = *puVar8;
    }
    local_68 = (uint3)(byte)local_68;
    if (param_8 == (undefined8 *)0x0) {
      (*(code *)puVar6)(0x18021e000);
      uVar11 = (*extraout_x11_04)(lVar19);
      (*(code *)puVar6)(0x18021e000);
      uVar12 = (*extraout_x11_05)(lVar19);
      thunk_FUN_18021d300(&local_90,0,0,uVar12,uVar11);
    }
    else {
      uStack_88 = param_8[1];
      local_90 = *param_8;
    }
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_06)(uVar16,0,0,0,0,lVar19,*(undefined8 *)(param_2 + 8),&local_90);
  }
  thunk_FUN_18021d3b4(&local_d0);
  uVar16 = thunk_FUN_18021d65c(0,param_11,&local_d0,1);
  if ((int)local_a8 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180118c18);
    (*pcVar9)();
  }
  iVar3 = 0;
  if ((int)local_a8 != 0) {
    iVar3 = (local_d0._4_4_ * (int)local_b0) / (int)local_a8;
  }
  if (iVar1 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180118c34);
    (*pcVar9)();
  }
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = ((int)local_d0 * iVar15) / iVar1;
  }
  (*(code *)puVar6)(0x18021e000,uVar16,iVar4,iVar3);
  (*extraout_x11_07)(lVar19);
  (*(code *)puVar6)(0x18021e000);
  lVar17 = (*extraout_x11_08)(param_1);
  lVar7 = DAT_180246920;
  if (lVar17 != 0) {
    thunk_FUN_18021cdd8(DAT_180246920 + 0x388);
    if (*(char *)(lVar7 + 0x7e9) != '\0') {
      thunk_FUN_18021d670(lVar17,0x401,0x44454745,lVar19);
    }
    thunk_FUN_18021cdec(lVar7 + 0x388);
  }
  (*(code *)puVar6)(0x18021e000);
  local_a8 = (*extraout_x11_09)(param_1);
  local_b0 = &DAT_180247820;
  if (local_a8 == 0) goto LAB_180118f1c;
  (*(code *)puVar6)(0x18021e000);
  uVar18 = (*extraout_x11_10)(param_1);
  lVar7 = DAT_180246920;
  local_a0 = (undefined8 *)(&DAT_180247820)[(uVar18 & 0xffffffff) * 0x4c];
  if ((param_10 == 0) && (*(char *)(DAT_180246920 + 0x886) != '\0')) {
    param_10 = 1;
  }
  uVar20 = *(uint *)(DAT_180246920 + 0x9d3);
  iVar15 = *(int *)(DAT_180246920 + 0x9cf);
  uVar11 = 0;
  if ((iVar15 == 3) || (iVar15 == 2 && *(int *)(param_2 + 0x40) == 0x10)) {
LAB_180118d80:
    if (*(int *)(lVar7 + 0x9cb) == 1) {
      uVar11 = 2;
    }
    else {
      uVar11 = 0;
      if (*(int *)(lVar7 + 0x9cb) == 2) {
        uVar11 = 4;
      }
    }
    if (uVar20 == 0) {
      uVar14 = *(uint *)(param_2 + 0x24);
      uVar16 = *(undefined8 *)(param_2 + 8);
      uVar2 = *(uint *)(param_2 + 0x28);
      (*(code *)puVar6)(0x18021e000);
      uVar13 = (*extraout_x11_12)(uVar16);
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180118de4);
        (*pcVar9)();
      }
      uVar20 = 0;
      if (uVar14 != 0) {
        uVar20 = uVar13 / uVar14;
      }
      (*(code *)puVar6)(0x18021e000);
      uVar14 = (*extraout_x11_13)(uVar16);
      if (uVar2 == 0) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x180118e14);
        (*pcVar9)();
      }
      uVar13 = 0;
      if (uVar2 != 0) {
        uVar13 = uVar14 / uVar2;
      }
      if (uVar20 == 0) {
        uVar20 = 1;
      }
      if (uVar13 == 0) {
        uVar13 = 1;
      }
      if (uVar13 <= uVar20) {
        uVar20 = uVar13;
      }
    }
  }
  else if (iVar15 == 1 && *(int *)(param_2 + 0x40) == 0x10) {
    uVar16 = (*(code *)puVar6)(0x18021e000);
    cVar10 = (*extraout_x11_11)(uVar16,*(undefined4 *)(param_2 + 0x2c),
                                *(undefined4 *)(param_2 + 0x30));
    if (cVar10 != '\0') goto LAB_180118d80;
  }
  uVar16 = (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_14)(uVar16,*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_2 + 0x30),0);
  thunk_FUN_18021d2d8(&local_d0);
  if ((param_12 != (undefined8 *)0x0) && (iVar15 = thunk_FUN_18021d404(), iVar15 == 0)) {
    if ((*(uint *)(lVar7 + 0x8c2) >> 2 & 1) == 0) {
      (*(code *)puVar6)(0x18021e000);
      cVar10 = (*extraout_x11_15)(lVar19);
      if (cVar10 == '\0') goto LAB_180118eac;
    }
    uStack_c8 = param_12[1];
    local_d0 = *param_12;
  }
LAB_180118eac:
  FUN_180132a10(param_2);
  uVar18 = FUN_180132a10(param_2);
  if ((uVar18 & 1) == 0) {
    uVar12 = 0;
  }
  else {
    uVar12 = *(undefined4 *)(lVar7 + 0x89e);
  }
  local_90 = *(undefined8 *)(param_2 + 8);
  uStack_78 = CONCAT44(uVar20,uVar11);
  local_70._0_5_ = CONCAT14(*(undefined1 *)(lVar7 + 0x883),uVar12);
  local_80 = uStack_c8;
  uStack_88 = local_d0;
  uVar16 = (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_16)(uVar16,local_a8,lVar19,param_10,&local_90);
LAB_180118f1c:
  (*(code *)puVar6)(0x18021e000);
  (*extraout_x11_17)(param_1);
  (*(code *)puVar6)(0x18021e000);
  iVar15 = (*extraout_x11_18)();
  if (iVar15 != 1) {
    (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_19)(lVar19);
  }
  return 1;
}

