/*
 * FUN_180042a88 at 180042a88
 * longlong __cdecl FUN_180042a88(longlong param_1, byte * param_2)
 * Address ranges: 180042a88-180043093
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180042a88(longlong param_1,byte *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  SIZE_T SVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  longlong local_2e0 [2];
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  longlong local_230;
  undefined4 local_110;
  undefined8 local_10c;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f4;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  lVar17 = 0;
  uVar15 = 0;
  uVar2 = *(uint *)(param_1 + 0x24);
  uVar18 = ((ulonglong)*(uint *)(param_2 + 0x98) |
           (ulonglong)*(uint *)(param_2 + 0x9c) + (ulonglong)*(uint *)(param_2 + 0x94) +
           (longlong)*(int *)(param_2 + 0x8c) + (longlong)*(int *)(param_2 + 0x88) +
           (longlong)*(int *)(param_2 + 0x80) + (longlong)*(int *)(param_2 + 0x78) +
           (longlong)*(int *)(param_2 + 0x70) + (longlong)*(int *)(param_2 + 100) +
           *(longlong *)(param_2 + 0x58) + *(longlong *)(param_2 + 0x48) +
           *(longlong *)(param_2 + 0x38) + *(longlong *)(param_2 + 0x28) +
           *(longlong *)(param_2 + 0x18) + *(longlong *)(param_2 + 8) << 0x20) +
           (ulonglong)*(uint *)(param_2 + 0x90) + (longlong)*(int *)(param_2 + 0x84) +
           (longlong)*(int *)(param_2 + 0x7c) + (longlong)*(int *)(param_2 + 0x74) +
           (longlong)*(int *)(param_2 + 0x6c) + (ulonglong)*(uint *)(param_2 + 0x68) +
           (longlong)*(int *)(param_2 + 0x60) + (ulonglong)*(uint *)(param_2 + 0x40) +
           *(longlong *)(param_2 + 0x50) + *(longlong *)(param_2 + 0x30) +
           *(longlong *)(param_2 + 0x20) + *(longlong *)(param_2 + 0x10) + *(longlong *)param_2;
  uVar10 = 0;
  if (uVar2 != 0) {
    uVar11 = uVar2;
    do {
      uVar3 = uVar11 + uVar10 >> 1;
      uVar15 = (ulonglong)uVar3;
      uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x18);
      if (uVar14 <= uVar18) {
        if (uVar18 <= uVar14) break;
        uVar10 = uVar3 + 1;
        uVar15 = (ulonglong)uVar10;
        uVar3 = uVar11;
      }
      uVar11 = uVar3;
    } while (uVar11 != uVar10);
  }
  if (((uint)uVar15 == uVar2) ||
     (*(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x18) != uVar18)) {
    if (uVar2 == *(uint *)(param_1 + 0x20)) {
      uVar14 = CONCAT44(0,*(uint *)(param_1 + 0x20) << 1);
      SVar12 = uVar14 * 0x18;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar14;
      if (SUB168(auVar4 * ZEXT816(0x18),8) != 0) {
        SVar12 = 0xffffffffffffffff;
      }
      lVar7 = thunk_FUN_18005fc60(SVar12);
      if (lVar7 != 0) {
        uVar14 = 0;
        if (*(int *)(param_1 + 0x20) != 0) {
          do {
            uVar10 = (int)uVar14 + 1;
            puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar14 * 0x18);
            puVar1 = (undefined8 *)(lVar7 + uVar14 * 0x18);
            uVar19 = *puVar8;
            puVar1[1] = puVar8[1];
            *puVar1 = uVar19;
            puVar1[2] = puVar8[2];
            uVar14 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(param_1 + 0x20));
        }
        thunk_FUN_18005fca0(*(LPVOID *)(param_1 + 0x18));
        *(longlong *)(param_1 + 0x18) = lVar7;
        *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) << 1;
      }
    }
    uVar14 = (ulonglong)*(uint *)(param_1 + 0x24);
    while ((uint)uVar15 < (uint)uVar14) {
      uVar13 = (ulonglong)((uint)uVar14 - 1);
      puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar14 * 0x18);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar13 * 0x18);
      uVar19 = *puVar1;
      puVar8[1] = puVar1[1];
      *puVar8 = uVar19;
      puVar8[2] = puVar1[2];
      uVar14 = uVar13;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x18) = uVar18;
    *(ulonglong *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x18 + 8) = uVar18;
    puVar8 = (undefined8 *)FUN_18005fc60(0x10);
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)0x0;
    }
    else {
      *puVar8 = 0;
      puVar8[1] = 0;
    }
    *(undefined8 **)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x18 + 0x10) = puVar8;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  }
  puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + uVar15 * 0x18 + 0x10);
  if (puVar8 == (undefined8 *)0x0) {
    return 0;
  }
  plVar16 = (longlong *)*puVar8;
  uVar18 = 0;
  uVar10 = *(uint *)(plVar16 + 1);
  if (uVar10 == 0) {
LAB_180042d38:
    if (lVar17 != 0) {
      return lVar17;
    }
  }
  else {
    lVar17 = *plVar16;
    do {
      iVar6 = FUN_1800607e8((byte *)(lVar17 + uVar18 * 0xa8),param_2,0xa0);
      if (iVar6 == 0) {
        lVar17 = *(longlong *)(*plVar16 + uVar18 * 0xa8 + 0xa0);
        goto LAB_180042d38;
      }
      uVar2 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar2;
    } while (uVar2 < uVar10);
  }
  local_2d0 = *(undefined8 *)param_2;
  if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
    uStack_2c8 = 0;
  }
  else {
    uStack_2c8 = (**(code **)(**(longlong **)(param_2 + 8) + 0x18))();
  }
  if (*(longlong **)(param_2 + 8) == (longlong *)0x0) {
    local_2c0 = 0;
  }
  else {
    local_2c0 = (**(code **)(**(longlong **)(param_2 + 8) + 0x20))();
  }
  if (*(longlong **)(param_2 + 0x10) == (longlong *)0x0) {
    local_2b8 = 0;
  }
  else {
    local_2b8 = (**(code **)(**(longlong **)(param_2 + 0x10) + 0x18))();
  }
  if (*(longlong **)(param_2 + 0x10) == (longlong *)0x0) {
    local_2b0 = 0;
  }
  else {
    local_2b0 = (**(code **)(**(longlong **)(param_2 + 0x10) + 0x20))();
  }
  if (*(longlong **)(param_2 + 0x18) == (longlong *)0x0) {
    uStack_2a8 = 0;
  }
  else {
    uStack_2a8 = (**(code **)(**(longlong **)(param_2 + 0x18) + 0x18))();
  }
  if (*(longlong **)(param_2 + 0x18) == (longlong *)0x0) {
    local_2a0 = 0;
  }
  else {
    local_2a0 = (**(code **)(**(longlong **)(param_2 + 0x18) + 0x20))();
  }
  if (*(longlong **)(param_2 + 0x20) == (longlong *)0x0) {
    local_298 = 0;
  }
  else {
    local_298 = (**(code **)(**(longlong **)(param_2 + 0x20) + 0x18))();
  }
  if (*(longlong **)(param_2 + 0x20) == (longlong *)0x0) {
    local_290 = 0;
  }
  else {
    local_290 = (**(code **)(**(longlong **)(param_2 + 0x20) + 0x20))();
  }
  if (*(longlong **)(param_2 + 0x28) == (longlong *)0x0) {
    uStack_288 = 0;
  }
  else {
    uStack_288 = (**(code **)(**(longlong **)(param_2 + 0x28) + 0x18))();
  }
  if (*(longlong **)(param_2 + 0x28) == (longlong *)0x0) {
    local_280 = 0;
  }
  else {
    local_280 = (**(code **)(**(longlong **)(param_2 + 0x28) + 0x20))();
  }
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  if (*(undefined8 **)(param_2 + 0x30) == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)&DAT_180064d50;
  }
  uStack_270 = puVar8[1];
  local_278 = *puVar8;
  uStack_260 = puVar8[3];
  local_268 = puVar8[2];
  thunk_FUN_180001270(&uStack_258,*(undefined8 **)(param_2 + 0x38),0x148);
  local_110 = *(undefined4 *)(param_2 + 0x40);
  puVar8 = *(undefined8 **)(param_2 + 0x48);
  puVar1 = *(undefined8 **)(param_2 + 0x50);
  uStack_104 = puVar8[1];
  local_10c = *puVar8;
  uStack_f4 = puVar8[3];
  uStack_fc = puVar8[2];
  local_ec = puVar8[4];
  local_e4 = *(undefined4 *)(puVar8 + 5);
  uStack_d8 = puVar1[1];
  local_e0 = *puVar1;
  uStack_c8 = puVar1[3];
  uStack_d0 = puVar1[2];
  uStack_b8 = puVar1[5];
  local_c0 = puVar1[4];
  local_b0 = *(undefined4 *)(puVar1 + 6);
  uStack_a0 = (*(undefined8 **)(param_2 + 0x58))[1];
  local_a8 = **(undefined8 **)(param_2 + 0x58);
  local_2e0[0] = 0;
  local_98 = *(undefined4 *)(param_2 + 0x60);
  uStack_94 = *(undefined4 *)(param_2 + 100);
  local_58 = 0;
  uStack_50 = 0;
  local_90 = *(undefined4 *)(param_2 + 0x68);
  uStack_8c = *(undefined4 *)(param_2 + 0x6c);
  local_88 = *(undefined4 *)(param_2 + 0x70);
  uStack_84 = *(undefined4 *)(param_2 + 0x74);
  local_80 = *(undefined4 *)(param_2 + 0x78);
  uStack_7c = *(undefined4 *)(param_2 + 0x7c);
  local_78 = *(undefined4 *)(param_2 + 0x80);
  uStack_74 = *(undefined4 *)(param_2 + 0x84);
  local_70 = *(undefined4 *)(param_2 + 0x88);
  uStack_6c = *(undefined4 *)(param_2 + 0x8c);
  local_68 = *(undefined8 *)(param_2 + 0x90);
  local_60 = *(undefined4 *)(param_2 + 0x98);
  local_48 = *(undefined4 *)(param_2 + 0x9c);
  plVar9 = *(longlong **)(*(longlong *)(param_1 + 8) + (ulonglong)*(uint *)(param_1 + 0x10) * 0x20);
  (**(code **)(*plVar9 + 0x50))(plVar9,&local_2d0,&DAT_180064d70,local_2e0);
  lVar17 = local_2e0[0];
  if (local_2e0[0] == 0) {
    return 0;
  }
  uStack_2c8 = *(undefined8 *)(param_2 + 8);
  local_2d0 = *(undefined8 *)param_2;
  local_2b8 = *(undefined8 *)(param_2 + 0x18);
  local_2c0 = *(undefined8 *)(param_2 + 0x10);
  local_230 = local_2e0[0];
  iVar6 = *(int *)((longlong)plVar16 + 0xc);
  uStack_2a8 = *(undefined8 *)(param_2 + 0x28);
  local_2b0 = *(undefined8 *)(param_2 + 0x20);
  local_298 = *(undefined8 *)(param_2 + 0x38);
  local_2a0 = *(undefined8 *)(param_2 + 0x30);
  uStack_288 = *(undefined8 *)(param_2 + 0x48);
  local_290 = *(undefined8 *)(param_2 + 0x40);
  local_278 = *(undefined8 *)(param_2 + 0x58);
  local_280 = *(undefined8 *)(param_2 + 0x50);
  local_268 = *(undefined8 *)(param_2 + 0x68);
  uStack_270 = *(undefined8 *)(param_2 + 0x60);
  uStack_258 = *(undefined8 *)(param_2 + 0x78);
  uStack_260 = *(undefined8 *)(param_2 + 0x70);
  uStack_248 = *(undefined8 *)(param_2 + 0x88);
  local_250 = *(undefined8 *)(param_2 + 0x80);
  uStack_238 = *(undefined8 *)(param_2 + 0x98);
  uStack_240 = *(undefined8 *)(param_2 + 0x90);
  if ((int)plVar16[1] == iVar6) {
    uVar10 = iVar6 << 1;
    if (iVar6 == 0) {
      uVar10 = 0x10;
    }
    auVar5._8_8_ = 0;
    auVar5._0_8_ = CONCAT44(0,uVar10);
    SVar12 = CONCAT44(0,uVar10) * 0xa8;
    if (SUB168(auVar5 * ZEXT816(0xa8),8) != 0) {
      SVar12 = 0xffffffffffffffff;
    }
    puVar8 = (undefined8 *)thunk_FUN_18005fc60(SVar12);
    if (puVar8 == (undefined8 *)0x0) goto LAB_180043068;
    thunk_FUN_180001270(puVar8,(undefined8 *)*plVar16,
                        (ulonglong)*(uint *)((longlong)plVar16 + 0xc) * 0xa8);
    thunk_FUN_18005fca0((LPVOID)*plVar16);
    *plVar16 = (longlong)puVar8;
    *(uint *)((longlong)plVar16 + 0xc) = uVar10;
  }
  puVar8 = (undefined8 *)(*plVar16 + (ulonglong)*(uint *)(plVar16 + 1) * 0xa8);
  puVar8[1] = uStack_2c8;
  *puVar8 = local_2d0;
  puVar8[3] = local_2b8;
  puVar8[2] = local_2c0;
  puVar8[5] = uStack_2a8;
  puVar8[4] = local_2b0;
  puVar8[7] = local_298;
  puVar8[6] = local_2a0;
  puVar8[9] = uStack_288;
  puVar8[8] = local_290;
  puVar8[0xb] = local_278;
  puVar8[10] = local_280;
  puVar8[0xd] = local_268;
  puVar8[0xc] = uStack_270;
  puVar8[0xf] = uStack_258;
  puVar8[0xe] = uStack_260;
  puVar8[0x11] = uStack_248;
  puVar8[0x10] = local_250;
  puVar8[0x13] = uStack_238;
  puVar8[0x12] = uStack_240;
  puVar8[0x14] = local_230;
  *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
LAB_180043068:
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  return lVar17;
}

