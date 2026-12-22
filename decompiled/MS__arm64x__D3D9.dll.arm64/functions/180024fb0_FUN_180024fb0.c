/*
 * FUN_180024fb0 at 180024fb0
 * undefined FUN_180024fb0(void)
 * Address ranges: 180024fb0-180025393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180024fb0(undefined8 param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  code *pcVar8;
  bool bVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  longlong extraout_x14;
  longlong lVar19;
  int extraout_w15;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined1 auStack_70 [16];
  uint local_60;
  uint uStack_5c;
  
  uVar5 = (ulonglong)param_2;
  plVar11 = &DAT_18024c930 + uVar5 * 0x4c;
  (**(code **)(*(longlong *)*plVar11 + 0x90))((longlong *)*plVar11,&local_90);
  if (((uint)local_90 == 0) || (local_90._4_4_ == 0)) {
    return 0;
  }
  uVar6 = (&DAT_18024caa8)[uVar5 * 0x4c];
  uVar2 = *(uint *)((longlong)&DAT_18024caa8 + uVar5 * 0x260 + 4);
  uVar10 = (&DAT_18024caa8)[uVar5 * 0x4c];
  uVar1 = *(uint *)(DAT_180246e40 + 0x864);
  uVar3 = *(uint *)(DAT_180246e40 + 0x868);
  lVar19 = DAT_180246e40;
  iVar14 = uStack_88._4_4_;
  iVar13 = (int)uStack_88;
  if ((uVar1 < 0xfffffff8) || ((uVar1 != uVar3 || uVar1 == 0xfffffff9) && 0xff < uVar3)) {
    uVar18 = (uint)local_90;
    uVar17 = local_90._4_4_;
    if ((uVar1 != 0) && (uVar3 != 0)) {
      uVar18 = uVar1;
      uVar17 = uVar3;
    }
    goto LAB_180025240;
  }
  lVar16 = *(longlong *)(*plVar11 + 8);
  uVar1 = *(uint *)(lVar16 + 100);
  uVar3 = *(uint *)(lVar16 + 0x68);
  if (uVar1 < 0xfffffff8) {
    bVar9 = false;
  }
  else {
    bVar9 = uVar1 == uVar3 && uVar1 != 0xfffffff9 || uVar3 < 0x100;
  }
  local_a0 = 0;
  if (!bVar9) {
    local_a0._0_4_ = 0;
    local_a0._4_4_ = 0;
    uVar18 = (uint)local_a0;
    uVar17 = local_a0._4_4_;
    goto LAB_180025240;
  }
  local_a0 = local_90;
  bVar9 = false;
  uVar7 = uVar10;
  local_98 = uVar10;
  if (uVar1 != 0xfffffff8) {
    uVar7 = local_a0;
    if (uVar1 + 6 < 2) {
      bVar9 = uVar1 == 0xfffffffa;
      if ((0x9ff < (uint)uVar10) && (0x59f < uVar2)) {
        local_98 = 0x5a000000a00;
      }
    }
    else if (uVar1 + 4 < 2) {
      bVar9 = uVar1 == 0xfffffffc;
      if ((0x77f < (uint)uVar10) && (0x437 < uVar2)) {
        local_98 = 0x43800000780;
      }
    }
    else if (uVar1 == 0xfffffffe) {
      bVar9 = true;
    }
  }
  local_a0 = uVar7;
  uVar18 = *(uint *)(lVar16 + 0x1c);
  if ((uVar18 < 9) && ((0x188U >> (ulonglong)(uVar18 & 0x1f) & 1) != 0)) {
LAB_1800251d0:
    uVar10 = FUN_1800fc290(&local_a0,&local_98);
    lVar19 = extraout_x14;
    uStack_88._4_4_ = extraout_w15;
LAB_1800251dc:
    uVar17 = (uint)(uVar10 >> 0x20);
  }
  else {
    if (uVar18 - 4 < 3) {
      if (((uint)local_a0 < 0x501) && (local_a0._4_4_ < 0x401)) {
        local_a0 = CONCAT44(local_a0._4_4_,(local_a0._4_4_ << 2) / 3);
      }
      goto LAB_1800251d0;
    }
    if (uVar18 < 2) goto LAB_1800251d0;
    if (uVar18 == 2) {
      uVar10 = local_98;
      if (bVar9) {
        if ((uint)local_a0 == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180025164);
          (*pcVar8)();
        }
        uVar18 = 0;
        if ((uint)local_a0 != 0) {
          uVar18 = (uint)local_98 / (uint)local_a0;
        }
        if (local_a0._4_4_ == 0) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180025178);
          (*pcVar8)();
        }
        uVar17 = 0;
        if (local_a0._4_4_ != 0) {
          uVar17 = (uint)(local_98 >> 0x20) / local_a0._4_4_;
        }
        if (uVar18 == 0) {
          uVar18 = 1;
        }
        if (uVar17 == 0) {
          uVar17 = 1;
        }
        if (uVar17 <= uVar18) {
          uVar18 = uVar17;
        }
        uVar10 = (ulonglong)(uVar18 * (uint)local_a0);
        uVar17 = uVar18 * local_a0._4_4_;
        goto LAB_1800251e0;
      }
      goto LAB_1800251dc;
    }
    uVar10 = local_a0 & 0xffffffff;
    uVar17 = local_a0._4_4_;
  }
LAB_1800251e0:
  uVar18 = (uint)uVar10;
  if ((uVar1 + 8 < 8) && ((0xfdU >> (ulonglong)(uVar1 + 8 & 0x1f) & 1) != 0)) {
    if (uVar3 - 2 < 0xfe) {
      uVar18 = uVar3 * uVar18;
      uVar17 = uVar3 * uVar17;
    }
  }
  else if (uVar1 == 0xfffffff9) {
    uVar18 = uVar3 * (uint)local_90;
    uVar17 = uVar3 * local_90._4_4_;
  }
LAB_180025240:
  plVar11 = (longlong *)*plVar11;
  local_60 = *(uint *)(plVar11[1] + 0xa2);
  uVar1 = *(uint *)(plVar11[1] + 0xa6);
  if ((local_60 == 0) || (uStack_5c = uVar1, uVar1 == 0)) {
    if (uVar18 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x180025260);
      (*pcVar8)();
    }
    uVar3 = 0;
    if (uVar18 != 0) {
      uVar3 = (uint)uVar6 / uVar18;
    }
    if (uVar17 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0xf004,0x18002526c);
      (*pcVar8)();
    }
    uVar4 = 0;
    if (uVar17 != 0) {
      uVar4 = uVar2 / uVar17;
    }
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (uVar4 == 0) {
      uVar4 = 1;
    }
    if (local_60 == uVar1) {
      local_60 = uVar3;
      uStack_5c = uVar3;
      if (uVar4 <= uVar3) {
        local_60 = uVar4;
        uStack_5c = uVar4;
      }
    }
    else {
      uStack_5c = uVar4;
      if (local_60 == 0) {
        local_60 = uVar3;
        uStack_5c = uVar1;
      }
    }
  }
  if (((*(char *)(lVar19 + 0x822) != '\0') && (*(int *)(lVar19 + 0x870) != 0)) &&
     (*(int *)(lVar19 + 0x874) != 0)) {
    uStack_88._0_4_ = *(int *)(lVar19 + 0x870);
    uStack_88._4_4_ = *(int *)(lVar19 + 0x874);
  }
  lVar16 = (ulonglong)param_2 * 0x260;
  *(ulonglong *)(lVar16 + 0x18024cae4) = CONCAT44(uStack_88._4_4_,(int)uStack_88);
  *(ulonglong *)(&DAT_18024cadc + lVar16) = CONCAT44(uVar17,uVar18);
  *(ulonglong *)(&DAT_18024caec + (ulonglong)param_2 * 0x260) = CONCAT44(uStack_5c,local_60);
  uStack_88 = CONCAT44(iVar14,iVar13);
  (&DAT_18024cac8)[uVar5 * 0x4c] = uStack_88;
  (&DAT_18024cac0)[uVar5 * 0x4c] = local_90;
  (&DAT_18024cad0)[(ulonglong)param_2 * 0x4c] = local_80;
  (&DAT_18024cad8)[(ulonglong)param_2 * 0x98] = 0x2a;
  if (*(int *)(lVar19 + 0x89a) != 0) {
    *(int *)((longlong)&DAT_18024cad0 + lVar16 + 4) = *(int *)(lVar19 + 0x89a);
  }
  puVar12 = (undefined8 *)(**(code **)(*plVar11 + 0x88))(plVar11,auStack_70,param_3);
  uVar15 = *puVar12;
  *(undefined8 *)(lVar16 + 0x18024cb0c) = puVar12[1];
  *(undefined8 *)(&DAT_18024cb04 + lVar16) = uVar15;
  uVar15 = puVar12[2];
  (&DAT_18024cb46)[lVar16] = 0;
  *(undefined8 *)(&DAT_18024cb14 + (ulonglong)param_2 * 0x260) = uVar15;
  return 1;
}

