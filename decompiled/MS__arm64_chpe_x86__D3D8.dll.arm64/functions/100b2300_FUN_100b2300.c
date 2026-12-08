/*
 * FUN_100b2300 at 100b2300
 * undefined FUN_100b2300(void)
 * Address ranges: 100b2300-100b28c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b2300(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong extraout_x1;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined4 *extraout_w8;
  int iVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  ulonglong extraout_x12;
  int extraout_w13;
  ulonglong extraout_x13;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint local_ec;
  int local_e8;
  uint local_e4;
  uint local_e0;
  int local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int local_b0;
  code *local_ac;
  uint local_a8;
  uint local_a4;
  int *local_a0;
  uint local_9c;
  int *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_6c;
  int local_64;
  uint local_60;
  uint uStack_5c;
  int local_58;
  uint uStack_54;
  uint local_50;
  uint uStack_4c;
  
  iVar18 = -0x7789f794;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1013d014 + 0x20) == 0)) {
      bVar5 = false;
      *(undefined4 *)(DAT_1013d014 + 0x1c) = 1;
    }
    else {
      bVar5 = true;
      iVar8 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
      if (iVar8 == 0) {
        FUN_100065f0(0);
      }
    }
    pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_ac = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar8 = (*extraout_w11)(param_2);
    (*pcVar6)();
    iVar9 = (*extraout_w11_00)(param_3);
    if (iVar8 == iVar9) {
      switch(iVar9) {
      case 3:
      case 5:
        cVar7 = FUN_1001b7d8(param_3 + -0x78,param_2 + -0x78);
        if (cVar7 != '\0') {
          iVar18 = 0;
        }
        break;
      case 4:
        if (((*(int *)(param_3 + -0x20) == *(int *)(param_2 + -0x20)) &&
            (*(int *)(param_3 + -0x18) == 0)) && (*(int *)(param_2 + -0x18) == 2)) {
          local_ec = 0;
          local_e8 = 0;
          uVar3 = *(ushort *)(param_2 + -0x98);
          local_dc = 0;
          local_d8 = 0;
          local_e4 = 0;
          local_e0 = 0;
          local_d4 = (uint)*(ushort *)(param_3 + -0x98);
          uVar11 = uVar3 - local_d4;
          local_d0 = (uint)uVar3;
          local_b0 = *(ushort *)(param_3 + -0x98) - local_d0;
          if (uVar3 < local_d4) {
            uVar11 = 0;
          }
          else {
            local_b0 = 0;
          }
          uVar13 = param_3 - 200;
          local_a0 = (int *)(param_3 + -0x20);
          FUN_1001d640(param_2 + -200,uVar11,&local_dc,&local_e0,&local_e4);
          FUN_1001d640(uVar13,extraout_x13 & 0xffffffff,&local_e8,&local_ec,&local_d8);
          if (((local_dc != local_e8 || local_e0 != local_ec) || local_e4 != local_d8) &&
             ((uVar11 != 0 || (extraout_w13 != 0)))) {
            local_b0 = 0;
            uVar11 = 0;
            FUN_1001d640(extraout_x12 & 0xffffffff,0,&local_dc,&local_e0,&local_e4);
            FUN_1001d640(uVar13,extraout_x1 & 0xffffffff,&local_e8,&local_ec,&local_d8);
          }
          local_78 = 0;
          local_6c = *(undefined8 *)(param_3 + -0x30);
          local_64 = *(int *)(param_3 + -0x28);
          uVar20 = 1;
          local_70 = 0;
          if ((*(int *)(param_3 + -0x30) < 1 || *(int *)(param_3 + -0x2c) < 1) || local_64 < 1) {
            local_64 = 0;
            local_6c = 0;
          }
          local_98 = (int *)(param_2 + -0x50);
          local_90 = *(undefined8 *)local_98;
          local_88 = *(undefined8 *)(param_2 + -0x48);
          local_80 = *(undefined8 *)(param_2 + -0x40);
          if ((*(int *)(param_2 + -0x44) <= *local_98 ||
              *(int *)(param_2 + -0x40) <= *(int *)(param_2 + -0x4c)) ||
              *(int *)(param_2 + -0x3c) <= *(int *)(param_2 + -0x48)) {
            local_80 = 0;
            local_90 = 0;
            local_88 = 0;
          }
          FUN_1001ce70(&local_78,&local_60,&local_90);
          pcVar6 = local_ac;
          uVar15 = local_d4;
          if (local_d0 < local_d4) {
            uVar15 = local_d0;
          }
          bVar4 = false;
          iVar8 = iVar18;
          if (uVar15 != 0) {
            local_e8 = -0x7789f794;
            uVar19 = 0;
            local_e0 = uStack_54;
            local_dc = local_58;
            local_d8 = uStack_5c;
            local_a8 = local_50;
            local_a4 = uStack_4c;
            local_d4 = local_60;
            local_ec = uVar13;
            local_e4 = (1 << (ulonglong)(uVar11 & 0x1f)) - 1;
            local_d0 = uVar11;
            local_9c = uVar15;
            do {
              iVar8 = local_e8;
              uVar13 = local_ec;
              if (uVar20 == 0) break;
              uVar11 = uVar19 + local_d0;
              uVar13 = (int)local_d4 >> (uVar11 & 0x1f);
              uVar14 = (ulonglong)uVar13;
              uVar15 = (int)local_d8 >> (uVar11 & 0x1f);
              uVar16 = (ulonglong)uVar15;
              local_c8 = CONCAT44(uVar15,uVar13);
              iVar18 = local_dc >> (uVar11 & 0x1f);
              iVar8 = (int)local_e0 >> (uVar11 & 0x1f);
              if ((local_e0 & local_e4) != 0) {
                iVar8 = iVar8 + 1;
              }
              local_c0 = CONCAT44(iVar8,iVar18);
              iVar9 = (int)local_a8 >> (uVar11 & 0x1f);
              if ((local_a8 & local_e4) != 0) {
                iVar9 = iVar9 + 1;
              }
              iVar17 = (int)local_a4 >> (uVar11 & 0x1f);
              if ((local_a4 & local_e4) != 0) {
                iVar17 = iVar17 + 1;
              }
              local_b8 = CONCAT44(iVar17,iVar9);
              if ((iVar8 <= (int)uVar13 || iVar9 <= (int)uVar15) || iVar17 <= iVar18) {
                local_b8 = 0;
                local_c8 = 0;
                local_c0 = 0;
                iVar17 = 0;
                iVar8 = 0;
                uVar16 = 0;
                iVar9 = 0;
                iVar18 = 0;
                uVar14 = 0;
              }
              if ((((int)uVar14 < iVar8) && ((int)uVar16 < iVar9)) && (iVar18 < iVar17)) {
                iVar17 = uVar19 + local_b0;
                iVar1 = *(int *)(param_2 + uVar11 * 4 + -0x90);
                iVar2 = *(int *)(param_3 + iVar17 * 4 + -0x90);
                if (iVar1 != 0) {
                  FUN_100359b0(iVar1,*(undefined1 *)(iVar1 + 0x48));
                  iVar18 = (int)local_c0;
                  uVar14 = local_c8 & 0xffffffff;
                  uVar16 = local_c8 >> 0x20;
                  iVar8 = local_c0._4_4_;
                  iVar9 = (int)local_b8;
                }
                if (*(int *)(*(int *)(iVar2 + 0x60) + 0x94) != 0) {
                  FUN_100359b0(iVar2,*(undefined1 *)(iVar2 + 0x48));
                  iVar18 = (int)local_c0;
                  uVar14 = local_c8 & 0xffffffff;
                  uVar16 = local_c8 >> 0x20;
                  iVar8 = local_c0._4_4_;
                  iVar9 = (int)local_b8;
                }
                iVar1 = *local_a0;
                if ((((((iVar1 == 0x59565955 || iVar1 == 0x32595559) || iVar1 == 0x31545844) ||
                      iVar1 == 0x32545844) || iVar1 == 0x33545844) || iVar1 == 0x34545844) ||
                    iVar1 == 0x35545844) {
                  uVar13 = (uint)uVar14;
                  uVar14 = (ulonglong)(uVar13 & 0xfffffffc);
                  local_c0 = CONCAT44(iVar8 + 3,(undefined4)local_c0) & 0xfffffffcffffffff;
                  local_b8 = CONCAT44(local_b8._4_4_,iVar9 + 3) & 0xfffffffffffffffc;
                  uVar15 = (uint)uVar16;
                  uVar16 = (ulonglong)(uVar15 & 0xfffffffc);
                  local_c8 = CONCAT44(uVar15,uVar13) & 0xfffffffcfffffffc;
                }
                puVar12 = (undefined4 *)(param_2 + -0x34);
                uVar10 = (*pcVar6)();
                uVar11 = (*extraout_w11_01)(uVar10,iVar17,uVar11,*extraout_w8,*puVar12,&local_c8,
                                            uVar14 & 0xffffffff,uVar16 & 0xffffffff,iVar18);
                uVar20 = uVar11 & 0xff & uVar20;
                bVar4 = true;
              }
              uVar19 = uVar19 + 1;
              iVar8 = local_e8;
              uVar13 = local_ec;
            } while (uVar19 < local_9c);
          }
          local_98[0] = 0;
          local_98[1] = 0;
          local_98[2] = 0;
          local_98[3] = 0;
          local_98[4] = 0;
          local_98[5] = 0;
          if (bVar4) {
            iVar18 = 0;
            if (*(int *)(param_3 + -0xb4) != 0) {
              iVar18 = *(int *)(param_3 + -0xb4) + -0x58e0;
            }
            FUN_1000c880(iVar18,uVar13);
          }
          iVar18 = 0;
          if (uVar20 == 0) {
            iVar18 = iVar8;
          }
        }
      }
    }
    if (bVar5) {
      (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
    }
    else {
      *(undefined4 *)(DAT_1013d014 + 0x1c) = 0;
    }
  }
  return iVar18;
}

