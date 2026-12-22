/*
 * FUN_1007af00 at 1007af00
 * undefined FUN_1007af00(void)
 * Address ranges: 1007af00-1007bf57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1007af00(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  longlong lVar4;
  code *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  longlong *plVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  ulonglong extraout_x8;
  undefined1 uVar18;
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
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  code *extraout_w11_23;
  code *extraout_w11_24;
  code *extraout_w11_25;
  code *extraout_w11_26;
  code *extraout_w11_27;
  code *extraout_w11_28;
  int iVar19;
  uint *local_200;
  int *local_1fc;
  int *local_1f8;
  int *local_1f4;
  undefined4 *local_1f0;
  longlong *local_1ec;
  int *local_1e8;
  uint *local_1e4;
  undefined4 local_1e0;
  int local_1dc;
  int local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  int *local_1cc;
  int *local_1c0;
  uint *puStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  undefined4 local_1b0;
  longlong *plStack_1ac;
  undefined4 *local_1a8;
  char *local_1a0;
  int local_19c;
  int local_198;
  int iStack_194;
  int local_190;
  int iStack_18c;
  int local_188;
  int iStack_184;
  int local_180;
  int iStack_17c;
  int *local_178;
  uint *puStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  uint uStack_164;
  undefined4 *local_160;
  longlong local_158;
  longlong local_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined1 auStack_a0 [88];
  undefined4 local_48;
  
  local_19c = param_1 + 0x4a0;
  (*(code *)PTR_FUN_100b203c)(local_19c);
  local_1d8 = param_2[5];
  if (local_1d8 == 0) {
    local_1d8 = 1;
  }
  local_1f4 = (int *)param_2[6];
  if (local_1f4 == (int *)0x0) {
    local_1f4 = (int *)0x1;
  }
  local_1e8 = (int *)(param_2[3] * local_1d8);
  local_1e4 = (uint *)(param_2[4] * (int)local_1f4);
  if (((param_2[3] == 0 && param_2[4] == 0) && (param_2[7] == 0)) && (param_2[8] == 0)) {
    local_1dc = 1;
  }
  else {
    local_1dc = 0;
  }
  local_1cc = param_2 + 9;
  iVar9 = *local_1cc;
  if ((iVar9 - 3U & 0xfffffffa) == 0 && iVar9 != 7) {
    iVar19 = 1;
  }
  else if (iVar9 - 5U < 3) {
    iVar19 = 2;
  }
  else {
    iVar19 = param_2[10];
  }
  puVar1 = (uint *)(param_1 + 0x4bc);
  local_1f0 = *(undefined4 **)(&DAT_100ac318 + iVar9 * 4);
  uVar17 = *puVar1;
  uVar11 = 0;
  if (uVar17 != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x4b8) + uVar11 * 4);
      if ((*piVar3 == param_2[2]) && (piVar3[2] == param_2[1])) goto LAB_1007b59c;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar17);
  }
  if (uVar11 == uVar17) {
    puVar12 = (undefined4 *)0x0;
    if (local_1dc == 0) {
      puVar16 = param_2 + 2;
      uVar13 = *puVar16;
      iVar9 = (*(code *)PTR_FUN_100b2194)(uVar13,0);
      iVar10 = (*(code *)PTR_FUN_100b2058)();
      if ((iVar10 == iVar9) &&
         (uVar11 = (*(code *)PTR_FUN_100b2188)(uVar13,0xffffffec), (uVar11 >> 3 & 1) != 0)) {
        (*(code *)PTR_FUN_100b21fc)(uVar13,0xfffffffe,0,0,0,0,0x41b);
      }
      pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      puVar12 = (undefined4 *)(*extraout_w11)(param_1);
      if (puVar12 != (undefined4 *)0x0) {
        local_200 = (uint *)(param_1 + 0x4c0);
        uVar11 = *local_200;
        piVar3 = (int *)(param_1 + 0x4b8);
        if (*puVar1 == uVar11) {
          local_1f8 = (int *)(uVar11 << 1);
          if (uVar11 == 0) {
            local_1f8 = (int *)&DAT_00000010;
          }
          iVar9 = (int)local_1f8 * 4;
          if ((uint)local_1f8 >> 0x1e != 0) {
            iVar9 = -1;
          }
          local_1fc = (int *)FUN_1008d240(iVar9);
          if (local_1fc == (int *)0x0) goto LAB_1007b534;
          FUN_1008d9a0(local_1fc,*piVar3,((ulonglong)*local_200 & 0x3fffffff) << 2);
          FUN_1008d260(*piVar3);
          *piVar3 = (int)local_1fc;
          *local_200 = (uint)local_1f8;
        }
        *(undefined4 **)(*piVar3 + *puVar1 * 4) = puVar12;
        *puVar1 = *puVar1 + 1;
        puVar12[2] = param_2[1];
        local_200 = local_1e4;
        local_1fc = local_1e8;
        local_178 = local_1e8;
        puStack_174 = local_1e4;
        local_170 = param_2[7];
        uStack_16c = param_2[8];
        local_1f8 = param_2 + 0xb;
        local_168 = *(undefined4 *)(&DAT_100ac248 + *local_1f8 * 4);
        uStack_164 = (uint)(*(char *)((int)param_2 + 0x39) != '\0');
        local_160 = local_1f0;
        (*pcVar5)();
        cVar8 = (*extraout_w11_00)(param_1,puVar12,&local_178,param_2[0xc],*puVar16);
        if (cVar8 != '\0') {
          puVar12[4] = local_1fc;
          puVar12[5] = local_200;
          puVar12[6] = local_1d8;
          puVar12[7] = local_1f4;
          iVar9 = *local_1f8;
          puVar12[0xb] = iVar9;
          puVar2 = (undefined1 *)((int)puVar12 + 0xd5b);
          puVar12[0xc] = param_2[0xc];
          puVar12[3] = 0;
          local_1fc = puVar12 + 0xd;
          *puVar2 = 1;
          *local_1fc = 0;
          if (iVar9 == 2) {
            local_1e0 = 0;
            uVar13 = (*pcVar5)();
            iVar9 = (*extraout_w11_01)(uVar13,&DAT_100a8840,&local_1e0);
            if (-1 < iVar9) {
              uVar13 = (*pcVar5)();
              (*extraout_w11_02)(uVar13,0xc);
              uVar13 = (*pcVar5)();
              (*extraout_w11_03)(uVar13);
            }
          }
          puVar15 = param_2 + 0xf;
          (*pcVar5)();
          cVar8 = (*extraout_w11_04)(param_1,puVar12,*puVar15);
          if (cVar8 != '\0') {
            uVar13 = (*pcVar5)();
            (*extraout_w11_05)(uVar13,*puVar16,1);
            *puVar12 = *puVar16;
            puVar12[0x358] = *param_2;
            iVar9 = *local_1cc;
            if ((iVar9 == 7) && (*(char *)(param_1 + 0x4e4) == '\0')) {
              iVar9 = 3;
            }
            puVar12[9] = iVar9;
            puVar12[10] = iVar19;
            if ((*(char *)(param_2 + 0xe) == '\0') && (*(char *)(param_1 + 0x2d6) != '\0')) {
              uVar18 = 0;
            }
            else {
              uVar18 = 1;
            }
            *(undefined1 *)(puVar12 + 0x356) = uVar18;
            uVar17 = param_2[0x10];
            uVar11 = 0;
            if (uVar17 != 0xffffffff) {
              uVar11 = uVar17;
            }
            puVar12[0x350] = uVar11;
            uVar11 = param_2[0x11];
            if (uVar11 == 0xffffffff) {
              uVar11 = 1;
            }
            puVar12[0x351] = uVar11;
            if (param_2[0xd] == 1) {
              *local_1fc = 1;
              FUN_1007a738(param_1,puVar12,0,0);
            }
            uVar11 = param_2[0x11];
            uVar17 = param_2[0x10];
            if (uVar17 != 0xffffffff || uVar11 != 0xffffffff) {
              *(undefined8 *)(puVar12 + 0x354) = 0;
              *(longlong *)(puVar12 + 0x352) = 0;
              if (uVar17 != 0) {
                (*(code *)PTR_FUN_100b20b4)(&local_158);
                lVar4 = 0;
                if ((ulonglong)uVar17 != 0) {
                  lVar4 = (longlong)((ulonglong)uVar11 * local_158) / (longlong)(ulonglong)uVar17;
                }
                *(longlong *)(puVar12 + 0x352) = lVar4;
              }
            }
            (*pcVar5)();
            (*extraout_w11_06)(param_1,puVar12);
            *puVar2 = 0;
            goto LAB_1007b54c;
          }
          *puVar2 = 0;
        }
        if (*puVar1 != 0) {
          *puVar1 = *puVar1 - 1;
        }
      }
LAB_1007b534:
      FUN_1008d1f0(puVar12,0xd68);
      puVar12 = (undefined4 *)0x0;
    }
LAB_1007b54c:
    puVar16 = puVar12;
    if (puVar12 == (undefined4 *)0x0) goto LAB_1007b568;
  }
  else {
LAB_1007b59c:
    local_1fc = (int *)(param_1 + 0x4b8);
    puVar16 = (undefined4 *)0x0;
    puVar12 = *(undefined4 **)(*local_1fc + uVar11 * 4);
    local_1a0 = (char *)((int)puVar12 + 0xd5b);
    if (*local_1a0 != '\0') goto LAB_1007b568;
    *local_1a0 = '\x01';
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    piVar3 = puVar12 + 1;
    uStack_128 = 0;
    local_130 = 0;
    local_118 = 0;
    uStack_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    local_100 = 0;
    local_f8 = 0;
    if (*piVar3 != 0) {
      uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_07)(uVar13,&local_130);
    }
    puVar12[0x358] = *param_2;
    uVar11 = param_2[0x10];
    if ((puVar12[0x350] != uVar11 && uVar11 != 0xffffffff) ||
       (puVar12[0x351] != param_2[0x11] && param_2[0x11] != -1)) {
      puVar12[0x350] = uVar11;
      puVar12[0x351] = param_2[0x11];
      uVar11 = param_2[0x11];
      local_148 = (ulonglong)uVar11;
      uVar17 = param_2[0x10];
      local_140 = (ulonglong)uVar17;
      if (uVar17 != 0xffffffff || uVar11 != 0xffffffff) {
        local_1ec = (longlong *)(puVar12 + 0x352);
        *(undefined8 *)(puVar12 + 0x354) = 0;
        *local_1ec = 0;
        if (uVar17 != 0) {
          (*(code *)PTR_FUN_100b20b4)(&local_150);
          if (local_140 == 0) {
                    /* WARNING: Does not return */
            uVar7 = SoftwareBreakpoint(0xf004,0x1007b6cc);
            (*(code *)uVar7)();
          }
          lVar4 = 0;
          if (local_140 != 0) {
            lVar4 = (longlong)(local_148 * local_150) / (longlong)local_140;
          }
          *local_1ec = lVar4;
        }
      }
    }
    if (local_1dc != 0) goto LAB_1007b54c;
    local_1ec = (longlong *)(uint)(*(char *)((int)param_2 + 0x39) != '\0');
    if (((((((int *)puVar12[4] == local_1e8) && ((uint *)puVar12[5] == local_1e4)) &&
          (puVar12[6] == local_1d8)) &&
         (((int *)puVar12[7] == local_1f4 && ((int)uStack_128 == param_2[7])))) &&
        ((uStack_128._4_4_ == param_2[8] &&
         (((undefined4 *)local_118 == local_1f0 && (puVar12[10] == iVar19)))))) &&
       ((puVar12[0xb] == param_2[0xb] && ((uStack_120._4_4_ == local_1ec && (*piVar3 != 0)))))) {
      puVar16 = param_2 + 0xf;
      (*pcVar5)();
      (*extraout_w11_08)(param_1,puVar12,*puVar16);
    }
    else {
      (*pcVar5)();
      (*extraout_w11_09)(param_1,puVar12);
      local_200 = (uint *)0x0;
      puVar12[4] = local_1e8;
      puVar12[5] = local_1e4;
      puVar12[6] = local_1d8;
      puVar12[7] = local_1f4;
      local_1f4 = puVar12 + 0xb;
      local_1f8 = (int *)0x0;
      *local_1f4 = param_2[0xb];
      if (*piVar3 == 0) {
        iVar9 = 0;
      }
      else {
        uVar13 = (*pcVar5)();
        (*extraout_w11_10)(uVar13,&local_1f8,&local_200);
        iVar9 = *piVar3;
      }
      local_1c0 = local_1e8;
      puStack_1bc = local_1e4;
      iStack_1b8 = param_2[7];
      iStack_1b4 = param_2[8];
      local_1b0 = *(undefined4 *)(&DAT_100ac248 + param_2[0xb] * 4);
      plStack_1ac = local_1ec;
      local_1a8 = local_1f0;
      if ((puVar12[0xd] != 0) && (iVar19 - 1U < 2)) {
        local_1a8 = (undefined4 *)0x0;
        local_1c0 = (int *)local_130;
        puStack_1bc = local_130._4_4_;
      }
      if (((int)uStack_128 == iStack_1b8) && (uStack_128._4_4_ == iStack_1b4)) {
        if (local_1f8 == (int *)0x0) {
          (*(code *)PTR_FUN_100b218c)(*puVar12,&local_198);
          (*(code *)PTR_FUN_100b2170)(*puVar12,&local_188);
          (*(code *)PTR_FUN_100b21fc)
                    (*puVar12,0,0,0,
                     ((local_190 - local_198) - local_180) + local_188 + (int)local_1c0,
                     ((iStack_18c - iStack_194) - iStack_17c) + iStack_184 + (int)puStack_1bc,0x216)
          ;
        }
        else {
          local_b0 = CONCAT44(local_1ec,local_1b0);
          local_c0 = CONCAT44(puStack_1bc,local_1c0);
          local_1d4 = 0;
          uStack_b8 = *(undefined8 *)(param_2 + 7);
          local_a8 = local_1a8;
          uVar13 = (*pcVar5)();
          iVar9 = (*extraout_w11_11)(uVar13,&local_1d4);
          if (-1 < iVar9) {
            uVar13 = (*pcVar5)();
            iVar9 = (*extraout_w11_12)(uVar13,auStack_a0);
            if (-1 < iVar9) {
              uStack_e8 = 0;
              uStack_d8 = 0;
              uStack_e0 = 0;
              local_f0 = 0x28;
              local_d0 = 0;
              iVar9 = (*(code *)PTR_FUN_100b2178)(local_48,&local_f0);
              if (iVar9 != 0) {
                local_c0 = CONCAT44((int)uStack_e0 - (int)uStack_e8,uStack_e8._4_4_ - local_f0._4_4_
                                   );
              }
            }
            uVar13 = (*pcVar5)();
            (*extraout_w11_13)(uVar13);
          }
          uVar13 = (*pcVar5)();
          (*extraout_w11_14)(uVar13,&local_c0);
        }
        uVar13 = (*pcVar5)();
        (*extraout_w11_15)(uVar13,2,local_1c0,puStack_1bc,local_1b0);
      }
      else {
        if (iVar9 != 0) {
          (*pcVar5)();
          (*extraout_w11_16)(extraout_x8 & 0xffffffff,0,0);
          uVar13 = (*pcVar5)();
          (*extraout_w11_17)(uVar13);
        }
        local_1f0 = param_2 + 2;
        uVar13 = *local_1f0;
        local_1ec = (longlong *)(*(code *)PTR_FUN_100b2194)(uVar13,0);
        plVar14 = (longlong *)(*(code *)PTR_FUN_100b2058)();
        if ((plVar14 == local_1ec) &&
           (uVar11 = (*(code *)PTR_FUN_100b2188)(uVar13,0xffffffec), (uVar11 >> 3 & 1) != 0)) {
          (*(code *)PTR_FUN_100b21fc)(uVar13,0xfffffffe,0,0,0,0,0x41b);
        }
        puVar16 = param_2 + 0xc;
        (*pcVar5)();
        cVar8 = (*extraout_w11_18)(param_1,puVar12,&local_1c0,*puVar16,*local_1f0);
        if (cVar8 != '\0') {
          if (*local_1f4 == 2) {
            local_1d0 = 0;
            uVar13 = (*pcVar5)();
            iVar9 = (*extraout_w11_19)(uVar13,&DAT_100a8840,&local_1d0);
            if (-1 < iVar9) {
              uVar13 = (*pcVar5)();
              (*extraout_w11_20)(uVar13,0xc);
              uVar13 = (*pcVar5)();
              (*extraout_w11_21)(uVar13);
            }
          }
          uVar13 = (*pcVar5)();
          (*extraout_w11_22)(uVar13,local_1f8,local_200);
        }
        if (local_200 != (uint *)0x0) {
          uVar13 = (*pcVar5)();
          (*extraout_w11_23)(uVar13);
        }
      }
      pcVar6 = local_1a0;
      if (*piVar3 == 0) {
        (*pcVar5)();
        (*extraout_w11_27)(param_1,puVar12);
        (*pcVar5)();
        (*extraout_w11_28)(param_1,puVar12);
        uVar11 = *puVar1;
        if (uVar11 != 0) {
          uVar17 = 0;
          do {
            if (*(undefined4 **)(*local_1fc + uVar17 * 4) == puVar12) {
              if (uVar17 != 0xffffffff) {
                uVar17 = uVar17 + 1;
                if (uVar17 < uVar11) {
                  do {
                    puVar16 = (undefined4 *)(*local_1fc + uVar17 * 4);
                    uVar17 = uVar17 + 1;
                    puVar16[-1] = *puVar16;
                  } while (uVar17 < *puVar1);
                }
                *puVar1 = *puVar1 - 1;
              }
              break;
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < uVar11);
        }
        FUN_1008d1f0(puVar12,0xd68);
        *pcVar6 = '\0';
        puVar16 = (undefined4 *)0x0;
        goto LAB_1007b568;
      }
      puVar16 = param_2 + 2;
      uVar13 = (*pcVar5)();
      (*extraout_w11_24)(uVar13,*puVar16,1);
      puVar16 = param_2 + 0xf;
      (*pcVar5)();
      (*extraout_w11_25)(param_1,puVar12,*puVar16);
      puVar12[10] = iVar19;
      if ((*(char *)(param_2 + 0xe) == '\0') && (*(char *)(param_1 + 0x2d6) != '\0')) {
        uVar18 = 0;
      }
      else {
        uVar18 = 1;
      }
      *(undefined1 *)(puVar12 + 0x356) = uVar18;
      (*pcVar5)();
      (*extraout_w11_26)(param_1,puVar12);
    }
    if (puVar12 == (undefined4 *)0x0) {
      puVar16 = (undefined4 *)0x0;
      goto LAB_1007b568;
    }
    iVar9 = *local_1cc;
    if ((iVar9 == 7) && (*(char *)(param_1 + 0x4e4) == '\0')) {
      iVar9 = 3;
    }
    puVar12[9] = iVar9;
    uVar11 = puVar12[0xd];
    if (((uVar11 < 2) && (uVar17 = param_2[0xd], uVar17 < 2)) && (uVar17 != uVar11)) {
      puVar12[0xd] = uVar17;
      FUN_1007a738(param_1,puVar12,0,0);
    }
  }
  puVar12[3] = puVar12[3] + 1;
  *(undefined1 *)((int)puVar12 + 0xd5b) = 0;
  puVar16 = puVar12;
LAB_1007b568:
  (*(code *)PTR_FUN_100b2090)(local_19c);
  return puVar16;
}

