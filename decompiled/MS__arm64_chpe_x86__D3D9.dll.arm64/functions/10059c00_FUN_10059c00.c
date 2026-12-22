/*
 * FUN_10059c00 at 10059c00
 * undefined FUN_10059c00(void)
 * Address ranges: 10059c00-1005a54b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10059c00(int param_1,ulonglong param_2,ulonglong param_3,undefined4 *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  char cVar8;
  bool bVar9;
  code *pcVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  int iVar16;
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
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  int *local_f8;
  int *local_f4;
  int *local_f0;
  code *local_ec;
  uint *local_e8;
  code *local_e4;
  int *local_e0;
  int local_dc;
  char *local_d8;
  undefined4 *local_d4;
  uint local_d0;
  ulonglong local_c8;
  undefined1 local_c0 [8];
  undefined8 uStack_b8;
  undefined1 local_b0 [8];
  undefined8 uStack_a8;
  undefined1 local_a0 [8];
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  int iStack_84;
  undefined1 auStack_80 [8];
  undefined4 local_78;
  int iStack_74;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  piVar1 = (int *)(param_1 + 0x18);
  *param_4 = 0;
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar19 = 1;
  if (*piVar1 == 1) {
    if ((param_2 & 1) == 0) {
      iVar16 = *(int *)(param_1 + 0x34);
      iVar12 = *(int *)(*(int *)(param_1 + 0x24) + iVar16 * 8);
      if ((param_3 & 1) == 0) {
        if (*(int *)(iVar12 + 0x30) == 0) {
          if (*(int *)(iVar12 + 0x10) != 0) {
            uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            uVar15 = (*extraout_w11_01)(uVar11);
            if (uVar15 < *(ulonglong *)(iVar12 + 0x18)) {
              iVar16 = *(int *)(param_1 + 0x34);
              goto LAB_10059e84;
            }
          }
        }
        else {
LAB_10059e84:
          piVar1 = *(int **)(*(int *)(param_1 + 0x24) + iVar16 * 8);
          iVar16 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700;
          FUN_10154e60(iVar16 + 0x1880);
          iVar12 = *(int *)(*(int *)(param_1 + 8) + 0x176c0);
          if ((char)piVar1[0xd] == '\0') {
            FUN_1013f4a0(iVar12,piVar1);
            iVar12 = *(int *)(*(int *)(iVar16 + 0x1a04) + 0x910);
            *(bool *)(piVar1 + 0xd) = iVar12 != -1;
            if (*(int *)(param_1 + 0xc) != 0 && iVar12 != -1) {
              uVar11 = (*pcVar10)();
              (*extraout_w11_03)(uVar11,param_1);
            }
          }
          else {
            local_f8 = piVar1;
            (*(code *)PTR_FUN_10191078)(iVar12 + 0x1c);
            iVar13 = FUN_1013f7c0(iVar12 + 0xc,&local_f8);
            if (iVar13 != 0) {
              uVar11 = (*pcVar10)();
              uVar15 = (*extraout_w11_02)(uVar11);
              if ((uVar15 < *(ulonglong *)(iVar13 + 8)) && (*(int *)(iVar13 + 4) != -1)) {
                FUN_10131db0(*(int *)(iVar13 + 4) + 4,0);
              }
            }
            (*(code *)PTR_FUN_101910c4)(iVar12 + 0x1c);
            uVar17 = *(ulonglong *)(piVar1 + 8);
            uVar15 = FUN_10132fe0(*(undefined4 *)(iVar16 + 0x1a04));
            if (uVar15 < uVar17) {
              do {
                DataMemoryBarrier(2,2);
                Yield();
                uVar17 = *(ulonglong *)(piVar1 + 8);
                uVar15 = FUN_10132fe0(*(undefined4 *)(iVar16 + 0x1a04));
              } while (uVar15 < uVar17);
            }
          }
        }
        uVar11 = (*pcVar10)();
        (*extraout_w11_04)(uVar11,local_a0,1,0,0);
        iStack_74 = uStack_98._4_4_;
        if (uStack_98._4_4_ == 0) {
          iVar12 = FUN_100591b8(param_1,auStack_50,1);
          uStack_98 = *(undefined8 *)(iVar12 + 8);
          iStack_74 = (int)((ulonglong)uStack_98 >> 0x20);
        }
        uStack_b8._0_4_ = (undefined4)uStack_98;
      }
      else {
        uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11_00)(uVar11,local_b0,1,0,0);
        iStack_74 = uStack_a8._4_4_;
        if (uStack_a8._4_4_ == 0) {
          iVar12 = FUN_100591b8(param_1,auStack_60,1);
          uStack_a8 = *(undefined8 *)(iVar12 + 8);
          iStack_74 = (int)((ulonglong)uStack_a8 >> 0x20);
        }
        uStack_b8._0_4_ = (undefined4)uStack_a8;
      }
    }
    else {
      if (*(int *)(param_1 + 0x28) == 0) {
        return 1;
      }
      piVar1 = (int *)(param_1 + 0x34);
      piVar2 = (int *)(param_1 + 0x24);
      piVar5 = (int *)(*piVar2 + *piVar1 * 8);
      if (*(int *)(*piVar5 + 0x30) != 0) {
        piVar3 = (int *)(param_1 + 0x30);
        if (*(int *)(*(int *)(*piVar2 + *piVar3 * 8) + 0x30) == 0) {
          piVar5[1] = *piVar3;
          *piVar1 = *piVar3;
          *piVar3 = *(int *)(*piVar2 + *piVar3 * 8 + 4);
        }
        else {
          if (0xc00000 <
              (uint)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x14))
             ) {
            FUN_10154e60(*(int *)(param_1 + 8) + *(int *)(param_1 + 0x10) * 0x1700 + 0x1880);
            goto LAB_10059d08;
          }
          FUN_10058b00(param_1);
        }
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      }
LAB_10059d08:
      if (*(int *)(*(int *)(*piVar2 + *piVar1 * 8) + 0x30) != 0) {
        return 1;
      }
      uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar11,local_c0,2,0,0);
      iStack_74 = uStack_b8._4_4_;
      if (uStack_b8._4_4_ == 0) {
        iVar12 = FUN_100591b8(param_1,auStack_70,2);
        uStack_b8 = *(undefined8 *)(iVar12 + 8);
        iStack_74 = (int)((ulonglong)uStack_b8 >> 0x20);
      }
    }
    *param_4 = (undefined4)uStack_b8;
    goto LAB_1005a51c;
  }
  local_f4 = (int *)(param_1 + 0x34);
  piVar2 = (int *)(param_1 + 0x24);
  iVar12 = *(int *)(*piVar2 + *local_f4 * 8);
  local_ec = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_f8 = piVar1;
  local_f0 = piVar2;
  if (*(int *)(iVar12 + 0x30) == 0) {
    if (*(int *)(iVar12 + 0x10) != 0) {
      uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar15 = (*extraout_w11_05)(uVar11);
      if (uVar15 < *(ulonglong *)(iVar12 + 0x18)) goto LAB_1005a110;
    }
  }
  else {
LAB_1005a110:
    piVar1 = (int *)(param_1 + 8);
    if (*(uint *)(param_1 + 0x14) < 0x20001) {
      puVar4 = (uint *)(param_1 + 0x28);
      local_e8 = puVar4;
      if (*puVar4 != 0) {
        uVar18 = 0;
        iVar12 = *piVar1 + *(int *)(param_1 + 0x10) * 0x1700;
        local_c8 = (ulonglong)(iVar12 + 0x18c0);
        puVar6 = (undefined4 *)(iVar12 + 0x1880);
        local_e0 = (int *)(iVar12 + 0x19e4);
        local_dc = iVar12 + 0x1928;
        local_e4 = FUN_100591a0;
        local_d4 = (undefined4 *)(iVar12 + 0x1920);
        local_d8 = (char *)(iVar12 + 0x19e9);
        local_d0 = 1;
        do {
          iVar16 = *(int *)(*piVar2 + uVar18 * 8);
          FUN_101542e0(puVar6);
          if (*(char *)(iVar12 + 0x19e8) == '\0') {
LAB_1005a28c:
            piVar1 = *(int **)(iVar12 + 0x19d0);
            *piVar1 = iVar12 + 0x1c28;
            piVar1[1] = iVar16;
            FUN_100591a0(piVar1);
LAB_1005a2a4:
            *puVar6 = 0;
          }
          else {
            puVar14 = (undefined4 *)FUN_10154190(puVar6,8);
            if (puVar14 == (undefined4 *)0x0) {
              *puVar6 = 0;
              (*(code *)PTR_FUN_10191118)(100);
              FUN_101542e0(puVar6);
              goto LAB_1005a28c;
            }
            do {
              cVar8 = '\x01';
              bVar9 = (bool)ExclusiveMonitorPass(local_c8,0x10);
              if (bVar9) {
                *(int *)local_c8 = *(int *)local_c8 + 1;
                cVar8 = ExclusiveMonitorsStatus();
              }
            } while (cVar8 != '\0');
            DataMemoryBarrier(2,3);
            puVar14[1] = 8;
            puVar14[2] = iVar12 + 0x1c28;
            puVar14[3] = iVar16;
            puVar7 = (undefined4 *)((int)puVar14 + 0x13U & 0xfffffffc);
            *puVar7 = 0;
            *puVar14 = local_e4;
            *(undefined4 **)(local_dc + *local_e0 * 0x14) = puVar7;
            if (*local_d8 == '\0') goto LAB_1005a2a4;
            *puVar6 = 0;
            (*(code *)PTR_FUN_10191100)(*local_d4);
          }
          uVar18 = uVar18 + 1;
          uVar19 = local_d0;
        } while (uVar18 < *puVar4);
      }
      piVar1 = local_f0;
      FUN_10156270(*local_f0);
      *piVar1 = 0;
      *local_e8 = 0;
      *(undefined8 *)(param_1 + 0x2c) = 0;
      *local_f8 = 1;
      *local_f4 = 0;
      *(undefined1 *)(param_1 + 0x20) = 1;
      uVar15 = FUN_10058b00(param_1);
      if ((uVar15 & 1) != 0) {
        uVar11 = (*local_ec)();
        (*extraout_w11_06)(uVar11,auStack_90,2,0,0);
        uVar19 = (uint)(iStack_84 == 0);
        *param_4 = local_88;
        *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
      }
    }
    else {
      puVar4 = *(uint **)(*local_f0 + *local_f4 * 8);
      iVar16 = *piVar1 + *(int *)(param_1 + 0x10) * 0x1700;
      FUN_10154e60(iVar16 + 0x1880);
      iVar12 = *(int *)(*piVar1 + 0x176c0);
      if ((char)puVar4[0xd] == '\0') {
        FUN_1013f4a0(iVar12,puVar4);
        iVar12 = *(int *)(*(int *)(iVar16 + 0x1a04) + 0x910);
        *(bool *)(puVar4 + 0xd) = iVar12 != -1;
        if (*(int *)(param_1 + 0xc) != 0 && iVar12 != -1) {
          uVar11 = (*local_ec)();
          (*extraout_w11_07)(uVar11,param_1);
        }
      }
      else {
        local_e8 = puVar4;
        (*(code *)PTR_FUN_10191078)(iVar12 + 0x1c);
        uVar15 = FUN_1013f7c0(iVar12 + 0xc,&local_e8);
        if ((int)uVar15 != 0) {
          FUN_1013dd80(uVar15,uVar15 & 0xffffffff,0);
        }
        (*(code *)PTR_FUN_101910c4)(iVar12 + 0x1c);
        uVar17 = *(ulonglong *)(puVar4 + 8);
        uVar15 = FUN_10132fe0(*(undefined4 *)(iVar16 + 0x1a04));
        if (uVar15 < uVar17) {
          do {
            DataMemoryBarrier(2,2);
            Yield();
            uVar17 = *(ulonglong *)(puVar4 + 8);
            uVar15 = FUN_10132fe0(*(undefined4 *)(iVar16 + 0x1a04));
          } while (uVar15 < uVar17);
        }
      }
    }
  }
  if (*local_f8 == 1) {
    return uVar19;
  }
  uVar11 = (*local_ec)();
  (*extraout_w11_08)(uVar11,auStack_80,1,0,0);
  *param_4 = local_78;
LAB_1005a51c:
  return (uint)(iStack_74 == 0);
}

