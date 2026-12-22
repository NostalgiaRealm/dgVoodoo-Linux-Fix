/*
 * FUN_18007e1b0 at 18007e1b0
 * undefined FUN_18007e1b0(void)
 * Address ranges: 18007e1b0-18007ec7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_18007e1b0(longlong param_1,longlong param_2,int param_3,longlong *param_4)

{
  longlong *plVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined4 uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  undefined8 local_250;
  undefined8 uStack_248;
  longlong local_240;
  int *local_238;
  int local_230;
  longlong local_220;
  ulonglong uStack_218;
  undefined4 local_210;
  undefined8 local_20c;
  undefined4 local_204;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 *local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c4;
  undefined8 local_1c0;
  longlong *local_1b0;
  longlong *local_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined **local_188;
  longlong lStack_180;
  longlong *local_178;
  ulonglong local_170 [5];
  undefined4 local_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  longlong lStack_134;
  ulonglong uStack_12c;
  undefined4 local_124;
  undefined8 local_120;
  float fStack_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  longlong *plStack_d8;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  uint local_80;
  
  local_230 = param_3;
  local_220 = param_2;
  FUN_1800e1318(*(undefined8 *)(param_1 + 0x1cf60),param_2,param_1);
  bVar7 = param_2 != 0;
  local_250 = 0;
  if (bVar7) {
    local_250 = param_2 + -0xe0;
  }
  local_238 = (int *)&DAT_00000130;
  if (bVar7) {
    local_238 = (int *)(param_2 + 0x50);
  }
  lVar25 = 0;
  iVar10 = *(int *)(&DAT_18022b260 + (longlong)*local_238 * 4);
  local_1b0 = (longlong *)&DAT_00000078;
  if (bVar7) {
    local_1b0 = (longlong *)(param_2 + -0x68);
  }
  plVar20 = (longlong *)*local_1b0;
  plVar1 = (longlong *)&DAT_00000118;
  if (bVar7) {
    plVar1 = (longlong *)(param_2 + 0x38);
  }
  lVar23 = *(longlong *)(*plVar1 + 0xda8);
  plVar12 = (longlong *)&DAT_00000120;
  if (bVar7) {
    plVar12 = (longlong *)(param_2 + 0x40);
  }
  local_1a8 = plVar12;
  if ((longlong *)*plVar12 == (longlong *)0x0) goto LAB_18007e590;
  cVar8 = (**(code **)(*(longlong *)*plVar12 + 0xa8))();
  if (cVar8 != '\0') {
    lVar18 = *plVar12;
    plVar12 = *(longlong **)(lVar18 + 0x78);
    local_240 = lVar18;
    if (((plVar12 == (longlong *)0x0) ||
        ((**(code **)(*plVar12 + 0x50))(plVar12,auStack_90), 0x1c < local_80)) ||
       ((0x19800a00U >> (ulonglong)(local_80 & 0x1f) & 1) == 0)) goto LAB_18007e590;
    lVar25 = *(longlong *)(lVar18 + 0x80);
    lVar23 = 0x80;
    if (*(int *)(lVar18 + 0x2c) == 0x15) {
      lVar23 = 0x90;
    }
    iVar10 = *(int *)(param_1 + lVar23);
    FUN_180088a10(lVar18,0,0,0);
    if (*(longlong *)(lVar18 + 0x80) == 0) {
      if (*(longlong *)(lVar18 + 0x140) == 0) {
        iVar9 = func_0x0001801ba810(&local_210,*(undefined4 *)(lVar18 + 0x2c));
        if (*(char *)(lVar18 + 0x248) == '\0') {
          local_210 = (undefined4)local_20c;
        }
        else {
          lVar23 = 0x80;
          if (iVar9 == 0x15) {
            lVar23 = 0x90;
          }
          local_210 = *(undefined4 *)(lVar23 + *(longlong *)(lVar18 + 8));
        }
        local_200 = 0;
        if (*(int *)(local_240 + 0x34) == 1) {
          local_20c = 5;
          local_200 = 0x100000000;
        }
        else {
          local_20c = 9;
        }
        local_204 = 0xffffffff;
        (**(code **)(*(longlong *)**(undefined8 **)(local_240 + 0x58) + 0x38))
                  ((longlong *)**(undefined8 **)(local_240 + 0x58),*(undefined8 *)(local_240 + 0x78)
                   ,&local_210,local_240 + 0x140);
      }
      lVar23 = *(longlong *)(local_240 + 0x140);
      if (lVar23 != 0) {
        plVar20 = *(longlong **)(local_240 + 0x78);
        goto LAB_18007e590;
      }
    }
    FUN_1800e1e38(*(undefined8 *)(param_1 + 0x1cf60),*plVar1,1);
    if (((int)param_4[3] == 0) && (iVar10 == *(int *)(&DAT_18022b260 + (longlong)*local_238 * 4))) {
      lVar23 = *(longlong *)(*plVar1 + 0xda8);
      plVar20 = *(longlong **)(*plVar1 + 0xd88);
      goto LAB_18007e590;
    }
  }
  if (*(longlong *)(*plVar1 + 0xd88) == 0) {
    FUN_1800e1e38(*(undefined8 *)(param_1 + 0x1cf60),*plVar1,1);
  }
  if (*(longlong *)(*plVar1 + 0xd88) != 0) {
    local_1c4 = CONCAT31(local_1c4._1_3_,1);
    local_1d0 = (undefined8 *)0x0;
    local_1c8 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    local_1d8 = 0;
    local_1e0 = 0;
    (*__imp_USER32_dll_SetRect)
              (&local_1e0,0,0,*(undefined4 *)(*local_1a8 + 0x24),*(undefined4 *)(*local_1a8 + 0x28))
    ;
    lVar25 = local_220;
    puVar3 = (undefined4 *)&DAT_00000028;
    if (local_220 != 0) {
      puVar3 = (undefined4 *)(local_220 + -0xb8);
    }
    puVar2 = (undefined4 *)&DAT_00000024;
    if (local_220 != 0) {
      puVar2 = (undefined4 *)(local_220 + -0xbc);
    }
    (*__imp_USER32_dll_SetRect)(&local_1f0,0,0,*puVar2,*puVar3);
    if (*local_1b0 != *(longlong *)(*plVar1 + 0xd88)) {
      lVar23 = 0x60;
      if (lVar25 != 0) {
        lVar23 = lVar25 + -0x80;
      }
      FUN_180084a10(lVar23,1,1);
      plVar21 = *(longlong **)(*plVar1 + 0xd98);
      plVar12 = *(longlong **)(*plVar1 + 0xd88);
      plVar20 = (longlong *)&DAT_00000090;
      if (lVar25 != 0) {
        plVar20 = (longlong *)(lVar25 + -0x50);
      }
      if (*plVar20 == 0) {
        puVar13 = (undefined8 *)thunk_FUN_1800ffaf8(0x28);
        *plVar20 = (longlong)puVar13;
        if (puVar13 != (undefined8 *)0x0) {
          puVar13[1] = 0;
          *puVar13 = 0;
          puVar13[3] = 0;
          puVar13[2] = 0;
          puVar13[4] = 0;
        }
      }
      *local_1b0 = (longlong)plVar12;
      *(longlong **)*plVar20 = plVar21;
      (**(code **)(*plVar21 + 8))(plVar21);
      (**(code **)(*plVar12 + 8))(plVar12);
    }
    lVar25 = 0;
    if (*local_1a8 != 0) {
      lVar25 = *local_1a8 + 0xe0;
    }
    lVar23 = 0xe0;
    if (local_220 != 0) {
      lVar23 = local_220;
    }
    lVar18 = 0;
    if (local_250 != 0) {
      lVar18 = lVar23;
    }
    FUN_1800836d0(param_1,0,0,0,0,lVar18,lVar25,&local_1f0);
  }
  lVar25 = 0;
  plVar20 = *(longlong **)(*plVar1 + 0xd88);
  lVar23 = *(longlong *)(*plVar1 + 0xda8);
  iVar10 = *(int *)(&DAT_18022b260 + (longlong)*local_238 * 4);
LAB_18007e590:
  local_170[1] = 0;
  local_170[0] = 0;
  local_170[3] = 0;
  local_170[2] = 0;
  local_170[4] = 0;
  local_148 = 0;
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x50))(plVar20,local_170);
  }
  local_250 = 0;
  uStack_248 = local_170[0];
  iVar9 = (*__imp_USER32_dll_IsRectEmpty)(param_4 + 1);
  local_220 = local_250;
  uStack_218 = uStack_248;
  if (iVar9 == 0) {
    local_220 = param_4[1];
    uStack_218 = param_4[2];
  }
  if ((int)param_4[3] != 0) {
    plVar12 = *(longlong **)(*plVar1 + 0xd88);
    uVar17 = 1;
    if (plVar20 == plVar12) {
      uVar17 = 2;
    }
    FUN_1800e1e38(*(undefined8 *)(param_1 + 0x1cf60),*plVar1,uVar17);
    lVar22 = (ulonglong)(plVar20 == plVar12) * 8;
    lVar18 = lVar22 + 0xd88;
    local_250 = lVar22;
    if (*(longlong *)(lVar18 + *plVar1) != 0) {
      puVar3 = (undefined4 *)&DAT_0000002c;
      if (*param_4 != 0) {
        puVar3 = (undefined4 *)(*param_4 + -0xb4);
      }
      FUN_1800a26e8(param_1,*puVar3,local_170[2] & 0xffffffff,
                    *(undefined4 *)((longlong)param_4 + 0x1c));
      FUN_1800dd588(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                    &DAT_18022afe0,0,0xffffffff,0);
      FUN_1800ddc18(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                    &DAT_18022b180,0);
      FUN_1800ddee0(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                    &DAT_18022b158);
      local_120 = 0;
      local_110 = 0;
      local_e0 = 0;
      fStack_114 = (float)(local_170[0] >> 0x20);
      uStack_c8 = 0;
      fStack_118 = (float)(local_170[0] & 0xffffffff);
      local_c0 = 0;
      uStack_b8 = 0;
      local_f0 = *(undefined8 *)(lVar18 + *plVar1);
      uStack_e8 = *(undefined8 *)(lVar22 + *plVar1 + 0xd98);
      lVar22 = 0x1f;
      if ((int)param_4[3] == 4) {
        lVar22 = 0x20;
      }
      uStack_f8 = 0;
      local_100 = 0;
      local_108 = fStack_118;
      fStack_104 = fStack_114;
      plStack_d8 = plVar20;
      local_d0 = lVar23;
      FUN_18007f438(param_1,&local_120,*(undefined8 *)(param_1 + lVar22 * 8 + 0x1cf70));
    }
    plVar20 = *(longlong **)(lVar18 + *plVar1);
    lVar23 = *(longlong *)(local_250 + *plVar1 + 0xda8);
    iVar10 = *(int *)(&DAT_18022b260 + (longlong)*local_238 * 4);
  }
  lVar22 = *(longlong *)(param_1 + 8);
  local_188 = &PTR_FUN_18022e228;
  lVar24 = *(longlong *)(param_1 + 0x1cf60);
  lVar19 = *plVar1;
  local_140 = *(undefined4 *)(lVar22 + 0xc);
  lVar18 = lVar24 + 0x6b8;
  local_13c = *(undefined4 *)(lVar22 + 0x10);
  local_138 = *(undefined4 *)(lVar22 + 0x14);
  uStack_12c = uStack_218;
  lStack_134 = local_220;
  local_124 = *(undefined4 *)(&DAT_180223a38 + (longlong)*(int *)(lVar22 + 0xca) * 4);
  lStack_180 = param_1;
  local_178 = param_4;
  if ((plVar20 != (longlong *)0x0) || (lVar25 != 0)) {
    local_238 = (int *)CONCAT44(local_238._4_4_,*(undefined4 *)(lVar19 + 0x10));
    uVar14 = FUN_1800dbd00(lVar24,lVar19,&local_140,lVar25,plVar20,lVar23,iVar10,&local_188);
    if ((uVar14 & 1) == 0) {
      plVar12 = *(longlong **)(lVar18 + ((ulonglong)local_238 & 0xffffffff) * 0x18c0);
      if (lVar25 == 0) {
        (**(code **)(*plVar12 + 0x178))(plVar12,*(undefined8 *)(lVar19 + 0xd78),plVar20);
      }
      else {
        (**(code **)(*plVar12 + 0x1c8))(plVar12,*(undefined8 *)(lVar19 + 0xd78),0,lVar25,0,iVar10);
      }
      uVar11 = *(uint *)(lVar19 + 0x20);
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18007e820);
        (*pcVar6)();
      }
      uVar4 = 0;
      if (uVar11 != 0) {
        uVar4 = *(uint *)(lVar19 + 0x18) / uVar11;
      }
      uVar11 = *(uint *)(lVar19 + 0x24);
      if (uVar11 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18007e834);
        (*pcVar6)();
      }
      uVar5 = 0;
      if (uVar11 != 0) {
        uVar5 = *(uint *)(lVar19 + 0x1c) / uVar11;
      }
      local_1f0 = *(ulonglong *)(lVar19 + 0xd78);
      uStack_1e8 = *(undefined8 *)(lVar19 + 0xd80);
      local_1c8 = 0x3f800000;
      local_1c4 = 0x3f800000;
      local_250 = 0;
      uStack_248 = CONCAT44(uVar5,uVar4);
      local_1e0 = CONCAT44(uVar5,uVar4);
      local_1d0 = &local_250;
      local_1d8 = CONCAT44(uVar5,uVar4);
      local_1c0 = 0;
      (*(code *)*local_188)(&local_188,&local_1f0);
    }
  }
  if ((*(char *)(lVar19 + 0xd6a) != '\0') &&
     (plVar20 = *(longlong **)(lVar19 + 0xdb8), plVar20 != (longlong *)0x0)) {
    lVar23 = (ulonglong)*(uint *)(lVar19 + 0x10) * 0x18c0;
    lVar25 = lVar23 + lVar24;
    uVar15 = (**(code **)(*plVar20 + 0x50))(plVar20,&local_1f0);
    FUN_1800e09f8(uVar15,lVar19,&lStack_134,local_1f0 & 0xffffffff,local_1f0._4_4_,&local_120,
                  &local_250);
    local_18c = 0x3f800000;
    local_190 = 0;
    local_1a0 = (undefined4)local_250;
    uStack_19c = local_250._4_4_;
    local_198 = (undefined4)uStack_248;
    uStack_194 = uStack_248._4_4_;
    FUN_1800de3c8(lVar24,*(undefined4 *)(lVar19 + 0x10),&local_1a0);
    FUN_1800ddc18(lVar24,*(undefined4 *)(lVar19 + 0x10),&DAT_18022b180,0);
    FUN_1800ddee0(lVar24,*(undefined4 *)(lVar19 + 0x10),&DAT_18022b158);
    FUN_1800de6f8(lVar24,*(undefined4 *)(lVar19 + 0x10),5,*(undefined8 *)(lVar25 + 0xe88),
                  *(undefined8 *)(lVar25 + 0xe78),*(undefined8 *)(lVar25 + 0xe58),0);
    local_b0 = *(undefined8 *)(lVar19 + 0xd80);
    local_a0 = 0;
    uStack_98 = 0;
    uStack_a8 = 0;
    FUN_1800de818(lVar24,*(undefined4 *)(lVar19 + 0x10),4,&local_b0,0);
    local_240 = CONCAT44(local_240._4_4_,0x10);
    local_238 = (int *)((ulonglong)local_238 & 0xffffffff00000000);
    FUN_1800de5e0(lVar24,*(undefined4 *)(lVar19 + 0x10));
    FUN_1800de6a0(lVar24,*(undefined4 *)(lVar19 + 0x10),0,0);
    plVar20 = *(longlong **)(lVar18 + lVar23);
    uVar11 = 0;
    if (*(uint *)(lVar25 + 0xea0) + 4 < 0x401) {
      uVar11 = *(uint *)(lVar25 + 0xea0);
    }
    *(uint *)(lVar25 + 0xea0) = uVar11 + 4;
    uVar17 = 4;
    if (uVar11 != 0) {
      uVar17 = 5;
    }
    iVar10 = (**(code **)(*plVar20 + 0x70))
                       (plVar20,*(undefined8 *)(lVar25 + 0xe98),0,uVar17,0,&local_220);
    if (-1 < iVar10) {
      puVar13 = (undefined8 *)(local_220 + (ulonglong)uVar11 * 0x10);
      puVar13[1] = CONCAT44(fStack_114,fStack_118);
      *puVar13 = local_120;
      puVar13[3] = CONCAT44(fStack_104,local_108);
      puVar13[2] = local_110;
      puVar13[5] = uStack_f8;
      puVar13[4] = local_100;
      puVar13[7] = uStack_e8;
      puVar13[6] = local_f0;
      (**(code **)(**(longlong **)(lVar18 + lVar23) + 0x78))
                (*(longlong **)(lVar18 + lVar23),*(undefined8 *)(lVar25 + 0xe98),0);
    }
    FUN_1800de478(lVar24,*(undefined4 *)(lVar19 + 0x10));
    if (*(longlong *)(lVar19 + 0xdd0) == 0) {
      puVar16 = &DAT_180234c50;
    }
    else {
      uStack_248 = 0;
      local_250 = *(longlong *)(lVar19 + 0xdd0);
      FUN_1800de560(lVar24,*(undefined4 *)(lVar19 + 0x10),0,2,&local_250);
      FUN_1800dd588(lVar24,*(undefined4 *)(lVar19 + 0x10),&DAT_180234d60,0,0xffffffff,0);
      (**(code **)(**(longlong **)(lVar18 + lVar23) + 0x68))
                (*(longlong **)(lVar18 + lVar23),4,uVar11);
      puVar16 = &DAT_180234b40;
    }
    FUN_1800dd588(lVar24,*(undefined4 *)(lVar19 + 0x10),puVar16,0,0xffffffff,0);
    local_250 = *(undefined8 *)(lVar19 + 0xdc0);
    uStack_248 = 0;
    FUN_1800de560(lVar24,*(undefined4 *)(lVar19 + 0x10),0,2,&local_250);
    (**(code **)(**(longlong **)(lVar18 + lVar23) + 0x68))(*(longlong **)(lVar18 + lVar23),4,uVar11)
    ;
    local_250 = 0;
    uStack_248 = 0;
    FUN_1800de560(lVar24,*(undefined4 *)(lVar19 + 0x10),0,2,&local_250);
  }
  if (((local_230 == 0) && (*(char *)(lVar19 + 0xd6c) != '\0')) &&
     ((*(int *)(lVar19 + 0x3c) != 2 || (*(char *)(lVar19 + 0xd6d) == '\0')))) {
    uVar15 = 0x200;
  }
  else {
    uVar15 = 0;
  }
  uVar11 = (**(code **)(**(longlong **)(lVar19 + 8) + 0x40))
                     (*(longlong **)(lVar19 + 8),local_230,uVar15);
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + 0x1cf60) + 0x620);
  if (((-((int)~uVar11 >> 0x1f) != 0) && (lVar25 = *plVar1, lVar25 != 0)) &&
     (0 < *(longlong *)(lVar25 + 0xd58))) {
    lVar18 = *(longlong *)(param_1 + 0x1cf60);
    (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_240);
    lVar23 = *(longlong *)(lVar25 + 0xd60);
    if ((0 < lVar23) && (lVar22 = *(longlong *)(lVar25 + 0xd58), local_240 - lVar23 < lVar22)) {
      do {
        lVar19 = *(longlong *)(lVar18 + 0x6a0);
        if (lVar19 == 0) {
                    /* WARNING: Does not return */
          pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18007ebc8);
          (*pcVar6)();
        }
        uVar14 = 0;
        if (lVar19 != 0) {
          uVar14 = (((lVar22 - local_240) + lVar23) * 10) / lVar19;
        }
        if ((0x10 < (uint)uVar14) && (*(code **)(lVar18 + 0x300) != (code *)0x0)) {
          if (*(char *)(lVar18 + 0x314) == '\0') {
            iVar10 = (**(code **)(lVar18 + 0x300))(1);
            if (iVar10 == 0) {
              *(undefined1 *)(lVar18 + 0x314) = 1;
            }
            else {
              *(undefined8 *)(lVar18 + 0x300) = 0;
              *(undefined8 *)(lVar18 + 0x308) = 0;
            }
          }
          iVar9 = (int)((uVar14 & 0xffffffff) / 10);
          iVar10 = iVar9 + -1;
          if (5 < (uint)uVar14 + (int)((uVar14 & 0xffffffff) / 10) * -10) {
            iVar10 = iVar9;
          }
          (*__imp_KERNEL32_dll_Sleep)(iVar10);
        }
        DataMemoryBarrier(2,2);
        Yield();
        (*__imp_KERNEL32_dll_QueryPerformanceCounter)(&local_240);
        lVar22 = *(longlong *)(lVar25 + 0xd58);
        lVar23 = *(longlong *)(lVar25 + 0xd60);
      } while (local_240 - lVar23 < lVar22);
    }
    *(longlong *)(lVar25 + 0xd60) = local_240;
  }
  return -((int)~uVar11 >> 0x1f);
}

