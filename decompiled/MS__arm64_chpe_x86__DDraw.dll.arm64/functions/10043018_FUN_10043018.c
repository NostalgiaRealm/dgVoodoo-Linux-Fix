/*
 * FUN_10043018 at 10043018
 * undefined FUN_10043018(void)
 * Address ranges: 10043018-100437af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10043018(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6,
                uint param_7)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  uint uVar16;
  int extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar18;
  undefined8 uVar17;
  undefined8 uVar19;
  undefined1 auStack_110 [4];
  int *local_10c;
  int local_108;
  undefined4 *local_104;
  code *local_100;
  int *local_fc;
  int local_f8;
  undefined4 local_f4;
  uint local_f0;
  uint uStack_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int iStack_dc;
  undefined1 auStack_d8 [8];
  ulonglong local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int iStack_9c;
  uint local_98;
  uint uStack_94;
  uint local_90;
  uint uStack_8c;
  uint local_88;
  int iStack_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  
  local_108 = param_4;
  FUN_1003c948(auStack_110);
  FUN_100b7c10(auStack_d8);
  local_10c = (int *)(*(uint *)(param_1 + 0x104) & 0x40);
  if ((param_7 & 1) == 0) {
    param_6 = (uint)(local_10c == (int *)0x0);
  }
  if ((param_6 == 1) || (iVar8 = -0x7ff8ffa9, param_6 == 0)) {
    iVar8 = -0x7789fdb2;
    if (local_108 == 8) {
      uVar14 = 8;
    }
    else if (local_108 == 0x10) {
      uVar14 = 0x10;
    }
    else {
      if (local_108 != 0x20) goto LAB_10043780;
      uVar14 = 0x20;
    }
    local_f4 = FUN_10054828(param_1,uVar14);
    if ((param_2 == 0x140 && param_6 != 1) &&
       ((param_3 == 200 || param_3 == 0xf0) && local_108 == 8)) {
      local_f8 = 1;
      if (local_10c == (int *)0x0) goto LAB_10043780;
    }
    else {
      local_f8 = 0;
    }
    if (((*(uint *)(param_1 + 0x104) >> 4 & 1) != 0) ||
       (iVar8 = -0x7fffbffb, *(int *)(param_1 + 0xfc) != 0)) {
      iVar8 = -0x7789fdb2;
      uVar7 = FUN_100023f0();
      if ((param_5 == 0) || ((uVar7 & 1) != 0)) {
        piVar3 = (int *)((int)&DAT_100cd360 + extraout_w11 * 0x230 + 4);
        puVar10 = &DAT_100cd368;
      }
      else {
        piVar3 = (int *)(&DAT_100cd358 + extraout_w11 * 0x46);
        puVar10 = (undefined8 *)0x100cd35c;
      }
      if (*(uint *)(puVar10 + extraout_w11 * 0x46) != 0) {
        uVar18 = 0;
        do {
          piVar1 = (int *)(*piVar3 + uVar18 * 0x18);
          if (((*piVar1 == param_2) && (piVar1[1] == param_3)) &&
             ((param_5 == 0 ||
              ((((uVar7 & 1) != 0 || (param_5 == piVar1[4])) || (param_5 == piVar1[4] + 1)))))) {
            local_e0 = piVar1[2];
            iStack_dc = piVar1[3];
            local_10c = piVar1 + 4;
            local_a0 = *local_10c;
            iStack_9c = local_108;
            if ((*(char *)(DAT_100cd0c0 + 0x7e5) == '\0') &&
               (*(char *)(DAT_100cd0c0 + 0x784) != '\0')) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
            local_104 = (undefined4 *)(param_1 + 0xfc);
            local_fc = (int *)(param_1 + 0x11c);
            local_b0 = param_2;
            iStack_ac = param_3;
            local_a8 = local_e0;
            iStack_a4 = iStack_dc;
            iVar8 = (*(code *)PTR_FUN_100c9268)(*local_104);
            if (iVar8 == 0) {
              (*(code *)PTR_FUN_100c92ec)(*local_104,1);
            }
            iVar8 = *local_fc;
            FUN_10003b18(&local_b0,iVar8);
            uStack_b8 = uStack_58;
            local_c0 = local_60;
            uStack_78 = uStack_58;
            local_80 = local_60;
            local_d0 = local_50;
            if ((param_5 == 0) && (uVar12 = FUN_100023f0(), (uVar12 & 1) == 0)) {
              uVar7 = *(uint *)(&DAT_100cd2bc + iVar8 * 0x46);
              uVar18 = *(uint *)((int)&DAT_100cd2bc + iVar8 * 0x230 + 4);
              uStack_78 = CONCAT44(uVar18,uVar7);
              uStack_b8 = uStack_78;
              local_c0 = local_80;
            }
            else {
              uVar18 = (uint)((ulonglong)uStack_b8 >> 0x20);
              uVar7 = (uint)uStack_b8;
            }
            local_e4 = *local_10c;
            local_e8 = param_1 + 0x118;
            local_100 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
            uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11_00)(uVar9,*local_104,local_d0 & 0xffffffff,local_d0 >> 0x20);
            local_10c = (int *)(param_1 + 0x10U);
            (*local_100)();
            uVar9 = (*extraout_w11_01)(param_1 + 0x10U);
            iVar8 = FUN_1009c388(DAT_100cd0c0,uVar9);
            if (iVar8 != 0) {
              uVar9 = FUN_1009bbd0(iVar8,0,FUN_1009c570);
              *(undefined4 *)(iVar8 + 0x1c) = uVar9;
              (*(code *)PTR_FUN_100c92d0)(iVar8 + 0x2c);
            }
            if (uVar18 == 0) {
              local_88 = 0;
            }
            else {
              local_88 = 0;
              if (uVar18 != 0) {
                local_88 = uVar7 / uVar18;
              }
            }
            iStack_84 = local_108;
            uStack_ec = (uint)((ulonglong)local_c0 >> 0x20);
            local_98 = (uint)local_c0;
            local_f0 = (uint)local_c0;
            uStack_94 = uStack_ec;
            local_90 = uVar7;
            uStack_8c = uVar18;
            uVar9 = (*local_100)();
            cVar5 = (*extraout_w11_02)(uVar9,*local_104,&local_98);
            piVar3 = local_fc;
            if (cVar5 == '\0') {
              iVar8 = -0x7fffbffb;
            }
            else {
              *(int *)(&DAT_100cac6c + *local_fc * 0xa4) = param_2;
              *(int *)(&DAT_100cac68 + *local_fc * 0xa4) = param_3;
              puVar10 = (undefined8 *)FUN_1003de18(param_1,&local_60,local_f4);
              uVar19 = *puVar10;
              uVar17 = puVar10[3];
              uVar14 = puVar10[2];
              iVar8 = *piVar3 * 0xa4;
              *(undefined8 *)(&DAT_100cacb0 + iVar8) = puVar10[1];
              *(undefined8 *)(&DAT_100caca8 + iVar8) = uVar19;
              *(undefined8 *)(&DAT_100cacc0 + iVar8) = uVar17;
              *(undefined8 *)(&DAT_100cacb8 + iVar8) = uVar14;
              *(int *)(&DAT_100cac78 + *piVar3 * 0xa4) = local_e4;
              *(uint *)(&DAT_100cac64 + *piVar3 * 0xa4) =
                   *(uint *)(&DAT_100cac64 + *piVar3 * 0xa4) | 0x40000;
              if (local_f8 != 0) {
                *(uint *)(&DAT_100cacc8 + *piVar3 * 0xa4) =
                     *(uint *)(&DAT_100cacc8 + *piVar3 * 0xa4) | 0x200000;
              }
              iVar8 = *local_fc;
              (&DAT_100cd2d4)[iVar8 * 0x46] = CONCAT44(iStack_dc,local_e0);
              (&DAT_100cd2cc)[iVar8 * 0x46] = CONCAT44(param_3,param_2);
              (&DAT_100cd2dc)[iVar8 * 0x46] = CONCAT44(iStack_9c,local_a0);
              (&DAT_100cd2e4)[iVar8 * 0x8c] = local_f4;
              iVar11 = iVar8 * 0x230;
              *(undefined8 *)(&DAT_100cd2f0 + iVar11) = uStack_b8;
              *(undefined8 *)(&DAT_100cd2e8 + iVar11) = local_c0;
              *(ulonglong *)(&DAT_100cd2f8 + iVar11) = local_d0;
              (&DAT_100cd342)[iVar8 * 0x230] = 1;
              iVar8 = *(int *)(DAT_100cd0c0 + 0x780);
              if ((iVar8 == 6 || iVar8 < 3) || 8 < iVar8) {
                (*(code *)PTR_FUN_100c92d0)(*local_fc * 0x230 + 0x100cd300);
              }
              else {
                uVar18 = *(uint *)(DAT_100cd0c0 + 0x81a);
                uVar7 = *(uint *)(DAT_100cd0c0 + 0x81e);
                uVar15 = *(uint *)(DAT_100cd0c0 + 0x816);
                uVar13 = *(uint *)(DAT_100cd0c0 + 0x812);
                uVar16 = uVar7;
                if (uVar18 == 0xffffffff) {
                  uVar2 = uVar7 >> 0x10;
                  uVar18 = 0;
                  uVar16 = 0;
                  if ((uVar2 != 0) && (uVar7 = uVar7 & 0xffff, uVar7 != 0)) {
                    uVar16 = 0;
                    if (uVar2 != 0) {
                      uVar16 = (uVar7 * local_f0) / uVar2;
                    }
                    uVar18 = local_f0;
                    if (uStack_ec <= uVar16) {
                      if (uVar7 == 0) {
                    /* WARNING: Does not return */
                        uVar14 = SoftwareBreakpoint(0xf004,0x100435dc);
                        (*(code *)uVar14)();
                      }
                      uVar18 = 0;
                      uVar16 = uStack_ec;
                      if (uVar7 != 0) {
                        uVar18 = (uVar2 * uStack_ec) / uVar7;
                      }
                    }
                  }
                }
                if (uVar13 == 0xffffffff && uVar15 == 0xffffffff) {
                  uVar13 = local_f0 - uVar18 >> 1;
                  uVar15 = uStack_ec - uVar16 >> 1;
                }
                iVar8 = uVar13 + uVar18;
                if ((iVar8 <= (int)uVar13) || (iVar11 = uVar15 + uVar16, iVar11 <= (int)uVar15)) {
                  iVar11 = 0;
                  uVar15 = 0;
                  iVar8 = 0;
                  uVar13 = 0;
                }
                (*(code *)PTR_FUN_100c92cc)
                          (*local_fc * 0x230 + 0x100cd300,uVar13,uVar15,iVar8,iVar11);
              }
              piVar3 = local_10c;
              uVar6 = FUN_10005eb8(local_10c);
              FUN_10006040(piVar3,1,uVar6);
              (*local_100)();
              iVar8 = (*extraout_w11_03)(piVar3);
              if (iVar8 != 0) {
                (*(code *)PTR_FUN_100c928c)(iVar8,0x20,0,0);
              }
              if ((*(char *)(DAT_100cd0c0 + 0x95a) != '\0') && (!bVar4)) {
                (*(code *)PTR_FUN_100c928c)(*local_104,0x400,0x44454745,0);
              }
              iVar8 = 0;
            }
            piVar3 = local_10c;
            (*local_100)();
            uVar9 = (*extraout_w11_04)(piVar3);
            iVar11 = FUN_1009c388(DAT_100cd0c0,uVar9);
            if (iVar11 != 0) {
              FUN_1009bbd0(iVar11,0,*(undefined4 *)(iVar11 + 0x1c));
              *(undefined4 *)(iVar11 + 0x1c) = 0;
              (*(code *)PTR_FUN_100c92d0)(iVar11 + 0x2c);
            }
            if (-1 < iVar8) {
              FUN_10041d10(param_1);
            }
            break;
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < *(uint *)(puVar10 + extraout_w11 * 0x46));
      }
    }
  }
LAB_10043780:
  FUN_100b7b60(auStack_d8);
  FUN_1003c9c0(auStack_110);
  return iVar8;
}

