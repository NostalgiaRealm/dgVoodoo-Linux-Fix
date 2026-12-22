/*
 * FUN_1003d0d0 at 1003d0d0
 * undefined FUN_1003d0d0(void)
 * Address ranges: 1003d0d0-1003d553
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003d0d0(undefined8 param_1,int param_2,ulonglong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  bool bVar7;
  bool bVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  int extraout_w15;
  int iVar17;
  undefined8 local_b0;
  undefined8 local_a8;
  int *local_a0;
  code *local_9c;
  undefined4 local_98;
  uint local_90;
  uint uStack_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 auStack_60 [16];
  uint local_50;
  uint uStack_4c;
  
  local_98 = (undefined4)param_3;
  iVar5 = param_2 * 0x230;
  local_9c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_a0 = &DAT_10196380 + param_2 * 0x8c;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar9,&local_80,param_3 & 0xffffffff);
  if (((uint)local_80 == 0) || (local_80._4_4_ == 0)) {
    return 0;
  }
  uVar14 = *(uint *)(&DAT_101964e4 + param_2 * 0x46);
  uVar15 = *(uint *)((int)&DAT_101964e4 + iVar5 + 4);
  uVar6 = (&DAT_101964e4)[param_2 * 0x46];
  uVar1 = *(uint *)(DAT_10195ad0 + 0x7cc);
  uVar2 = *(uint *)(DAT_10195ad0 + 0x7c8);
  iVar17 = DAT_10195ad0;
  iVar13 = (int)uStack_78;
  iVar12 = uStack_78._4_4_;
  local_90 = uVar14;
  uStack_8c = uVar15;
  if ((uVar2 < 0xfffffff8) || ((uVar2 != uVar1 || uVar2 == 0xfffffff9) && 0xff < uVar1)) {
    uVar10 = (uint)local_80;
    uVar16 = local_80._4_4_;
    if ((uVar2 != 0) && (uVar1 != 0)) {
      uVar10 = uVar2;
      uVar16 = uVar1;
    }
    goto LAB_1003d3c0;
  }
  local_a8 = local_80;
  iVar3 = *(int *)((&DAT_10196380)[param_2 * 0x8c] + 4);
  uVar1 = *(uint *)(iVar3 + 0x68);
  uVar2 = *(uint *)(iVar3 + 100);
  if (uVar2 < 0xfffffff8) {
    bVar8 = false;
  }
  else {
    bVar8 = uVar2 == uVar1 && uVar2 != 0xfffffff9 || uVar1 < 0x100;
  }
  local_b0 = 0;
  if (!bVar8) {
    local_b0._0_4_ = 0;
    local_b0._4_4_ = 0;
    uVar10 = (uint)local_b0;
    uVar16 = local_b0._4_4_;
    goto LAB_1003d3c0;
  }
  local_b0 = local_80;
  if (uVar2 == 0xfffffff8) {
    bVar8 = false;
    local_b0 = uVar6;
    local_a8 = uVar6;
  }
  else if (uVar2 + 6 < 2) {
    bVar8 = uVar2 == 0xfffffffa;
    local_a8 = uVar6;
    if (0x9ff < uVar14) {
      bVar7 = 0x59f < uVar15;
      local_a8 = 0x5a000000a00;
LAB_1003d258:
      if (!bVar7) {
        local_a8 = uVar6;
      }
    }
  }
  else if (uVar2 + 4 < 2) {
    bVar8 = uVar2 == 0xfffffffc;
    local_a8 = uVar6;
    if (0x77f < uVar14) {
      bVar7 = 0x437 < uVar15;
      local_a8 = 0x43800000780;
      goto LAB_1003d258;
    }
  }
  else {
    local_b0 = local_a8;
    if (uVar2 + 2 < 2) {
      bVar8 = uVar2 == 0xfffffffe;
      local_a8 = uVar6;
    }
    else {
      bVar8 = false;
      local_a8 = uVar6;
    }
  }
  uVar4 = *(uint *)(iVar3 + 0x1c);
  if ((uVar4 < 9) && ((0x188U >> (ulonglong)(uVar4 & 0x1f) & 1) != 0)) {
LAB_1003d340:
    uVar6 = FUN_10152288(&local_b0,&local_a8,bVar8);
    iVar17 = extraout_w15;
LAB_1003d350:
    uVar10 = (uint)uVar6;
    uVar16 = (uint)((ulonglong)uVar6 >> 0x20);
  }
  else {
    if (uVar4 - 4 < 3) {
      if (((uint)local_b0 < 0x501) && (local_b0._4_4_ < 0x401)) {
        local_b0 = CONCAT44(local_b0._4_4_,(local_b0._4_4_ << 2) / 3);
      }
      goto LAB_1003d340;
    }
    if (uVar4 < 2) goto LAB_1003d340;
    uVar10 = (uint)local_b0;
    uVar16 = local_b0._4_4_;
    if (uVar4 == 2) {
      uVar6 = local_a8;
      if (bVar8 != false) {
        if ((uint)local_b0 == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x1003d2d4);
          (*(code *)uVar6)();
        }
        uVar16 = 0;
        if ((uint)local_b0 != 0) {
          uVar16 = (uint)local_a8 / (uint)local_b0;
        }
        if (local_b0._4_4_ == 0) {
                    /* WARNING: Does not return */
          uVar6 = SoftwareBreakpoint(0xf004,0x1003d2e8);
          (*(code *)uVar6)();
        }
        uVar10 = 0;
        if (local_b0._4_4_ != 0) {
          uVar10 = (uint)((ulonglong)local_a8 >> 0x20) / local_b0._4_4_;
        }
        if (uVar16 == 0) {
          uVar16 = 1;
        }
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        if (uVar10 <= uVar16) {
          uVar16 = uVar10;
        }
        uVar10 = uVar16 * (uint)local_b0;
        uVar16 = uVar16 * local_b0._4_4_;
        goto LAB_1003d35c;
      }
      goto LAB_1003d350;
    }
  }
