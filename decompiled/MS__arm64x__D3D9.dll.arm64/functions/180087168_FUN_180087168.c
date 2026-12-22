/*
 * FUN_180087168 at 180087168
 * undefined FUN_180087168(void)
 * Address ranges: 180087168-1800875ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_180087168(longlong param_1,ulonglong param_2,int param_3,longlong param_4,int param_5,
             int *param_6)

{
  longlong lVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  longlong *plVar11;
  uint extraout_w11;
  byte *extraout_x11;
  uint extraout_w13;
  int extraout_w14;
  uint uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 local_80;
  int iStack_7c;
  uint local_78;
  int local_74;
  int local_70;
  uint local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined4 uStack_5c;
  
  uVar5 = (uint)param_2;
  FUN_1800e1318(*(undefined8 *)(param_1 + -0x90),param_2,param_1 + -0xe0);
  FUN_180085598(param_1 + -0xe0,0);
  uVar14 = (ulonglong)(uVar5 + *(int *)(param_1 + -0xa4) * param_3);
  if (((*(longlong *)(param_1 + -0x28) == 0) ||
      (iVar8 = (*__imp_USER32_dll_IsRectEmpty)
                         (*(longlong *)(param_1 + -0x50) + uVar14 * 0x28 + 0x18), iVar8 == 0)) &&
     (2 < *(int *)(param_1 + -0x9c) - 3U)) {
    uVar10 = *(uint *)(param_1 + -0xb4);
    uVar2 = param_6[2];
    uVar15 = param_6[3];
    bVar3 = (&DAT_18022a508)[uVar10];
    uVar17 = *(uint *)(&DAT_18022a270 + (ulonglong)uVar10 * 4);
    uVar12 = (uint)(byte)(&DAT_18022a4d8)[uVar10];
    uVar9 = FUN_1800a4a30(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xbc),param_2 & 0xffffffff);
    uVar10 = uVar9;
    if (uVar17 < 8) {
      if (uVar12 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18008726c);
        (*pcVar6)();
      }
      uVar10 = 0;
      if (uVar12 != 0) {
        uVar10 = uVar9 / uVar12;
      }
    }
    uVar16 = (uint)bVar3;
    uVar9 = extraout_w11;
    if (extraout_w14 != 0) {
      uVar9 = extraout_w13 + 1;
      uStack_5c = 1;
      local_64 = uVar10;
      if (uVar15 == extraout_w13) {
        local_64 = uVar2;
      }
      local_68 = 0;
      local_70 = extraout_w14;
      local_6c = extraout_w13;
      local_60 = uVar9;
      if (uVar17 < 8) {
        local_6c = extraout_w13 * bVar3;
        local_70 = uVar12 * extraout_w14;
        local_64 = local_64 * uVar12;
        local_60 = uVar16 + extraout_w13 * bVar3;
      }
      FUN_180086ca0(param_1 + -0xe0);
    }
    if (uVar9 < uVar15) {
      local_70 = 0;
      local_68 = 0;
      local_60 = uVar15;
      if (uVar2 == uVar10) {
        local_60 = uVar15 + 1;
      }
      uStack_5c = 1;
      local_6c = uVar9;
      local_64 = uVar10;
      if (uVar17 < 8) {
        local_6c = uVar16 * uVar9;
        local_60 = local_60 * uVar16;
        local_64 = uVar10 * uVar12;
      }
      FUN_180086ca0(param_1 + -0xe0);
      uVar9 = uVar15;
      if (uVar2 == uVar10) {
        uVar9 = uVar15 + 1;
      }
    }
    uVar10 = (uint)bVar3;
    if (uVar15 == uVar9) {
      local_60 = uVar15 + 1;
      local_70 = 0;
      uStack_5c = 1;
      local_68 = 0;
      local_6c = uVar9;
      local_64 = uVar2;
      if (uVar17 < 8) {
        local_6c = uVar16 * uVar9;
        local_60 = uVar10 + uVar15 * uVar10;
        local_64 = uVar12 * uVar2;
      }
      FUN_180086ca0(param_1 + -0xe0);
    }
    iStack_7c = param_6[1];
    if (uVar17 < 8) {
      iStack_7c = iStack_7c * uVar16;
    }
    local_78 = *(uint *)(param_1 + -0xbc) >> (ulonglong)(uVar5 & 0x1f);
    if (local_78 == 0) {
      local_78 = 1;
    }
    local_74 = param_6[3] + 1;
    if (uVar17 < 8) {
      local_74 = uVar10 + param_6[3] * uVar16;
    }
    pcVar6 = *(code **)(*(longlong *)(param_1 + -0xe0) + 0x18);
  }
  else {
    uVar14 = FUN_180085d40(param_1 + -0xe0,param_2 & 0xffffffff,param_3);
    if (((uVar14 & 1) == 0) ||
       (plVar11 = *(longlong **)(*(longlong *)(param_1 + -0x88) + 8),
       iVar8 = (**(code **)(*plVar11 + 0x70))
                         (plVar11,*(undefined8 *)(param_1 + -0x28),
                          uVar5 + *(int *)(param_1 + -0xa4) * param_3,2,0,&local_80), iVar8 < 0)) {
      uVar13 = 0;
      goto LAB_1800875c8;
    }
    lVar1 = (ulonglong)*(uint *)(param_1 + -0xb4) * 4;
    bVar3 = (&DAT_18022a508)[*(uint *)(param_1 + -0xb4)];
    uVar2 = *(uint *)(&DAT_18022a270 + lVar1);
    if (uVar2 == 0x18) {
      uVar2 = 0x20;
    }
    uVar15 = uVar2 >> 3;
    if (uVar2 < 8) {
      uVar15 = *(uint *)(&DAT_18022a430 + lVar1);
    }
    uVar10 = FUN_1800a4a30(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xbc),param_2 & 0xffffffff,
                           uVar15);
    uVar17 = uVar10;
    if (uVar2 < 8) {
      bVar4 = *extraout_x11;
      if (bVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800874c8);
        (*pcVar6)();
      }
      uVar17 = 0;
      if (bVar4 != 0) {
        uVar17 = uVar10 / bVar4;
      }
    }
    uVar10 = param_6[1];
    if (uVar10 <= (uint)param_6[3]) {
      bVar7 = uVar10 == param_6[3];
      iVar8 = *param_6;
      do {
        if (bVar7) {
          uVar17 = param_6[2];
        }
        thunk_FUN_1800013f0(CONCAT44(iStack_7c,local_80) + (ulonglong)(iVar8 * uVar15) +
                            (ulonglong)(uVar10 * local_78),
                            param_4 + (ulonglong)(iVar8 * uVar15) + (ulonglong)(uVar10 * param_5),
                            (uVar17 - iVar8) * uVar15);
        uVar10 = uVar10 + 1;
        iVar8 = 0;
        bVar7 = uVar10 == param_6[3];
      } while (uVar10 <= (uint)param_6[3]);
    }
    uVar15 = (uint)bVar3;
    plVar11 = *(longlong **)(*(longlong *)(param_1 + -0x88) + 8);
    (**(code **)(*plVar11 + 0x78))
              (plVar11,*(undefined8 *)(param_1 + -0x28),uVar5 + *(int *)(param_1 + -0xa4) * param_3)
    ;
    iStack_7c = param_6[1];
    if (uVar2 < 8) {
      iStack_7c = iStack_7c * uVar15;
    }
    local_78 = *(uint *)(param_1 + -0xbc) >> (ulonglong)(uVar5 & 0x1f);
    if (local_78 == 0) {
      local_78 = 1;
    }
    local_74 = param_6[3] + 1;
    if (uVar2 < 8) {
      local_74 = uVar15 + param_6[3] * uVar15;
    }
    uVar14 = (ulonglong)(uVar5 + *(int *)(param_1 + -0xa4) * param_3);
    pcVar6 = *(code **)(*(longlong *)(param_1 + -0xe0) + 0x10);
  }
  local_80 = 0;
  (*pcVar6)(param_1 + -0xe0,uVar14,&local_80);
  uVar13 = 1;
LAB_1800875c8:
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + -0x90) + 0x620);
  return uVar13;
}

