/*
 * FUN_18009c348 at 18009c348
 * undefined FUN_18009c348(void)
 * Address ranges: 18009c348-18009cad7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18009c348(longlong param_1,uint param_2,longlong param_3,int param_4,int param_5)

{
  undefined4 *puVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  code *pcVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  longlong *plVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  undefined8 *puVar17;
  uint extraout_w10;
  int extraout_w11;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  longlong extraout_x15;
  uint uVar18;
  undefined8 uVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  undefined8 uVar23;
  uint local_1b0;
  uint local_1ac;
  longlong local_1a8;
  uint local_1a0;
  int local_19c;
  int local_198;
  uint local_194;
  undefined8 local_190;
  longlong lStack_188;
  uint local_180;
  uint uStack_17c;
  uint local_170;
  undefined4 local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  ulonglong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  longlong lStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  int local_d8 [6];
  undefined1 auStack_c0 [32];
  undefined4 local_a0;
  undefined1 auStack_88 [56];
  
  local_1ac = 0;
  lVar16 = *(longlong *)(param_1 + 0x18);
  uStack_148 = 0;
  local_150 = 0;
  uVar11 = *(uint *)(lVar16 + 0x68);
  lVar21 = *(longlong *)(lVar16 + 0x1cf60);
  if (*(char *)(param_1 + -3) == '\0') {
    local_118 = 0;
  }
  else {
    plVar13 = (longlong *)
              FUN_1800a4b50(param_1 + -0x20,&local_150,lVar16,param_2,param_3,param_4,param_5);
    param_3 = *plVar13;
    iVar10 = (int)plVar13[1];
    param_4 = iVar10 << 2;
    param_5 = (int)((ulonglong)plVar13[1] >> 0x20) * iVar10 * 4;
    local_118 = param_3;
  }
  iVar10 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x70))
                     (*(longlong **)(param_1 + 0x20),local_d8,0);
  if (iVar10 < 0) goto LAB_18009ca7c;
  lVar16 = lVar21 + (ulonglong)uVar11 * 0x1b00;
  local_120 = lVar16 + 0x1000;
  if ((*(int *)(lVar16 + 0x1c00) == 0) && (local_d8[0] == 4)) {
    local_1a8 = *(longlong *)(param_1 + 0x20);
    lVar22 = *(longlong *)(lVar21 + 0x1b900);
    local_1b0 = param_2;
    (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar22 + 0x28);
    bVar7 = true;
    lVar21 = FUN_1800ee150(lVar22,&local_1a8);
    if (lVar21 != 0) {
      plVar13 = (longlong *)FUN_1800ee328(lVar21 + 8,&local_1b0);
      if (plVar13 == (longlong *)0x0) {
        local_1b0 = 0xffffffff;
        plVar13 = (longlong *)FUN_1800ee328(extraout_x15 + 8,&local_1b0);
        if (plVar13 == (longlong *)0x0) goto LAB_18009c4d4;
      }
      if ((*(int *)((longlong)plVar13 + 0x14) == 0) || (*(int *)(*plVar13 + 0x30) == 3)) {
        uVar14 = (**(code **)(**(longlong **)(*plVar13 + 0x18) + 0x40))();
        bVar7 = true;
        if ((ulonglong)plVar13[3] <= uVar14) goto LAB_18009c4d4;
      }
      bVar7 = false;
    }
LAB_18009c4d4:
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar22 + 0x28);
    if (bVar7) {
      iVar10 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x40))
                         (*(longlong **)(param_1 + 0x20),param_2,0,0);
      if (-1 < iVar10) {
        uVar11 = (**(code **)(**(longlong **)(param_1 + 0x20) + 0x60))
                           (*(longlong **)(param_1 + 0x20),param_2,0,param_3,param_4,param_5);
        local_1ac = ~uVar11 >> 0x1f;
        (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))
                  (*(longlong **)(param_1 + 0x20),param_2,0);
      }
      goto LAB_18009ca7c;
    }
  }
  uVar11 = *(uint *)(param_1 + -0x18) >> (ulonglong)(param_2 & 0x1f);
  if (uVar11 == 0) {
    uVar11 = 1;
  }
  uVar20 = *(uint *)(param_1 + -0x14) >> (ulonglong)(param_2 & 0x1f);
  if (uVar20 == 0) {
    uVar20 = 1;
  }
  uVar4 = *(uint *)(param_1 + -0x10) >> (ulonglong)(param_2 & 0x1f);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  bVar2 = (&DAT_18022a4d8)[*(uint *)(param_1 + -0xc)];
  if (bVar2 != 0) {
    uVar11 = (bVar2 + uVar11) - 1 & -(uint)bVar2;
  }
  bVar2 = (&DAT_18022a508)[*(uint *)(param_1 + -0xc)];
  if (bVar2 != 0) {
    uVar20 = (bVar2 + uVar20) - 1 & -(uint)bVar2;
  }
  lVar21 = *(longlong *)(lVar16 + 0x1e48);
  local_190 = 0;
  local_158 = *(ulonglong *)(param_1 + 0x20);
  lStack_188 = (ulonglong)uVar11 << 0x20;
  local_180 = uVar20;
  uStack_17c = uVar4;
  FUN_1800e7270(lVar21,&local_150,local_158,lVar16 + 0x2010,&local_190,param_3,param_4,param_5,0,0);
  if (uStack_148 == 0) {
    FUN_1800fe980(lVar16 + 0x1bc0);
    local_1a8 = *(longlong *)(lVar21 + 0xb78);
    FUN_1800e4308(lVar21 + 8,0);
    FUN_1800ea7f8(*(undefined8 *)(lVar21 + 0xb10),local_1a8);
    puVar15 = (undefined8 *)
              FUN_1800e7270(lVar21,&local_110,local_158,lVar16 + 0x2010,&local_190,param_3,param_4,
                            param_5,0,0);
    uStack_148 = puVar15[1];
    local_150 = *puVar15;
    uStack_138 = puVar15[3];
    local_140 = puVar15[2];
    uStack_128 = puVar15[5];
    local_130 = puVar15[4];
  }
  local_1ac = 1;
  lVar21 = param_1 + -0x20;
  if (uStack_148 == 0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x50))(*(longlong **)(param_1 + 0x20),auStack_c0)
    ;
    func_0x000180205828(local_a0);
    func_0x000180205880(extraout_x12 & 0xffffffff);
    iVar12 = func_0x000180205790(extraout_x12_00 & 0xffffffff);
    iVar10 = extraout_w11;
    if (extraout_w11 == 0) {
      iVar10 = iVar12;
    }
    if (extraout_w10 == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x18009c7d4);
      (*pcVar9)();
    }
    uVar5 = 0;
    if (extraout_w10 != 0) {
      uVar5 = (iVar10 * uVar11) / extraout_w10;
    }
    uVar5 = uVar5 + 0xff & 0xffffff00;
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x18009c7ec);
      (*pcVar9)();
    }
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = 0x1000000 / uVar5;
    }
    if (uVar20 == 0) {
                    /* WARNING: Does not return */
      pcVar9 = (code *)SoftwareBreakpoint(0xf004,0x18009c7f8);
      (*pcVar9)();
    }
    uVar5 = 0;
    if (uVar20 != 0) {
      uVar5 = uVar6 / uVar20;
    }
    if (uVar5 < 2) {
      uVar5 = 1;
    }
    if (uVar4 != 0) {
      uVar8 = CONCAT44(uStack_17c,local_180);
      uVar18 = 0;
      local_170 = local_190._4_4_;
      local_16c = (undefined4)local_190;
      local_158 = CONCAT44(local_158._4_4_,param_5 * uVar5);
      local_1b0 = uVar5;
      local_1a8 = param_3;
      local_1a0 = uVar4;
      local_19c = param_5;
      local_198 = param_4;
      local_168 = uVar11;
      local_164 = uVar6;
      local_e0 = param_1;
      do {
        if (local_170 < uVar20) {
          local_160 = local_1b0 + uVar18;
          uVar11 = local_170;
          local_194 = uVar18;
          do {
            lVar22 = *(longlong *)(lVar16 + 0x1e48);
            local_150 = CONCAT44(uVar11,local_16c);
            uStack_148 = CONCAT44(local_168,local_194);
            uVar11 = uVar11 + local_164;
            uVar4 = uVar11;
            if (uVar20 <= uVar11) {
              uVar4 = uVar20;
            }
            uVar5 = local_160;
            if (local_1a0 <= local_160) {
              uVar5 = local_1a0;
            }
            local_140 = CONCAT44(uVar5,uVar4);
            uVar19 = *(undefined8 *)(local_e0 + 0x20);
            FUN_1800e7270(lVar22,&local_110,uVar19,lVar16 + 0x2010,&local_150,local_1a8,local_198,
                          local_19c,0,0);
            if (lStack_108 == 0) {
              FUN_1800fe980(lVar16 + 0x1bc0);
              uVar23 = *(undefined8 *)(lVar22 + 0xb78);
              FUN_1800e4308(lVar22 + 8,0);
              FUN_1800ea7f8(*(undefined8 *)(lVar22 + 0xb10),uVar23);
              puVar15 = (undefined8 *)
                        FUN_1800e7270(lVar22,auStack_88,uVar19,lVar16 + 0x2010,&local_150,local_1a8,
                                      local_198,local_19c,0,0);
              lStack_108 = puVar15[1];
              local_110 = *puVar15;
              uStack_f8 = puVar15[3];
              uStack_100 = puVar15[2];
              uStack_e8 = puVar15[5];
              local_f0 = puVar15[4];
              if (lStack_108 == 0) {
                FUN_1800cd230(s__dgVoodoo__D3D12_Core__FATAL_ERR_180235040,
                              s_an_upload_heap_buffer_18022d968);
                (*__imp_KERNEL32_dll_DebugBreak)();
                local_1ac = 0;
                uVar18 = local_1a0;
                break;
              }
            }
            FUN_1800fe1b0(lVar16 + 0x1bc0);
            cVar3 = *(char *)(local_120 + 0xe00);
            if (cVar3 == '\0') {
LAB_18009ca14:
              if (cVar3 == '\0') {
LAB_18009ca18:
                plVar13 = *(longlong **)(lVar16 + 0x1de0);
                *plVar13 = lVar21;
                *(uint *)(plVar13 + 1) = param_2;
                *(longlong *)((longlong)plVar13 + 0x14) = lStack_108;
                *(undefined8 *)((longlong)plVar13 + 0xc) = local_110;
                *(undefined8 *)((longlong)plVar13 + 0x24) = uStack_f8;
                *(undefined8 *)((longlong)plVar13 + 0x1c) = uStack_100;
                *(undefined8 *)((longlong)plVar13 + 0x34) = uStack_e8;
                *(undefined8 *)((longlong)plVar13 + 0x2c) = local_f0;
                *(longlong *)((longlong)plVar13 + 0x44) = lStack_188;
                *(undefined8 *)((longlong)plVar13 + 0x3c) = local_190;
                *(undefined8 *)((longlong)plVar13 + 0x4c) = uVar8;
                FUN_18009cad8();
              }
              *(undefined4 *)(lVar16 + 0x1bc0) = 0;
            }
            else {
              puVar15 = (undefined8 *)FUN_1800fe070(lVar16 + 0x1bc0,0x58);
              pcVar9 = __imp_KERNEL32_dll_Sleep;
              if (puVar15 == (undefined8 *)0x0) {
                *(undefined4 *)(lVar16 + 0x1bc0) = 0;
                (*pcVar9)(100);
                FUN_1800fe1b0(lVar16 + 0x1bc0);
                goto LAB_18009ca18;
              }
              FUN_180001330(lVar16 + 0x1c00);
              puVar15[1] = 0x58;
              puVar15[2] = lVar21;
              *(uint *)(puVar15 + 3) = param_2;
              puVar17 = (undefined8 *)((longlong)puVar15 + 0x6bU & 0xfffffffffffffff8);
              *(longlong *)((longlong)puVar15 + 0x24) = lStack_108;
              *(undefined8 *)((longlong)puVar15 + 0x1c) = local_110;
              *(undefined8 *)((longlong)puVar15 + 0x34) = uStack_f8;
              *(undefined8 *)((longlong)puVar15 + 0x2c) = uStack_100;
              *(undefined8 *)((longlong)puVar15 + 0x44) = uStack_e8;
              *(undefined8 *)((longlong)puVar15 + 0x3c) = local_f0;
              *(longlong *)((longlong)puVar15 + 0x54) = lStack_188;
              *(undefined8 *)((longlong)puVar15 + 0x4c) = local_190;
              *(undefined8 *)((longlong)puVar15 + 0x5c) = uVar8;
              *puVar17 = 0;
              *puVar15 = FUN_18009cad8;
              *(undefined8 **)(lVar16 + 0x1c90 + (ulonglong)*(uint *)(lVar16 + 0x1dfc) * 0x28) =
                   puVar17;
              pcVar9 = __imp_KERNEL32_dll_SetEvent;
              if (*(char *)(local_120 + 0xe01) == '\0') goto LAB_18009ca14;
              *(undefined4 *)(lVar16 + 0x1bc0) = 0;
              (*pcVar9)(*(undefined8 *)(lVar16 + 0x1c80));
            }
            uVar18 = local_194;
          } while (uVar11 < uVar20);
        }
        local_1a8 = local_1a8 + (local_158 & 0xffffffff);
        uVar18 = uVar18 + local_1b0;
      } while (uVar18 < local_1a0);
    }
    goto LAB_18009ca7c;
  }
  puVar1 = (undefined4 *)(lVar16 + 0x1bc0);
  FUN_1800fe1b0(puVar1);
  if (*(char *)(lVar16 + 0x1e00) == '\0') {
LAB_18009c750:
    plVar13 = *(longlong **)(lVar16 + 0x1de0);
    *plVar13 = lVar21;
    *(uint *)(plVar13 + 1) = param_2;
    *(longlong *)((longlong)plVar13 + 0x14) = uStack_148;
    *(undefined8 *)((longlong)plVar13 + 0xc) = local_150;
    *(undefined8 *)((longlong)plVar13 + 0x24) = uStack_138;
    *(undefined8 *)((longlong)plVar13 + 0x1c) = local_140;
    *(undefined8 *)((longlong)plVar13 + 0x34) = uStack_128;
    *(undefined8 *)((longlong)plVar13 + 0x2c) = local_130;
    *(undefined8 *)((longlong)plVar13 + 0x3c) = 0;
    *(undefined4 *)((longlong)plVar13 + 0x44) = 0;
    *(uint *)(plVar13 + 9) = uVar11;
    *(uint *)((longlong)plVar13 + 0x4c) = uVar20;
    *(uint *)(plVar13 + 10) = uVar4;
    FUN_18009cad8();
  }
  else {
    puVar15 = (undefined8 *)FUN_1800fe070(puVar1,0x58);
    pcVar9 = __imp_KERNEL32_dll_Sleep;
    if (puVar15 == (undefined8 *)0x0) {
      *puVar1 = 0;
      (*pcVar9)(100);
      FUN_1800fe1b0(puVar1);
      goto LAB_18009c750;
    }
    FUN_180001330(lVar16 + 0x1c00);
    puVar15[1] = 0x58;
    puVar15[2] = lVar21;
    *(uint *)(puVar15 + 3) = param_2;
    *(longlong *)((longlong)puVar15 + 0x24) = uStack_148;
    *(undefined8 *)((longlong)puVar15 + 0x1c) = local_150;
    *(undefined8 *)((longlong)puVar15 + 0x34) = uStack_138;
    *(undefined8 *)((longlong)puVar15 + 0x2c) = local_140;
    *(undefined8 *)((longlong)puVar15 + 0x44) = uStack_128;
    *(undefined8 *)((longlong)puVar15 + 0x3c) = local_130;
    puVar17 = (undefined8 *)((longlong)puVar15 + 0x6bU & 0xfffffffffffffff8);
    *(undefined8 *)((longlong)puVar15 + 0x4c) = 0;
    *(undefined4 *)((longlong)puVar15 + 0x54) = 0;
    *(uint *)(puVar15 + 0xb) = uVar11;
    *(uint *)((longlong)puVar15 + 0x5c) = uVar20;
    *(uint *)(puVar15 + 0xc) = uVar4;
    *puVar17 = 0;
    *puVar15 = FUN_18009cad8;
    *(undefined8 **)(lVar16 + (ulonglong)*(uint *)(lVar16 + 0x1dfc) * 0x28 + 0x1c90) = puVar17;
    pcVar9 = __imp_KERNEL32_dll_SetEvent;
    if (*(char *)(lVar16 + 0x1e01) != '\0') {
      *puVar1 = 0;
      (*pcVar9)(*(undefined8 *)(lVar16 + 0x1c80));
      goto LAB_18009ca7c;
    }
  }
  *puVar1 = 0;
LAB_18009ca7c:
  if (local_118 != 0) {
    thunk_FUN_1800ffb38();
  }
  return local_1ac;
}