LAB_1003d35c:
  if ((uVar2 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar2 + 8 & 0x1f) & 1) != 0)) {
    if (uVar1 - 2 < 0xfe) {
      uVar10 = uVar1 * uVar10;
      uVar16 = uVar1 * uVar16;
    }
  }
  else if (uVar2 == 0xfffffff9) {
    uVar10 = uVar1 * (uint)local_80;
    uVar16 = uVar1 * local_80._4_4_;
  }
LAB_1003d3c0:
  local_50 = *(uint *)(*(int *)(*local_a0 + 4) + 0xa2);
  uVar1 = *(uint *)(*(int *)(*local_a0 + 4) + 0xa6);
  if ((local_50 == 0) || (uStack_4c = uVar1, uVar1 == 0)) {
    if (uVar10 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x1003d3f0);
      (*(code *)uVar6)();
    }
    uVar2 = 0;
    if (uVar10 != 0) {
      uVar2 = uVar14 / uVar10;
    }
    if (uVar16 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x1003d3fc);
      (*(code *)uVar6)();
    }
    uVar14 = 0;
    if (uVar16 != 0) {
      uVar14 = uVar15 / uVar16;
    }
    if (uVar2 == 0) {
      uVar2 = 1;
    }
    if (uVar14 == 0) {
      uVar14 = 1;
    }
    if (local_50 == uVar1) {
      local_50 = uVar2;
      uStack_4c = uVar2;
      if (uVar14 <= uVar2) {
        local_50 = uVar14;
        uStack_4c = uVar14;
      }
    }
    else {
      uStack_4c = uVar14;
      if (local_50 == 0) {
        local_50 = uVar2;
        uStack_4c = uVar1;
      }
    }
  }
  if (((*(char *)(iVar17 + 0x786) != '\0') && (*(int *)(iVar17 + 0x7d4) != 0)) &&
     (*(int *)(iVar17 + 0x7d8) != 0)) {
    iVar13 = *(int *)(iVar17 + 0x7d4);
    uStack_78._4_4_ = *(int *)(iVar17 + 0x7d8);
  }
  iVar3 = param_2 * 0x230;
  *(ulonglong *)(iVar3 + 0x10196520) = CONCAT44(uStack_78._4_4_,iVar13);
  *(ulonglong *)(&DAT_10196518 + iVar3) = CONCAT44(uVar16,uVar10);
  *(ulonglong *)(&DAT_10196528 + iVar3) = CONCAT44(uStack_4c,local_50);
  uStack_78 = CONCAT44(iVar12,(int)uStack_78);
  (&DAT_10196504)[param_2 * 0x46] = uStack_78;
  *(undefined8 *)(&DAT_101964fc + param_2 * 0x8c) = local_80;
  (&DAT_1019650c)[param_2 * 0x46] = local_70;
  (&DAT_10196514)[param_2 * 0x8c] = 0x2a;
  if (*(int *)(iVar17 + 0x7fe) != 0) {
    *(int *)((int)&DAT_1019650c + iVar5 + 4) = *(int *)(iVar17 + 0x7fe);
  }
  uVar9 = (*local_9c)();
  puVar11 = (undefined8 *)(*extraout_w11_00)(uVar9,auStack_60,local_98);
  uVar6 = *puVar11;
  *(undefined8 *)(iVar5 + 0x10196548) = puVar11[1];
  *(undefined8 *)(&DAT_10196540 + iVar5) = uVar6;
  *(undefined8 *)(&DAT_10196550 + param_2 * 0x230) = puVar11[2];
  (&DAT_10196572)[param_2 * 0x230] = 0;
  return 1;
}

