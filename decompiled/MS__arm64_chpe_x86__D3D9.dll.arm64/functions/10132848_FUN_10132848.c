/*
 * FUN_10132848 at 10132848
 * undefined FUN_10132848(void)
 * Address ranges: 10132848-10132f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10132848(int param_1,uint param_2,undefined8 param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  int extraout_w10;
  int extraout_w10_00;
  int extraout_w10_01;
  int extraout_w10_02;
  code *extraout_w11;
  code *extraout_w11_00;
  ulonglong extraout_x15;
  uint uVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  ulonglong *puVar17;
  int *piVar18;
  uint *puVar19;
  undefined1 auVar20 [16];
  uint local_bc;
  uint *local_b8;
  uint *local_b4;
  uint local_b0;
  int local_ac;
  uint *local_a8;
  uint local_a4;
  int local_a0;
  uint local_9c;
  undefined4 *local_98;
  uint *local_94;
  int *local_90;
  undefined8 local_88;
  uint local_80;
  ulonglong local_78;
  int local_70;
  int iStack_6c;
  uint local_68;
  uint uStack_64;
  ulonglong local_60;
  uint *local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48;
  int *local_44;
  
  local_44 = (int *)(param_1 + 0x8e0);
  iVar16 = *local_44;
  if (iVar16 != 0) {
    local_a8 = (uint *)(param_1 + 0x8f8);
    *local_a8 = 0;
    local_78 = *(ulonglong *)(param_1 + 0x938);
    iVar6 = *(int *)(param_1 + 0x8e4);
    local_48 = iVar6 + 0x1c;
    local_bc = param_2;
    (*(code *)PTR_FUN_10191078)(local_48);
    uVar12 = 0;
    if (((*(char *)(iVar6 + 0x34) != '\0') ||
        (uVar9 = FUN_1013fa30(iVar6,&local_bc), (uVar9 & 1) != 0)) &&
       (puVar5 = (undefined4 *)FUN_1013f850(iVar6,&local_bc), puVar5 != (undefined4 *)0x0)) {
      local_b8 = (uint *)(param_1 + 0x8f4);
      *puVar5 = 0;
      local_b4 = puVar5 + 1;
      local_a4 = 0xffffffff;
      iVar6 = FUN_1013fab0(local_b4,&local_a4);
      if (iVar6 == 0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (ulonglong)*(uint *)(iVar6 + 0xc);
      }
      puVar14 = puVar5 + 3;
      uVar11 = 0;
      if (*puVar14 != 0) {
        local_88 = 0;
        local_a4 = (uint)uVar9;
        local_bc = 0;
        uVar12 = *puVar14;
        local_ac = param_1;
        local_a0 = iVar16;
        local_9c = param_2;
        local_98 = puVar5;
        local_94 = puVar14;
        local_90 = param_5;
        local_58 = puVar14;
        do {
          local_b0 = uVar12 - 1;
          if (local_b0 < *local_58) {
            iVar16 = local_98[2] + local_b0 * 0x28;
            piVar7 = (int *)(iVar16 + 0x10);
            puVar14 = (uint *)(iVar16 + 0x18);
            piVar18 = (int *)(iVar16 + 0x14);
            puVar19 = (uint *)(iVar16 + 0x1c);
            puVar17 = (ulonglong *)(iVar16 + 0x20);
          }
          else {
            piVar7 = (int *)&DAT_00000008;
            puVar14 = (uint *)&DAT_00000010;
            piVar18 = (int *)&DAT_0000000c;
            puVar19 = (uint *)&DAT_00000014;
            puVar17 = (ulonglong *)&DAT_00000018;
          }
          if (*puVar14 != 0xffffffff) {
            uVar9 = FUN_1013e778(uVar9,piVar7);
            uVar10 = (uint)uVar9;
            uVar15 = param_4;
            if ((local_90 != (int *)0x0) && (local_90[1] != 0)) {
              uVar11 = 0;
              do {
                puVar2 = (uint *)(*local_90 + (int)uVar11 * 8);
                if (*puVar14 == puVar2[1]) {
                  local_88 = 1L << (uVar11 & 0x3f) | local_88;
                  uVar15 = *puVar2;
                  break;
                }
                uVar1 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar1;
              } while (uVar1 < (uint)local_90[1]);
            }
            if (uVar10 != local_a4 || uVar15 != param_4) {
              local_4c = *puVar14;
              puVar14 = (uint *)(local_ac + 0x8fc);
              uVar1 = *puVar14;
              if (*local_a8 == uVar1) {
                local_50 = uVar1 << 1;
                if (uVar1 == 0) {
                  local_50 = 0x10;
                }
                uVar8 = (undefined4)((ulonglong)local_50 * 0xc);
                if ((ulonglong)local_50 * 0xc >> 0x20 != 0) {
                  uVar8 = 0xffffffff;
                }
                uVar9 = FUN_10156250(uVar8);
                local_54 = (uint)uVar9;
                if (local_54 != 0) {
                  FUN_10156540(uVar9 & 0xffffffff,*local_b8,
                               ((ulonglong)(*puVar14 * 3) & 0x3fffffff) << 2);
                  FUN_10156270(*local_b8);
                  uVar9 = (ulonglong)local_54;
                  *puVar14 = local_50;
                  *local_b8 = local_54;
                  goto LAB_10132ad4;
                }
              }
              else {
LAB_10132ad4:
                puVar14 = (uint *)(*local_b8 + *local_a8 * 0xc);
                *puVar14 = uVar10;
                puVar14[1] = uVar15;
                puVar14[2] = local_4c;
                *local_a8 = *local_a8 + 1;
              }
              if (uVar15 != param_4) {
                *puVar19 = uVar15;
                *piVar7 = local_a0;
                *piVar18 = local_ac;
                *puVar17 = local_78;
                goto LAB_10132ba0;
              }
            }
            uVar10 = *local_94;
            if (uVar12 < uVar10) {
              do {
                uVar15 = uVar12 + 1;
                puVar3 = (undefined8 *)(local_98[2] + uVar12 * 0x28);
                puVar3[-4] = puVar3[1];
                puVar3[-5] = *puVar3;
                puVar3[-2] = puVar3[3];
                puVar3[-3] = puVar3[2];
                puVar3[-1] = puVar3[4];
                uVar10 = *local_94;
                uVar12 = uVar15;
              } while (uVar15 < uVar10);
            }
            *local_94 = uVar10 - 1;
          }
LAB_10132ba0:
          uVar12 = local_b0;
        } while (local_b0 != 0);
        uVar9 = (ulonglong)local_a4;
        uVar11 = local_88;
        param_1 = local_ac;
        iVar16 = local_a0;
        uVar12 = local_bc;
        param_2 = local_9c;
        param_5 = local_90;
      }
      if (param_5 != (int *)0x0) {
        uVar13 = 0;
        if (param_5[1] != 0) {
          do {
            local_9c = param_2;
            local_bc = uVar12;
            if ((1L << (uVar13 & 0x3f) & uVar11) == 0) {
              puVar14 = (uint *)(*param_5 + (int)uVar13 * 8);
              uVar12 = *puVar14;
              if (uVar12 != (uint)uVar9) {
                puVar14 = puVar14 + 1;
                local_68 = *puVar14;
                local_60 = local_78;
                local_70 = iVar16;
                iStack_6c = param_1;
                uStack_64 = uVar12;
                FUN_1013fb40(local_b4,puVar14,&local_70);
                local_88 = CONCAT44(uVar12,(uint)uVar9);
                local_80 = local_68;
                FUN_1013f6e8(local_b8,&local_88);
              }
            }
            uVar10 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar10;
            uVar12 = local_bc;
            param_2 = local_9c;
          } while (uVar10 < (uint)param_5[1]);
        }
      }
      uVar10 = 0xffffffff;
      local_b0 = 0xffffffff;
      piVar7 = (int *)FUN_1013fab0(local_b4,&local_b0);
      pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if (piVar7 == (int *)0x0) {
        local_60 = local_78;
        local_b0 = uVar10;
        local_70 = iVar16;
        iStack_6c = param_1;
        local_68 = uVar10;
        uStack_64 = param_4;
        FUN_1013fb40(extraout_x15 & 0xffffffff,&local_b0,&local_70);
      }
      else {
        local_b4 = (uint *)(piVar7 + 3);
        uVar12 = *local_b4;
        uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar9 = (*extraout_w11)(uVar8);
        puVar17 = (ulonglong *)(piVar7 + 4);
        if (uVar9 < *puVar17) {
          iVar6 = piVar7[1];
          if (iVar16 == *piVar7) {
            if (param_1 == iVar6) {
              uVar12 = *local_b4;
            }
            else if (iVar6 != -1) {
              FUN_10131db0(iVar6 + 4,0);
            }
          }
          else {
            if (iVar6 != -1) {
              FUN_10131db0(iVar6 + 4,0);
            }
            if (param_1 != -1) {
              FUN_10131db0(param_1 + 4,0);
            }
            puVar5 = (undefined4 *)(*piVar7 + 0xc);
            uVar8 = (*pcVar4)();
            (*extraout_w11_00)(uVar8,*puVar5,*puVar17);
          }
        }
        *piVar7 = iVar16;
        piVar7[1] = param_1;
        piVar7[2] = -1;
        *local_b4 = param_4;
        *puVar17 = local_78;
      }
    }
    (*(code *)PTR_FUN_101910c4)(local_48);
    puVar14 = local_a8;
    if (*(int *)(*local_44 + 0x20) != 3) {
      uVar9 = FUN_1013e198(uVar12,param_4,0);
      if ((uVar9 & 1) == 0) {
        uVar12 = 0;
        if (extraout_w10 != 0) {
          do {
            puVar19 = (uint *)(*(int *)(param_1 + 0x8f4) + uVar12 * 0xc);
            uVar9 = (ulonglong)*puVar19;
            auVar20 = FUN_1013e198(uVar9,puVar19[1],0);
            if ((auVar20._0_8_ & 1) != 0) {
              FUN_10131518(param_1,param_2,*(undefined4 *)(extraout_w10_02 + 8),uVar9 & 0xffffffff,
                           auVar20._8_8_ & 0xffffffff);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *puVar14);
        }
      }
      else {
        uVar10 = 0;
        if (extraout_w10 != 0) {
          do {
            uVar11 = (ulonglong)*(uint *)(*(int *)(param_1 + 0x8f4) + uVar10 * 0xc);
            uVar9 = FUN_1013e198(uVar11,uVar12,0);
            if ((uVar9 & 1) != 0) {
              FUN_10131518(param_1,param_2,*(undefined4 *)(extraout_w10_00 + 8),uVar11 & 0xffffffff,
                           uVar12);
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *puVar14);
        }
        FUN_10131518(param_1,param_2,0xffffffff,uVar12,param_4);
        uVar12 = 0;
        if (*local_a8 != 0) {
          do {
            auVar20 = FUN_1013e198(param_4,*(undefined4 *)
                                            (*(int *)(param_1 + 0x8f4) + uVar12 * 0xc + 4),0);
            if ((auVar20._0_8_ & 1) != 0) {
              FUN_10131518(param_1,param_2,*(undefined4 *)(extraout_w10_01 + 8),param_4,
                           auVar20._8_8_ & 0xffffffff);
            }
            uVar12 = uVar12 + 1;
          } while (uVar12 < *(uint *)(param_1 + 0x8f8));
        }
      }
    }
  }
  return;
}

