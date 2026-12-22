/*
 * FUN_18019a890 at 18019a890
 * undefined FUN_18019a890(void)
 * Address ranges: 18019a890-18019acc3;18019ace8-18019ad93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18019a890(code *param_1,ulonglong param_2,int param_3,longlong param_4,int param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong extraout_x1;
  code **ppcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint extraout_w11;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong extraout_x11_01;
  code *extraout_x11_02;
  int extraout_w15;
  undefined8 uVar12;
  uint uVar13;
  ulonglong uVar14;
  undefined1 auVar15 [16];
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  code *local_60;
  uint local_58;
  int local_54;
  code *local_50;
  uint local_48;
  int local_44;
  
  uVar3 = (uint)param_2;
  FUN_1801fb1d8(*(undefined8 *)(param_1 + -0x90),param_2,param_1 + -0xe0);
  FUN_180198a50(param_1 + -0xe0,0);
  uVar14 = (ulonglong)(uVar3 + *(int *)(param_1 + -0xa4) * param_3);
  if (((*(longlong *)(param_1 + -0x28) == 0) ||
      (iVar5 = thunk_FUN_18021d404(*(longlong *)(param_1 + -0x50) + uVar14 * 0x28 + 0x18),
      iVar5 == 0)) && (2 < *(int *)(param_1 + -0x9c) - 3U)) {
    uVar9 = *(uint *)(param_1 + -0xb4);
    iVar5 = *param_6;
    uVar11 = param_6[2];
    uVar13 = param_6[3];
    bVar1 = (&DAT_180226c98)[uVar9];
    uVar7 = *(uint *)(&DAT_1802270b0 + (ulonglong)uVar9 * 4);
    uVar10 = (uint)(byte)(&DAT_180226c68)[uVar9];
    uVar6 = FUN_1801bac20(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xbc),param_2 & 0xffffffff);
    uVar9 = uVar6;
    if (uVar7 < 8) {
      if (uVar10 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18019a994);
        (*pcVar4)();
      }
      uVar9 = 0;
      if (uVar10 != 0) {
        uVar9 = uVar6 / uVar10;
      }
    }
    uVar6 = extraout_w11;
    if (iVar5 != 0) {
      uVar6 = extraout_w15 + 1;
      FUN_18019a3c8(param_1 + -0xe0);
    }
    if ((uVar6 < uVar13) && (FUN_18019a3c8(param_1 + -0xe0), uVar6 = uVar13, uVar11 == uVar9)) {
      uVar6 = uVar13 + 1;
    }
    if (uVar13 == uVar6) {
      FUN_18019a3c8(param_1 + -0xe0);
    }
    uVar11 = param_6[1];
    if (uVar7 < 8) {
      uVar11 = uVar11 * bVar1;
    }
    local_50 = (code *)((ulonglong)uVar11 << 0x20);
    local_48 = *(uint *)(param_1 + -0xbc) >> (ulonglong)(uVar3 & 0x1f);
    if (local_48 == 0) {
      local_48 = 1;
    }
    local_44 = param_6[3] + 1;
    if (uVar7 < 8) {
      local_44 = (uint)bVar1 + param_6[3] * (uint)bVar1;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    ppcVar8 = &local_50;
    pcVar4 = extraout_x11;
LAB_18019ab6c:
    (*pcVar4)(param_1 + -0xe0,uVar14,ppcVar8);
    uVar12 = 1;
  }
  else {
    auVar15 = FUN_180199260(param_1 + -0xe0,param_2 & 0xffffffff,param_3);
    if ((auVar15._0_8_ & 1) != 0) {
      local_50 = (code *)__hybrid_os_arm64x_dispatch_icall;
      uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)
                         (0x18021e000,*(undefined8 *)(*(longlong *)(param_1 + -0x88) + 8),
                          auVar15._8_8_,uVar3 + *(int *)(param_1 + -0xa4) * param_3);
      iVar5 = (*extraout_x11_00)(uVar12,*(undefined8 *)(param_1 + -0x28));
      if (-1 < iVar5) {
        uVar13 = *(uint *)(param_1 + -0xb4);
        bVar1 = (&DAT_180226c98)[uVar13];
        uVar11 = *(uint *)(&DAT_1802270b0 + (ulonglong)uVar13 * 4);
        if (uVar11 == 0x18) {
          uVar11 = 0x20;
        }
        uVar9 = uVar11 >> 3;
        if (uVar11 < 8) {
          uVar9 = *(uint *)(&DAT_180226bc0 + (ulonglong)uVar13 * 4);
        }
        uVar7 = FUN_1801bac20(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xbc),param_2 & 0xffffffff,
                              uVar9);
        uVar13 = uVar7;
        if (uVar11 < 8) {
          bVar2 = (&DAT_180226c68)[extraout_x11_01 & 0xffffffff];
          if (bVar2 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x18019ac44);
            (*pcVar4)();
          }
          uVar13 = 0;
          if (bVar2 != 0) {
            uVar13 = uVar7 / bVar2;
          }
        }
        uVar7 = param_6[1];
        uVar6 = (uint)bVar1;
        if (uVar7 <= (uint)param_6[3]) {
          if (uVar7 == param_6[3]) {
            uVar13 = param_6[2];
          }
          uVar3 = *param_6 * uVar9;
          local_60 = param_1;
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(CONCAT44(uStack_8c,local_90) + (ulonglong)uVar3 +
                              (ulonglong)(uVar7 * local_88),
                              param_4 + (ulonglong)uVar3 + (ulonglong)(uVar7 * param_5),
                              (uVar13 - *param_6) * uVar9);
        }
        uVar12 = FUN_1801992f0(param_1 + -0xe0,param_2 & 0xffffffff,param_3);
        uVar13 = param_6[1];
        if (uVar11 < 8) {
          uVar13 = uVar13 * uVar6;
        }
        local_60 = (code *)((ulonglong)uVar13 << 0x20);
        local_58 = *(uint *)(param_1 + -0xbc) >> (ulonglong)(uVar3 & 0x1f);
        if (local_58 == 0) {
          local_58 = 1;
        }
        local_54 = param_6[3] + 1;
        if (uVar11 < 8) {
          local_54 = uVar6 + param_6[3] * uVar6;
        }
        (*local_50)(uVar12,uVar3 + *(int *)(param_1 + -0xa4) * param_3);
        ppcVar8 = &local_60;
        uVar14 = extraout_x1;
        pcVar4 = extraout_x11_02;
        goto LAB_18019ab6c;
      }
    }
    uVar12 = 0;
  }
  thunk_FUN_18021cdec(*(longlong *)(param_1 + -0x90) + 0x620);
  return uVar12;
}

