/*
 * FUN_10018630 at 10018630
 * undefined FUN_10018630(void)
 * Address ranges: 10018630-10019147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10018630(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,uint param_5,
                int param_6,int *param_7)

{
  char *pcVar1;
  int *piVar2;
  undefined1 *puVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  byte bVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  uint uVar20;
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
  code *pcVar21;
  uint uVar22;
  undefined8 local_c0;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int local_ac;
  int iStack_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined4 uStack_6c;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [24];
  
  pcVar21 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(int *)(*(int *)(param_1 + 8) + 0x94) == *(int *)(param_1 + 0x24)) {
    if (param_3 == (undefined4 *)0x0) goto LAB_10019054;
    if (((9 < param_5 - 0x100) || ((0x2afU >> (ulonglong)(param_5 - 0x100 & 0x1f) & 1) == 0)) &&
       (1 < param_5 - 7)) {
      if (param_5 != 0x104) {
        if (param_5 == 0x113) {
          if (param_6 == 0xaaaa) {
            return 0;
          }
          goto LAB_10019054;
        }
        if (param_5 != 0x214) {
          if (param_5 != 0x216) {
            if (param_5 != 0x312) goto LAB_10019054;
            goto LAB_1001902c;
          }
LAB_10018ec8:
          *(undefined1 *)(param_3 + 0xf) = 1;
          goto LAB_10019054;
        }
        puVar3 = auStack_58;
LAB_10019098:
        puVar17 = (undefined8 *)FUN_1000a198(param_2,puVar3,param_4,param_3[2],param_7,param_6);
        uVar19 = *puVar17;
        *(undefined8 *)(param_7 + 2) = puVar17[1];
        *(undefined8 *)param_7 = uVar19;
        param_3[3] = param_7[2] - *param_7;
        param_3[4] = param_7[3] - param_7[1];
        goto LAB_10019054;
      }
      if ((param_6 == 0xd) && (((uint)param_7 >> 0x1d & 1) != 0)) {
        uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        pcVar21 = extraout_w11_08;
        goto LAB_10019138;
      }
    }
LAB_1001902c:
    if (param_3[1] != 0) {
      (*(code *)PTR_FUN_100aa1c8)(param_3[1],param_5,param_6,param_7);
    }
    goto LAB_10019054;
  }
  if (*(int *)(param_2 + 0x822) == 1) {
    iVar15 = param_1 + -4;
    if (param_5 != 0x104) {
      if ((param_5 != 0x113) || (param_6 != 0xaaaa)) goto LAB_100189d4;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      cVar5 = (*extraout_w11)(param_1);
      if (cVar5 == '\0') {
        return 0;
      }
      uVar18 = FUN_100198e0(param_1 + -4);
      if ((uVar18 & 1) == 0) {
        (*(code *)PTR_FUN_100aa170)(*param_3,&local_a0);
        local_ac = 0;
        iStack_a8 = 0;
        (*pcVar21)();
        (*extraout_w11_00)(param_1,&local_ac,&iStack_a8);
        if (((local_98 - local_a0 != local_ac) || (local_94 - local_9c != iStack_a8)) &&
           (*(char *)(param_1 + 0x68) == '\0')) {
          uVar13 = *param_3;
          cVar5 = *(char *)(param_2 + 0x788);
          local_c0 = 0;
          local_b8 = local_ac;
          iStack_b4 = iStack_a8;
          if ((local_ac == 0) || (iStack_a8 == 0)) {
            (*(code *)PTR_FUN_100aa18c)(uVar13,&local_c0);
            uVar20 = 0x615;
          }
          else {
            (*(code *)PTR_FUN_100aa1b0)(uVar13,0,&local_c0,2);
            uVar10 = (*(code *)PTR_FUN_100aa188)(uVar13,0xffffffec);
            uVar11 = (*(code *)PTR_FUN_100aa188)(uVar13,0xfffffff0);
            (*(code *)PTR_FUN_100aa130)(&local_c0,uVar11,0,uVar10);
            uVar20 = 0x614;
          }
          iVar15 = 0;
          iVar16 = 0;
          if (cVar5 == '\0') {
            iVar12 = (*(code *)PTR_FUN_100aa17c)(0x4c);
            iVar14 = (*(code *)PTR_FUN_100aa17c)(0x4d);
            if (iVar12 > (int)local_c0) {
              iVar15 = iVar12 - (int)local_c0;
            }
            uVar22 = (uint)(iVar12 <= (int)local_c0);
            if (local_c0._4_4_ < iVar14) {
              iVar16 = iVar14 - local_c0._4_4_;
              uVar22 = 0;
            }
          }
          else {
            iVar12 = (*(code *)PTR_FUN_100aa1b8)(uVar13,2);
            if (iVar12 != 0) {
              local_90 = 0x28;
              local_84 = 0;
              local_8c = 0;
              uStack_74 = 0;
              uStack_7c = 0;
              uStack_6c = 0;
              iVar12 = (*(code *)PTR_FUN_100aa178)(iVar12,&local_90);
              if (iVar12 != 0) {
                iVar12 = (int)local_8c +
                         (((int)local_84 - (int)local_8c) - (local_b8 - (int)local_c0)) / 2;
                local_b8 = iVar12 + (local_b8 - (int)local_c0);
                iVar14 = local_8c._4_4_ +
                         ((local_84._4_4_ - local_8c._4_4_) - (iStack_b4 - local_c0._4_4_)) / 2;
                iStack_b4 = iVar14 + (iStack_b4 - local_c0._4_4_);
                local_c0 = CONCAT44(iVar14,iVar12);
                if (iVar12 < (int)local_8c) {
                  iVar15 = (int)local_8c - iVar12;
                }
                if (iVar14 < local_8c._4_4_) {
                  iVar16 = local_8c._4_4_ - iVar14;
                }
                uVar22 = 0;
                goto LAB_100188d8;
              }
            }
            uVar22 = 1;
          }
LAB_100188d8:
          (*(code *)PTR_FUN_100aa1bc)(&local_c0,iVar15,iVar16);
          if (*(char *)(param_3 + 0xf) != '\0') {
            uVar22 = 1;
          }
          (*(code *)PTR_FUN_100aa1fc)
                    (uVar13,0,local_c0 & 0xffffffff,local_c0._4_4_,local_b8 - (int)local_c0,
                     iStack_b4 - local_c0._4_4_,uVar20 | uVar22 << 1);
          *(char *)(param_1 + 0x68) = '\x01';
        }
      }
      uVar13 = (*pcVar21)();
      pcVar21 = extraout_w11_01;
LAB_10019138:
      (*pcVar21)(uVar13);
      return 0;
    }
  }
  else {
    if (*(int *)(param_2 + 0x822) == 2) {
      iVar15 = (*(code *)PTR_FUN_100aa134)(param_3[5],param_4,param_5,param_6,param_7);
      return iVar15;
    }
    local_a4 = param_1 + -4;
    pcVar1 = (char *)(param_2 + 0x970);
    cVar5 = *pcVar1;
    if ((param_5 - 0x201 < 4) && ((9U >> (ulonglong)(param_5 - 0x201 & 0x1f) & 1) != 0)) {
      if (cVar5 == '\0') {
        *(undefined1 *)(param_1 + 0x3c) = 0;
        cVar5 = '\x01';
      }
    }
    else {
      if (param_5 == 6) {
        if (param_6 != 0) {
LAB_10018b84:
          if (*(char *)(param_1 + 0x3c) == '\0') {
            cVar5 = '\x01';
            goto LAB_10018b20;
          }
        }
      }
      else {
        if (param_5 != 0x1c) {
          if (param_5 == 0x21) {
            *(undefined1 *)(param_1 + 0x3c) = 1;
          }
          else if (((param_5 == 0x46) && (param_3[7] == 0)) &&
                  (uVar18 = FUN_100198e0(local_a4), (uVar18 & 1) != 0)) {
            uVar13 = (*pcVar21)();
            cVar6 = (*extraout_w11_02)(uVar13);
            uVar20 = 3;
            if (cVar6 == '\0') {
              uVar20 = 0x207;
            }
            param_7[6] = uVar20 | param_7[6];
          }
          goto LAB_10018b20;
        }
        if (param_6 == 1) goto LAB_10018b84;
      }
      cVar5 = '\0';
    }
LAB_10018b20:
    iVar15 = local_b0;
    if (*pcVar1 != cVar5) {
      piVar2 = param_3 + 10;
      *pcVar1 = cVar5;
      iVar16 = *piVar2;
      iVar12 = param_2;
      if (cVar5 == '\0') {
        *piVar2 = iVar16 + 1;
        iVar16 = (*(code *)PTR_FUN_100aa204)(1);
        iVar15 = local_b0;
        local_b0 = param_2;
        while (param_2 = local_b0, iVar16 < 0) {
          *piVar2 = *piVar2 + 1;
          iVar16 = (*(code *)PTR_FUN_100aa204)(1);
          iVar15 = local_b0;
        }
      }
      else {
        while (local_b0 = iVar12, param_2 = local_b0, iVar16 != 0) {
          (*(code *)PTR_FUN_100aa204)(0);
          iVar16 = *piVar2 + -1;
          *piVar2 = iVar16;
          iVar15 = local_b0;
          iVar12 = local_b0;
        }
      }
    }
    local_b0 = iVar15;
    iVar15 = local_a4;
    if ((((param_5 - 0xa1 < 6) ||
         ((param_5 < 6 && ((0x28U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) ||
        ((param_5 < 0x15 && ((0x108000U >> (ulonglong)(param_5 & 0x1f) & 1) != 0)))) ||
       ((param_5 - 0x46 < 2 || (param_5 - 0x231 < 2)))) goto LAB_10019054;
    if (param_5 != 0x104) {
      if (param_5 == 0x113) {
        if (param_6 == 0xaaaa) {
          bVar9 = 0;
          (*pcVar21)();
          cVar5 = (*extraout_w11_05)(param_1);
          if (cVar5 != '\0') {
            bVar9 = FUN_100198e0(iVar15);
            if (*(char *)(param_1 + 0x3b) != '\0') {
              *(char *)(param_1 + 0x3b) = '\0';
              *(byte *)(param_2 + 0x784) = bVar9 ^ 1;
              (*pcVar21)();
              (*extraout_w11_06)(iVar15);
            }
            if ((bVar9 == 0) && (*(char *)(param_2 + 0x784) != '\0')) {
              FUN_1000a3c0(param_2,param_4,param_3);
            }
            uVar13 = (*pcVar21)();
            (*extraout_w11_07)(uVar13);
            if (*(char *)((int)param_3 + 0x3d) != '\0') {
              uVar19 = 1;
              goto LAB_10018fc8;
            }
          }
          uVar19 = 0;
LAB_10018fc8:
          FUN_100194e0(iVar15,uVar19,bVar9);
          return 0;
        }
        goto LAB_100189d4;
      }
      if (param_5 == 0x200) {
LAB_10018d58:
        if (*pcVar1 == '\0') goto LAB_10019054;
        goto LAB_100189d4;
      }
      if (param_5 == 0x214) {
        puVar3 = auStack_68;
        goto LAB_10019098;
      }
      if (param_5 == 0x216) goto LAB_10018ec8;
      if (param_5 == 0x1c) {
        if (param_6 == 0) {
          uVar13 = (*(code *)PTR_FUN_100aa168)();
          *(undefined4 *)(param_2 + 200) = uVar13;
          (*(code *)PTR_FUN_100aa1d8)();
        }
        else {
          (*(code *)PTR_FUN_100aa1e4)(*(undefined4 *)(param_2 + 200));
        }
        *(undefined1 *)(param_1 + 0x3b) = 1;
LAB_10018db4:
        if (*(char *)((int)param_3 + 0x3d) == '\0') {
          uVar7 = FUN_100198e0(iVar15);
          (*pcVar21)();
          uVar8 = (*extraout_w11_04)(param_1);
          FUN_100194e0(iVar15,uVar8,uVar7);
        }
        if ((*(char *)(param_2 + 0x7bb) == '\0') && (param_3[7] == 0)) {
LAB_10019054:
          iVar15 = (*(code *)PTR_FUN_100aa14c)(param_4,param_5,param_6,param_7);
          return iVar15;
        }
      }
      else {
        if (param_5 == 0x20) goto LAB_10018d58;
        if (param_5 == 0x21) {
          if ((*(char *)(param_2 + 0x7bb) == '\0') && (param_3[7] == 0)) {
            iVar16 = (*(code *)PTR_FUN_100aa14c)(param_4,0x21,param_6,param_7);
          }
          else {
            iVar16 = (*(code *)PTR_FUN_100aa134)(param_3[5],param_4,0x21,param_6,param_7);
          }
          if (*(char *)((int)param_3 + 0x3d) == '\0') {
            if (iVar16 - 1U < 2) {
              uVar7 = FUN_100198e0(iVar15);
              (*pcVar21)();
              uVar8 = (*extraout_w11_03)(param_1);
              FUN_100194e0(iVar15,uVar8,uVar7);
              return iVar16;
            }
            return iVar16;
          }
          return iVar16;
        }
        if (param_5 == 6) goto LAB_10018db4;
        if (param_5 == 0x85) goto LAB_10019054;
      }
      if (param_5 == 0x400 && param_6 == 0x44454745) {
        piVar2 = (int *)(param_1 + 0x30);
        do {
          iVar16 = *piVar2;
          cVar5 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
          if (bVar4) {
            *piVar2 = iVar16 + 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar16 + 1 != 1) {
          (*(code *)PTR_FUN_100aa0dc)(1000);
          (*(code *)PTR_FUN_100aa1c8)(param_4,0x400,0x44454745,param_7);
          do {
            cVar5 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + -1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          DataMemoryBarrier(2,3);
          return 0;
        }
        if (param_7 == (int *)0x0) {
          uVar18 = FUN_100198e0(iVar15);
          if ((uVar18 & 1) != 0) {
            return 0;
          }
        }
        else {
          if (param_7 != (int *)0x1) {
            return 0;
          }
          uVar18 = FUN_100198e0(iVar15);
          if ((uVar18 & 1) == 0) {
            return 0;
          }
        }
        goto LAB_100189c8;
      }
      goto LAB_100189d4;
    }
  }
  if ((param_6 == 0xd) && (((uint)param_7 >> 0x1d & 1) != 0)) {
LAB_100189c8:
    FUN_10019778(iVar15);
    return 0;
  }
LAB_100189d4:
  iVar15 = (*(code *)PTR_FUN_100aa134)(param_3[5],param_4,param_5,param_6,param_7);
  return iVar15;
}

