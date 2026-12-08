/*
 * FUN_100d5cd0 at 100d5cd0
 * undefined FUN_100d5cd0(void)
 * Address ranges: 100d5cd0-100d62c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100d5cd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;
  bool bVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong extraout_x1;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  ulonglong extraout_x12;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  byte local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  uint local_e0;
  int local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  code *local_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  int local_b0;
  uint uStack_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  int local_9c;
  int *local_98;
  uint local_94;
  int *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_64;
  int local_5c;
  uint local_58;
  uint uStack_54;
  int local_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  
  iVar17 = -0x7789f794;
  if ((param_2 != 0) && (param_3 != 0)) {
    if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_10176b54 + 0x20) == 0)) {
      bVar4 = false;
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
    }
    else {
      bVar4 = true;
      iVar8 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
      if (iVar8 == 0) {
        FUN_10007280(0);
      }
    }
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_cc = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar8 = (*extraout_w11)(param_2);
    (*pcVar5)();
    iVar9 = (*extraout_w11_00)(param_3);
    if (iVar8 == iVar9) {
      switch(iVar9) {
      case 3:
      case 5:
        if ((((*(uint *)(*(int *)(param_2 + 0x10) + 0x30) >> 10 & 1) == 0) ||
            ((*(uint *)(*(int *)(param_3 + 0x10) + 0x30) >> 10 & 1) != 0)) &&
           (cVar6 = FUN_10020d78(param_3 + -0x78,param_2 + -0x78), cVar6 != '\0')) {
          iVar17 = 0;
        }
        break;
      case 4:
        if (((*(int *)(param_3 + -0x20) == *(int *)(param_2 + -0x20)) &&
            (*(int *)(param_3 + -0x18) == 0)) && (*(int *)(param_2 + -0x18) == 2)) {
          local_e4 = 0;
          local_e0 = 0;
          uVar2 = *(ushort *)(param_2 + -0x98);
          local_dc = 0;
          local_d8 = 0;
          local_ec = 0;
          local_e8 = 0;
          local_d4 = (uint)*(ushort *)(param_3 + -0x98);
          uVar13 = (uint)uVar2;
          uVar18 = uVar13 - local_d4;
          local_d0 = (uint)uVar2;
          if (uVar13 < local_d4) {
            uVar18 = 0;
          }
          iVar8 = *(ushort *)(param_3 + -0x98) - local_d0;
          iVar9 = param_3 + -200;
          if (uVar13 >= local_d4) {
            iVar8 = 0;
          }
          local_98 = (int *)(param_3 + -0x20);
          FUN_10022ca0(param_2 + -200,uVar18,&local_e8,&local_d8,&local_ec);
          FUN_10022ca0(iVar9,iVar8,&local_dc,&local_e0,&local_e4);
          if (((local_e8 != local_dc || local_d8 != local_e0) || local_ec != local_e4) &&
             ((uVar18 != 0 || (iVar8 != 0)))) {
            iVar8 = 0;
            uVar18 = 0;
            FUN_10022ca0(extraout_x12 & 0xffffffff,0,&local_e8,&local_d8,&local_ec);
            FUN_10022ca0(iVar9,extraout_x1 & 0xffffffff,&local_dc,&local_e0,&local_e4);
          }
          local_70 = 0;
          local_f0 = 1;
          local_64 = *(undefined8 *)(param_3 + -0x30);
          local_5c = *(int *)(param_3 + -0x28);
          local_68 = 0;
          if ((*(int *)(param_3 + -0x30) < 1 || *(int *)(param_3 + -0x2c) < 1) || local_5c < 1) {
            local_5c = 0;
            local_64 = 0;
          }
          local_90 = (int *)(param_2 + -0x50);
          local_88 = *(undefined8 *)local_90;
          local_80 = *(undefined8 *)(param_2 + -0x48);
          local_78 = *(undefined8 *)(param_2 + -0x40);
          if ((*(int *)(param_2 + -0x44) <= *local_90 ||
              *(int *)(param_2 + -0x40) <= *(int *)(param_2 + -0x4c)) ||
              *(int *)(param_2 + -0x3c) <= *(int *)(param_2 + -0x48)) {
            local_78 = 0;
            local_88 = 0;
            local_80 = 0;
          }
          FUN_100224f0(&local_70,&local_58,&local_88);
          pcVar5 = local_cc;
          uVar13 = local_d4;
          if (local_d0 < local_d4) {
            uVar13 = local_d0;
          }
          bVar3 = false;
          iVar16 = iVar17;
          if (uVar13 != 0) {
            local_e4 = -0x7789f794;
            local_a0 = uStack_44;
            local_d4 = local_58;
            uVar19 = 0;
            local_b0 = local_50;
            uStack_ac = uStack_4c;
            local_a4 = local_48;
            local_d8 = uStack_54;
            local_ec = param_3;
            local_e8 = iVar9;
            local_dc = param_2;
            local_d0 = uVar18;
            local_a8 = (1 << (ulonglong)(uVar18 & 0x1f)) - 1;
            local_9c = iVar8;
            local_94 = uVar13;
            do {
              iVar16 = local_e4;
              iVar9 = local_e8;
              param_3 = local_ec;
              if (local_f0 == 0) break;
              local_e0 = uVar19 + local_d0;
              uVar18 = (int)local_d4 >> (local_e0 & 0x1f);
              uVar13 = (int)local_d8 >> (local_e0 & 0x1f);
              local_c8 = CONCAT44(uVar13,uVar18);
              iVar17 = local_b0 >> (local_e0 & 0x1f);
              iVar8 = (int)uStack_ac >> (local_e0 & 0x1f);
              if ((uStack_ac & local_a8) != 0) {
                iVar8 = iVar8 + 1;
              }
              local_c0 = CONCAT44(iVar8,iVar17);
              iVar9 = (int)local_a4 >> (local_e0 & 0x1f);
              if ((local_a4 & local_a8) != 0) {
                iVar9 = iVar9 + 1;
              }
              iVar16 = (int)local_a0 >> (local_e0 & 0x1f);
              if ((local_a0 & local_a8) != 0) {
                iVar16 = iVar16 + 1;
              }
              local_b8 = CONCAT44(iVar16,iVar9);
              if ((iVar8 <= (int)uVar18 || iVar9 <= (int)uVar13) || iVar16 <= iVar17) {
                local_b8 = 0;
                local_c8 = 0;
                local_c0 = 0;
                iVar16 = 0;
                iVar8 = 0;
                uVar13 = 0;
                iVar9 = 0;
                iVar17 = 0;
                uVar18 = 0;
              }
              if ((((int)uVar18 < iVar8) && ((int)uVar13 < iVar9)) && (iVar17 < iVar16)) {
                local_cc = (code *)(uVar19 + local_9c);
                iVar16 = *(int *)(local_dc + local_e0 * 4 + -0x90);
                iVar1 = *(int *)(local_ec + (int)local_cc * 4 + -0x90);
                if (iVar16 != 0) {
                  FUN_1003f820(iVar16,*(undefined1 *)(iVar16 + 0x48));
                  uVar18 = (uint)local_c8;
                  uVar13 = local_c8._4_4_;
                  iVar17 = (int)local_c0;
                  iVar8 = local_c0._4_4_;
                  iVar9 = (int)local_b8;
                }
                if (*(int *)(*(int *)(iVar1 + 0x60) + 0x94) != 0) {
                  FUN_1003f820(iVar1,*(undefined1 *)(iVar1 + 0x48));
                  uVar18 = (uint)local_c8;
                  uVar13 = local_c8._4_4_;
                  iVar17 = (int)local_c0;
                  iVar8 = local_c0._4_4_;
                  iVar9 = (int)local_b8;
                }
                uVar11 = FUN_10003890(*local_98);
                uVar15 = uVar18;
                uVar14 = uVar13;
                if ((uVar11 & 1) != 0) {
                  uVar15 = uVar18 & 0xfffffffc;
                  local_c0 = CONCAT44(iVar8 + 3,(int)local_c0) & 0xfffffffcffffffff;
                  local_b8 = CONCAT44(local_b8._4_4_,iVar9 + 3) & 0xfffffffffffffffc;
                  uVar14 = uVar13 & 0xfffffffc;
                  local_c8 = CONCAT44(uVar13,uVar18) & 0xfffffffcfffffffc;
                }
                puVar12 = (undefined4 *)(local_dc + -0x34);
                uVar10 = (*pcVar5)();
                bVar7 = (*extraout_w11_01)(uVar10,local_cc,local_e0,*extraout_w8,*puVar12,&local_c8,
                                           uVar15,uVar14,iVar17);
                local_f0 = bVar7 & local_f0;
                bVar3 = true;
              }
              uVar19 = uVar19 + 1;
              iVar16 = local_e4;
              iVar9 = local_e8;
              param_3 = local_ec;
            } while (uVar19 < local_94);
          }
          local_90[0] = 0;
          local_90[1] = 0;
          local_90[2] = 0;
          local_90[3] = 0;
          local_90[4] = 0;
          local_90[5] = 0;
          if (bVar3) {
            iVar17 = 0;
            if (*(int *)(param_3 + -0xb4) != 0) {
              iVar17 = *(int *)(param_3 + -0xb4) + -0x66b4;
            }
            FUN_1000da70(iVar17,iVar9);
          }
          iVar17 = 0;
          if (local_f0 == 0) {
            iVar17 = iVar16;
          }
        }
      }
    }
    if (bVar4) {
      (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
    }
    else {
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
    }
  }
  return iVar17;
}

