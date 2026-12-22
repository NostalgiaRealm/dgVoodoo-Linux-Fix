/*
 * FUN_1801fb220 at 1801fb220
 * undefined FUN_1801fb220(void)
 * Address ranges: 1801fb220-1801fb407;1801fb41c-1801fbe2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1801fb220(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  longlong *plVar11;
  undefined1 uVar12;
  ulonglong uVar13;
  undefined8 extraout_x8;
  longlong lVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  code *extraout_x11_18;
  code *extraout_x11_19;
  code *extraout_x11_20;
  code *extraout_x11_21;
  code *extraout_x11_22;
  code *extraout_x11_23;
  code *extraout_x11_24;
  code *extraout_x11_25;
  code *extraout_x11_26;
  code *extraout_x11_27;
  code *extraout_x11_28;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  int iVar18;
  int local_1a0 [2];
  undefined8 local_198;
  int local_190;
  int iStack_18c;
  int local_188;
  longlong local_180;
  int local_178;
  int local_174;
  int local_170;
  int local_160;
  int iStack_15c;
  int iStack_158;
  int iStack_154;
  undefined4 local_150;
  uint uStack_14c;
  int local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  int local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 auStack_a0 [88];
  undefined8 local_48;
  
  thunk_FUN_18021cdd8(param_1 + 0x620);
  local_178 = *(int *)(param_2 + 4);
  local_174 = *(int *)((longlong)param_2 + 0x24);
  if (local_178 == 0) {
    local_178 = 1;
  }
  if (local_174 == 0) {
    local_174 = 1;
  }
  local_188 = *(int *)((longlong)param_2 + 0x1c) * local_174;
  iVar9 = *(int *)(param_2 + 3) * local_178;
  if (((*(int *)(param_2 + 3) == 0 && *(int *)((longlong)param_2 + 0x1c) == 0) &&
      (*(int *)(param_2 + 5) == 0)) && (*(int *)((longlong)param_2 + 0x2c) == 0)) {
    local_1a0[0] = 1;
  }
  else {
    local_1a0[0] = 0;
  }
  iVar6 = *(int *)(param_2 + 6);
  if ((iVar6 - 3U & 0xfffffffa) == 0 && iVar6 != 7) {
    iVar18 = 1;
  }
  else if (iVar6 - 5U < 3) {
    iVar18 = 2;
  }
  else {
    iVar18 = *(int *)((longlong)param_2 + 0x34);
  }
  uVar8 = *(uint *)(param_1 + 0x650);
  local_170 = *(int *)(&DAT_180232008 + (longlong)iVar6 * 4);
  uVar13 = 0;
  if (uVar8 != 0) {
    do {
      plVar11 = *(longlong **)(*(longlong *)(param_1 + 0x648) + uVar13 * 8);
      if ((*plVar11 == param_2[2]) && ((int)plVar11[2] == *(int *)(param_2 + 1)))
      goto LAB_1801fb6dc;
      uVar1 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar1;
    } while (uVar1 < uVar8);
  }
  if ((uint)uVar13 == uVar8) {
    puVar16 = (undefined8 *)0x0;
    if (local_1a0[0] == 0) {
      uVar15 = param_2[2];
      iVar6 = thunk_FUN_18021d5a8(uVar15,0);
      iVar7 = thunk_FUN_18021d06c();
      if ((iVar7 == iVar6) &&
         (uVar8 = thunk_FUN_18021d74c(uVar15,0xffffffec), (uVar8 >> 3 & 1) != 0)) {
        thunk_FUN_18021d710(uVar15,0xfffffffffffffffe,0,0,0,0,0x41b);
      }
      puVar3 = __hybrid_os_arm64x_dispatch_icall;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      puVar16 = (undefined8 *)(*extraout_x11)(param_1);
      iVar6 = local_188;
      if (puVar16 != (undefined8 *)0x0) {
        iVar7 = *(int *)(param_1 + 0x654);
        if (*(int *)(param_1 + 0x650) == iVar7) {
          uVar8 = iVar7 << 1;
          if (iVar7 == 0) {
            uVar8 = 0x10;
          }
          local_180 = CONCAT44(local_180._4_4_,uVar8);
          lVar14 = CONCAT44(0,uVar8) << 3;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = CONCAT44(0,uVar8);
          if (SUB168(auVar2 * ZEXT816(8),8) != 0) {
            lVar14 = -1;
          }
          lVar14 = FUN_18021c090(lVar14);
          if (lVar14 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar14,*(undefined8 *)(param_1 + 0x648),
                                (ulonglong)*(uint *)(param_1 + 0x654) << 3);
          }
        }
        else {
          *(undefined8 **)
           (*(longlong *)(param_1 + 0x648) + (ulonglong)*(uint *)(param_1 + 0x650) * 8) = puVar16;
          iStack_15c = local_188;
          *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + 1;
          *(undefined4 *)(puVar16 + 2) = *(undefined4 *)(param_2 + 1);
          iStack_158 = *(int *)(param_2 + 5);
          iStack_154 = *(int *)((longlong)param_2 + 0x2c);
          local_150 = *(undefined4 *)(&DAT_180231f38 + (longlong)*(int *)(param_2 + 7) * 4);
          uStack_14c = (uint)(*(char *)((longlong)param_2 + 0x45) != '\0');
          local_148 = local_170;
          local_160 = iVar9;
          (*(code *)puVar3)(0x18021e000);
          cVar5 = (*extraout_x11_00)(param_1,puVar16,&local_160,
                                     *(undefined4 *)((longlong)param_2 + 0x3c),param_2[2]);
          if (cVar5 != '\0') {
            *(int *)(puVar16 + 3) = iVar9;
            *(int *)((longlong)puVar16 + 0x1c) = iVar6;
            *(int *)(puVar16 + 4) = local_178;
            *(int *)((longlong)puVar16 + 0x24) = local_174;
            iVar9 = *(int *)(param_2 + 7);
            *(int *)((longlong)puVar16 + 0x34) = iVar9;
            uVar10 = *(undefined4 *)((longlong)param_2 + 0x3c);
            *(undefined4 *)((longlong)puVar16 + 0x14) = 0;
            *(undefined4 *)(puVar16 + 7) = uVar10;
            *(undefined4 *)((longlong)puVar16 + 0x3c) = 0;
            *(undefined1 *)((longlong)puVar16 + 0xd6b) = 1;
            if (iVar9 == 2) {
              local_198 = 0;
              uVar15 = (*(code *)puVar3)(0x18021e000);
              iVar9 = (*extraout_x11_01)(uVar15,&DAT_180222378,&local_198);
              if (-1 < iVar9) {
                uVar15 = (*(code *)puVar3)(0x18021e000);
                (*extraout_x11_02)(uVar15,0xc);
                (*(code *)puVar3)(0x18021e000);
                (*extraout_x11_03)();
              }
            }
            (*(code *)puVar3)(0x18021e000);
            cVar5 = (*extraout_x11_04)(param_1,puVar16,*(undefined4 *)(param_2 + 9));
            if (cVar5 != '\0') {
              uVar15 = (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_05)(uVar15,param_2[2],1);
              *puVar16 = param_2[2];
              puVar16[0x1ae] = *param_2;
              iVar9 = *(int *)(param_2 + 6);
              if ((iVar9 == 7) && (*(char *)(param_1 + 0x67c) == '\0')) {
                iVar9 = 3;
              }
              *(int *)((longlong)puVar16 + 0x2c) = iVar9;
              *(int *)(puVar16 + 6) = iVar18;
              if ((*(char *)((longlong)param_2 + 0x44) == '\0') &&
                 (*(char *)(param_1 + 0x312) != '\0')) {
                uVar12 = 0;
              }
              else {
                uVar12 = 1;
              }
              *(undefined1 *)(puVar16 + 0x1ad) = uVar12;
              iVar9 = 0;
              if (*(int *)((longlong)param_2 + 0x4c) != -1) {
                iVar9 = *(int *)((longlong)param_2 + 0x4c);
              }
              *(int *)(puVar16 + 0x1aa) = iVar9;
              iVar9 = *(int *)(param_2 + 10);
              if (iVar9 == -1) {
                iVar9 = 1;
              }
              *(int *)((longlong)puVar16 + 0xd54) = iVar9;
              if (*(int *)(param_2 + 8) == 1) {
                *(undefined4 *)((longlong)puVar16 + 0x3c) = 1;
                FUN_1801fac98(param_1,puVar16,0,0);
              }
              uVar8 = *(uint *)((longlong)param_2 + 0x4c);
              uVar1 = *(uint *)(param_2 + 10);
              if (uVar8 != 0xffffffff || uVar1 != 0xffffffff) {
                puVar16[0x1ab] = 0;
                puVar16[0x1ac] = 0;
                if (uVar8 != 0) {
                  thunk_FUN_18021cff4(&local_180);
                  lVar14 = 0;
                  if ((ulonglong)uVar8 != 0) {
                    lVar14 = (longlong)((ulonglong)uVar1 * local_180) / (longlong)(ulonglong)uVar8;
                  }
                  puVar16[0x1ab] = lVar14;
                }
              }
              (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_06)(param_1,puVar16);
              *(undefined1 *)((longlong)puVar16 + 0xd6b) = 0;
              goto LAB_1801fb67c;
            }
            *(undefined1 *)((longlong)puVar16 + 0xd6b) = 0;
          }
          if (*(int *)(param_1 + 0x650) != 0) {
            *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + -1;
          }
        }
      }
      FUN_18021c0c0(puVar16,0xd78);
      puVar16 = (undefined8 *)0x0;
    }
LAB_1801fb67c:
    puVar17 = puVar16;
    if (puVar16 == (undefined8 *)0x0) goto LAB_1801fb690;
  }
  else {
LAB_1801fb6dc:
    puVar16 = *(undefined8 **)(*(longlong *)(param_1 + 0x648) + uVar13 * 8);
    puVar17 = (undefined8 *)0x0;
    if (*(char *)((longlong)puVar16 + 0xd6b) != '\0') goto LAB_1801fb690;
    *(undefined1 *)((longlong)puVar16 + 0xd6b) = 1;
    puVar3 = __hybrid_os_arm64x_dispatch_icall;
    uStack_e8 = 0;
    local_f0 = 0;
    local_d8 = 0;
    uStack_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    local_b0 = 0;
    if (puVar16[1] != 0) {
      uVar15 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11_07)(uVar15,&local_f0);
    }
    puVar16[0x1ae] = *param_2;
    iVar6 = *(int *)((longlong)param_2 + 0x4c);
    if ((*(int *)(puVar16 + 0x1aa) != iVar6 && iVar6 != -1) ||
       (*(int *)((longlong)puVar16 + 0xd54) != *(int *)(param_2 + 10) &&
        *(int *)(param_2 + 10) != -1)) {
      *(int *)(puVar16 + 0x1aa) = iVar6;
      *(undefined4 *)((longlong)puVar16 + 0xd54) = *(undefined4 *)(param_2 + 10);
      uVar8 = *(uint *)((longlong)param_2 + 0x4c);
      local_140 = (ulonglong)uVar8;
      local_198 = (ulonglong)*(uint *)(param_2 + 10);
      if (uVar8 != 0xffffffff || *(uint *)(param_2 + 10) != 0xffffffff) {
        puVar16[0x1ab] = 0;
        puVar16[0x1ac] = 0;
        if (uVar8 != 0) {
          thunk_FUN_18021cff4(&local_180);
          if (local_140 == 0) {
                    /* WARNING: Does not return */
            pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801fb7b8);
            (*pcVar4)();
          }
          lVar14 = 0;
          if (local_140 != 0) {
            lVar14 = (longlong)(local_198 * local_180) / (longlong)local_140;
          }
          puVar16[0x1ab] = lVar14;
        }
      }
    }
    if (local_1a0[0] != 0) goto LAB_1801fb67c;
    uVar8 = (uint)(*(char *)((longlong)param_2 + 0x45) != '\0');
    local_198 = CONCAT44(local_198._4_4_,uVar8);
    if ((((((*(int *)(puVar16 + 3) == iVar9) && (*(int *)((longlong)puVar16 + 0x1c) == local_188))
          && (*(int *)(puVar16 + 4) == local_178)) &&
         ((*(int *)((longlong)puVar16 + 0x24) == local_174 &&
          ((int)uStack_e8 == *(int *)(param_2 + 5))))) &&
        ((uStack_e8._4_4_ == *(int *)((longlong)param_2 + 0x2c) &&
         (((int)local_d8 == local_170 && (*(int *)(puVar16 + 6) == iVar18)))))) &&
       ((*(int *)((longlong)puVar16 + 0x34) == *(int *)(param_2 + 7) &&
        ((uStack_e0._4_4_ == uVar8 && (puVar16[1] != 0)))))) {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_08)(param_1,puVar16,*(undefined4 *)(param_2 + 9));
    }
    else {
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_09)(param_1,puVar16);
      local_1a0[0] = 0;
      local_180 = 0;
      *(int *)(puVar16 + 3) = iVar9;
      *(int *)((longlong)puVar16 + 0x1c) = local_188;
      *(int *)(puVar16 + 4) = local_178;
      *(int *)((longlong)puVar16 + 0x24) = local_174;
      *(undefined4 *)((longlong)puVar16 + 0x34) = *(undefined4 *)(param_2 + 7);
      lVar14 = 0;
      if (puVar16[1] != 0) {
        uVar15 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_10)(uVar15,local_1a0,&local_180);
        lVar14 = puVar16[1];
      }
      iStack_158 = *(int *)(param_2 + 5);
      iStack_154 = *(int *)((longlong)param_2 + 0x2c);
      iStack_15c = local_188;
      local_150 = *(undefined4 *)(&DAT_180231f38 + (longlong)*(int *)(param_2 + 7) * 4);
      uStack_14c = (uint)local_198;
      local_148 = local_170;
      local_160 = iVar9;
      if ((*(int *)((longlong)puVar16 + 0x3c) != 0) && (iVar18 - 1U < 2)) {
        local_148 = 0;
        local_160 = (int)local_f0;
        iStack_15c = local_f0._4_4_;
      }
      if (((int)uStack_e8 == iStack_158) && (uStack_e8._4_4_ == iStack_154)) {
        if (local_1a0[0] == 0) {
          thunk_FUN_18021d724(*puVar16,&local_140);
          thunk_FUN_18021d2c4(*puVar16,&local_198);
          thunk_FUN_18021d710(*puVar16,0,0,0,
                              (((int)uStack_138 - (int)local_140) - local_190) + (uint)local_198 +
                              local_160,
                              ((uStack_138._4_4_ - local_140._4_4_) - iStack_18c) + local_198._4_4_
                              + iStack_15c,0x216);
        }
        else {
          local_130 = CONCAT44((uint)local_198,local_150);
          local_140 = CONCAT44(iStack_15c,local_160);
          local_198 = 0;
          uStack_138 = param_2[5];
          local_128 = local_148;
          uVar15 = (*(code *)puVar3)(0x18021e000);
          iVar9 = (*extraout_x11_11)(uVar15,&local_198);
          if (-1 < iVar9) {
            uVar15 = (*(code *)puVar3)(0x18021e000);
            iVar9 = (*extraout_x11_12)(uVar15,auStack_a0);
            if (-1 < iVar9) {
              uStack_118 = 0;
              uStack_108 = 0;
              uStack_110 = 0;
              local_120 = 0x28;
              local_100 = 0;
              iVar9 = thunk_FUN_18021d4cc(local_48,&local_120);
              if (iVar9 != 0) {
                local_140 = CONCAT44((int)uStack_110 - (int)uStack_118,
                                     uStack_118._4_4_ - local_120._4_4_);
              }
            }
            (*(code *)puVar3)(0x18021e000);
            (*extraout_x11_13)();
          }
          uVar15 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_14)(uVar15,&local_140);
        }
        uVar15 = (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_15)(uVar15,2,local_160,iStack_15c,local_150);
      }
      else {
        if (lVar14 != 0) {
          (*(code *)puVar3)();
          (*extraout_x11_16)(extraout_x8,0,0);
          (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_17)();
        }
        uVar15 = param_2[2];
        uVar10 = thunk_FUN_18021d5a8(uVar15,0);
        local_198 = CONCAT44(local_198._4_4_,uVar10);
        iVar9 = thunk_FUN_18021d06c();
        if ((iVar9 == (uint)local_198) &&
           (uVar8 = thunk_FUN_18021d74c(uVar15,0xffffffec), (uVar8 >> 3 & 1) != 0)) {
          thunk_FUN_18021d710(uVar15,0xfffffffffffffffe,0,0,0,0,0x41b);
        }
        (*(code *)puVar3)(0x18021e000);
        cVar5 = (*extraout_x11_18)(param_1,puVar16,&local_160,
                                   *(undefined4 *)((longlong)param_2 + 0x3c),param_2[2]);
        if (cVar5 != '\0') {
          if (*(int *)((longlong)puVar16 + 0x34) == 2) {
            local_198 = 0;
            uVar15 = (*(code *)puVar3)(0x18021e000);
            iVar9 = (*extraout_x11_19)(uVar15,&DAT_180222378,&local_198);
            if (-1 < iVar9) {
              uVar15 = (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_20)(uVar15,0xc);
              (*(code *)puVar3)(0x18021e000);
              (*extraout_x11_21)();
            }
          }
          uVar15 = (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_22)(uVar15,local_1a0[0],local_180);
        }
        if (local_180 != 0) {
          (*(code *)puVar3)(0x18021e000);
          (*extraout_x11_23)();
        }
      }
      if (puVar16[1] == 0) {
        (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_27)(param_1,puVar16);
        (*(code *)puVar3)(0x18021e000);
        (*extraout_x11_28)(param_1,puVar16);
        uVar8 = *(uint *)(param_1 + 0x650);
        uVar13 = 0;
        if (uVar8 != 0) {
          do {
            if (*(undefined8 **)(*(longlong *)(param_1 + 0x648) + uVar13 * 8) == puVar16) {
              if ((int)uVar13 != -1) {
                while (uVar1 = (int)uVar13 + 1, uVar1 < uVar8) {
                  *(undefined8 *)(*(longlong *)(param_1 + 0x648) + uVar13 * 8) =
                       *(undefined8 *)(*(longlong *)(param_1 + 0x648) + (ulonglong)uVar1 * 8);
                  uVar13 = (ulonglong)uVar1;
                  uVar8 = *(uint *)(param_1 + 0x650);
                }
                *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + -1;
              }
              break;
            }
            uVar1 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar1;
          } while (uVar1 < uVar8);
        }
        FUN_18021c0c0(puVar16,0xd78);
        *(undefined1 *)((longlong)puVar16 + 0xd6b) = 0;
        puVar17 = (undefined8 *)0x0;
        goto LAB_1801fb690;
      }
      uVar15 = (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_24)(uVar15,param_2[2],1);
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_25)(param_1,puVar16,*(undefined4 *)(param_2 + 9));
      *(int *)(puVar16 + 6) = iVar18;
      if ((*(char *)((longlong)param_2 + 0x44) == '\0') && (*(char *)(param_1 + 0x312) != '\0')) {
        uVar12 = 0;
      }
      else {
        uVar12 = 1;
      }
      *(undefined1 *)(puVar16 + 0x1ad) = uVar12;
      (*(code *)puVar3)(0x18021e000);
      (*extraout_x11_26)(param_1,puVar16);
    }
    puVar17 = puVar16;
    if (puVar16 == (undefined8 *)0x0) goto LAB_1801fb690;
    iVar9 = *(int *)(param_2 + 6);
    if ((iVar9 == 7) && (*(char *)(param_1 + 0x67c) == '\0')) {
      iVar9 = 3;
    }
    *(int *)((longlong)puVar16 + 0x2c) = iVar9;
    if ((*(uint *)((longlong)puVar16 + 0x3c) < 2) &&
       (uVar8 = *(uint *)(param_2 + 8), uVar8 < 2 && uVar8 != *(uint *)((longlong)puVar16 + 0x3c)))
    {
      *(uint *)((longlong)puVar16 + 0x3c) = uVar8;
      FUN_1801fac98(param_1,puVar16,0,0);
    }
  }
  *(undefined1 *)((longlong)puVar16 + 0xd6b) = 0;
  *(int *)((longlong)puVar16 + 0x14) = *(int *)((longlong)puVar16 + 0x14) + 1;
  puVar17 = puVar16;
LAB_1801fb690:
  thunk_FUN_18021cdec(param_1 + 0x620);
  return puVar17;
}

