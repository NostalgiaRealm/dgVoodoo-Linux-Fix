/*
 * FUN_18012ed50 at 18012ed50
 * undefined FUN_18012ed50(void)
 * Address ranges: 18012ed50-18012f167
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18012ed50(undefined8 param_1,ulonglong param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  longlong lVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 local_c0;
  ulonglong local_b8;
  int local_b0;
  int iStack_ac;
  undefined4 local_a8;
  longlong *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 *local_70;
  code *local_68;
  undefined1 auStack_60 [16];
  uint local_50;
  uint uStack_4c;
  
  param_2 = param_2 & 0xffffffff;
  local_70 = &DAT_180247820;
  local_68 = (code *)__hybrid_os_arm64x_dispatch_icall;
  local_a8 = param_3;
  local_a0 = &DAT_180247820 + param_2 * 0x4c;
  uVar6 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar6,&local_90);
  if (((uint)local_90 == 0) || (local_90._4_4_ == 0)) {
    return 0;
  }
  uVar11 = (uint)(&DAT_180247998)[param_2 * 0x4c];
  uVar12 = *(uint *)((longlong)&DAT_180247998 + param_2 * 0x260 + 4);
  uVar7 = (&DAT_180247998)[param_2 * 0x4c];
  uVar1 = *(uint *)(DAT_180246920 + 0x864);
  uVar2 = *(uint *)(DAT_180246920 + 0x868);
  local_b0 = (int)uStack_88;
  iStack_ac = uStack_88._4_4_;
  lVar13 = DAT_180246920;
  if ((uVar1 < 0xfffffff8) || ((uVar1 != uVar2 || uVar1 == 0xfffffff9) && 0xff < uVar2)) {
    uVar15 = (uint)local_90;
    uVar14 = local_90._4_4_;
    if ((uVar1 != 0) && (uVar2 != 0)) {
      uVar15 = uVar1;
      uVar14 = uVar2;
    }
    goto LAB_18012eff8;
  }
  lVar16 = *(longlong *)((&DAT_180247820)[param_2 * 0x4c] + 8);
  uVar1 = *(uint *)(lVar16 + 100);
  uVar2 = *(uint *)(lVar16 + 0x68);
  if (uVar1 < 0xfffffff8) {
    bVar5 = false;
  }
  else {
    bVar5 = uVar1 == uVar2 && uVar1 != 0xfffffff9 || uVar2 < 0x100;
  }
  local_c0 = 0;
  if (!bVar5) {
    local_c0._0_4_ = 0;
    local_c0._4_4_ = 0;
    uVar15 = (uint)local_c0;
    uVar14 = local_c0._4_4_;
    goto LAB_18012eff8;
  }
  local_c0 = local_90;
  bVar5 = false;
  uVar3 = uVar7;
  local_b8 = uVar7;
  if (uVar1 != 0xfffffff8) {
    uVar3 = local_c0;
    if (uVar1 + 6 < 2) {
      bVar5 = uVar1 == 0xfffffffa;
      if ((0x9ff < (uint)uVar7) && (0x59f < uVar12)) {
        local_b8 = 0x5a000000a00;
      }
    }
    else if (uVar1 + 4 < 2) {
      bVar5 = uVar1 == 0xfffffffc;
      if ((0x77f < (uint)uVar7) && (0x437 < uVar12)) {
        local_b8 = 0x43800000780;
      }
    }
    else if (uVar1 == 0xfffffffe) {
      bVar5 = true;
    }
  }
  local_c0 = uVar3;
  uVar15 = *(uint *)(lVar16 + 0x1c);
  if ((uVar15 < 9) && ((0x188U >> (ulonglong)(uVar15 & 0x1f) & 1) != 0)) {
LAB_18012ef88:
    uVar7 = FUN_1802187e0(&local_c0,&local_b8);
LAB_18012ef94:
    uVar14 = (uint)(uVar7 >> 0x20);
  }
  else {
    if (uVar15 - 4 < 3) {
      if (((uint)local_c0 < 0x501) && (local_c0._4_4_ < 0x401)) {
        local_c0 = CONCAT44(local_c0._4_4_,(local_c0._4_4_ << 2) / 3);
      }
      goto LAB_18012ef88;
    }
    if (uVar15 < 2) goto LAB_18012ef88;
    if (uVar15 == 2) {
      uVar7 = local_b8;
      if (bVar5) {
        if ((uint)local_c0 == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18012ef1c);
          (*pcVar4)();
        }
        uVar15 = 0;
        if ((uint)local_c0 != 0) {
          uVar15 = (uint)local_b8 / (uint)local_c0;
        }
        if (local_c0._4_4_ == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18012ef30);
          (*pcVar4)();
        }
        uVar14 = 0;
        if (local_c0._4_4_ != 0) {
          uVar14 = (uint)(local_b8 >> 0x20) / local_c0._4_4_;
        }
        if (uVar15 == 0) {
          uVar15 = 1;
        }
        if (uVar14 == 0) {
          uVar14 = 1;
        }
        if (uVar14 <= uVar15) {
          uVar15 = uVar14;
        }
        uVar7 = (ulonglong)(uVar15 * (uint)local_c0);
        uVar14 = uVar15 * local_c0._4_4_;
        goto LAB_18012ef98;
      }
      goto LAB_18012ef94;
    }
    uVar7 = local_c0 & 0xffffffff;
    uVar14 = local_c0._4_4_;
  }
LAB_18012ef98:
  uVar15 = (uint)uVar7;
  if ((uVar1 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar1 + 8 & 0x1f) & 1) != 0)) {
    if (uVar2 - 2 < 0xfe) {
      uVar15 = uVar2 * uVar15;
      uVar14 = uVar2 * uVar14;
    }
  }
  else if (uVar1 == 0xfffffff9) {
    uVar15 = uVar2 * (uint)local_90;
    uVar14 = uVar2 * local_90._4_4_;
  }
LAB_18012eff8:
  local_50 = *(uint *)(*(longlong *)(*local_a0 + 8) + 0xa2);
  uVar1 = *(uint *)(*(longlong *)(*local_a0 + 8) + 0xa6);
  if ((local_50 == 0) || (uStack_4c = uVar1, uVar1 == 0)) {
    if (uVar15 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18012f01c);
      (*pcVar4)();
    }
    uVar2 = 0;
    if (uVar15 != 0) {
      uVar2 = uVar11 / uVar15;
    }
    if (uVar14 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18012f028);
      (*pcVar4)();
    }
    uVar11 = 0;
    if (uVar14 != 0) {
      uVar11 = uVar12 / uVar14;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (uVar11 == 0) {
      uVar11 = 1;
    }
    if (local_50 == uVar1) {
      local_50 = uVar2;
      uStack_4c = uVar2;
      if (uVar11 <= uVar2) {
        local_50 = uVar11;
        uStack_4c = uVar11;
      }
    }
    else {
      uStack_4c = uVar11;
      if (local_50 == 0) {
        local_50 = uVar2;
        uStack_4c = uVar1;
      }
    }
  }
  iVar9 = (int)uStack_88;
  iVar10 = uStack_88._4_4_;
  if (((*(char *)(lVar13 + 0x822) != '\0') && (*(int *)(lVar13 + 0x870) != 0)) &&
     (*(int *)(lVar13 + 0x874) != 0)) {
    iVar9 = *(int *)(lVar13 + 0x870);
    iVar10 = *(int *)(lVar13 + 0x874);
  }
  lVar16 = param_2 * 0x260;
  uStack_88 = CONCAT44(iStack_ac,local_b0);
  *(ulonglong *)(lVar16 + 0x1802479d4) = CONCAT44(iVar10,iVar9);
  *(ulonglong *)(&DAT_1802479cc + lVar16) = CONCAT44(uVar14,uVar15);
  *(ulonglong *)(&DAT_1802479dc + param_2 * 0x260) = CONCAT44(uStack_4c,local_50);
  local_a0[0x33] = uStack_88;
  local_a0[0x32] = local_90;
  local_70[param_2 * 0x4c + 0x34] = local_80;
  *(undefined4 *)(local_70 + param_2 * 0x4c + 0x35) = 0x2a;
  if (*(int *)(lVar13 + 0x89a) != 0) {
    *(int *)((longlong)&DAT_1802479c0 + lVar16 + 4) = *(int *)(lVar13 + 0x89a);
  }
  uVar6 = (*local_68)(0x18021e000);
  puVar8 = (undefined8 *)(*extraout_x11_00)(uVar6,auStack_60,local_a8);
  uVar6 = *puVar8;
  *(undefined8 *)(lVar16 + 0x1802479fc) = puVar8[1];
  *(undefined8 *)(&DAT_1802479f4 + lVar16) = uVar6;
  uVar6 = puVar8[2];
  (&DAT_180247a36)[lVar16] = 0;
  *(undefined8 *)(&DAT_180247a04 + param_2 * 0x260) = uVar6;
  return 1;
}

