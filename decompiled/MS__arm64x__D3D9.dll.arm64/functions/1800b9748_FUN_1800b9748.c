/*
 * FUN_1800b9748 at 1800b9748
 * undefined FUN_1800b9748(void)
 * Address ranges: 1800b9748-1800b9d9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b9748(longlong param_1,int param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined4 *puVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined8 uVar23;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  
  local_78 = param_3;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    local_8c = 0;
  }
  else {
    iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    local_8c = 1;
    if (iVar9 == 0) {
      FUN_180003740();
      local_8c = 1;
    }
  }
  local_90 = -1;
  local_80 = param_1 + -0x6838;
  iVar9 = FUN_180014c20(local_80,param_2,&local_90);
  if (iVar9 < 0) goto LAB_1800b9d4c;
  local_84 = local_90;
  lVar19 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)(local_90 - 1) * 8);
  lVar21 = lVar19 + 0xa000;
  *(undefined2 *)(lVar19 + 0xa190) = 0xffff;
  lVar20 = lVar19 + 0x4000;
  *(undefined2 *)(lVar19 + 0xa994) = 0xffff;
  uVar12 = 1;
  if ((param_2 - 1U & 0xfffffffd) == 0) {
    uVar1 = *(uint *)(param_1 + -0x59bc) & 0x3fffffff;
    uVar5 = uVar1 << 1;
    puVar11 = (undefined8 *)(param_1 + -0x5458);
    puVar17 = (undefined8 *)(lVar19 + 0x6190);
    while (uVar1 != 0) {
      *puVar17 = *puVar11;
      uVar5 = uVar5 - 1;
      puVar11 = puVar11 + 1;
      puVar17 = puVar17 + 1;
      uVar1 = uVar5;
    }
    *(undefined2 *)(lVar19 + 0xa190) = 0;
    uVar4 = *(undefined2 *)(param_1 + -0x59bc);
    *(undefined2 *)(lVar19 + 0xa194) = 0xffff;
    *(undefined1 *)(lVar19 + 0xacf9) = 1;
    *(undefined2 *)(lVar19 + 0xa192) = uVar4;
  }
  if (param_2 - 1U < 2) {
    iVar18 = 0x1c0;
    puVar11 = (undefined8 *)(lVar19 + 0x5390);
    puVar17 = (undefined8 *)(param_1 + -0x1458);
    do {
      iVar18 = iVar18 + -1;
      *puVar11 = *puVar17;
      puVar11 = puVar11 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar18 != 0);
    *(undefined2 *)(lVar19 + 0xa994) = 0;
    *(undefined1 *)(lVar19 + 0xacf8) = 1;
    *(undefined4 *)(lVar19 + 0xa996) = 0xffff0008;
    if (param_2 == 1) {
      uVar22 = 0;
      local_90 = param_2;
      local_88 = iVar9;
      local_70 = lVar21;
      lStack_68 = lVar19 + 0x8000;
      local_60 = lVar20;
      do {
        lVar14 = param_1 + uVar22 * 8;
        plVar10 = *(longlong **)(lVar14 + -0x170);
        if (plVar10 != (longlong *)0x0) {
          (**(code **)(*plVar10 + 0x10))();
        }
        lVar20 = local_60;
        lVar8 = lStack_68;
        lVar21 = local_70;
        iVar9 = local_88;
        param_2 = local_90;
        lVar2 = param_1 + uVar22 * 4;
        uVar16 = uVar22 >> 3 & 7;
        *(undefined8 *)(lVar19 + 0xab60 + uVar22 * 8) = *(undefined8 *)(lVar14 + -0x170);
        *(undefined4 *)(lVar19 + 0xac20 + uVar22 * 4) = *(undefined4 *)(lVar2 + -0xf0);
        *(undefined4 *)(lVar19 + 44000 + uVar22 * 4) = *(undefined4 *)(lVar2 + -0xb0);
        lVar14 = lVar19 + 0xacf0 + (uVar22 >> 6) * 8;
        uVar13 = uVar22 & 7;
        uVar22 = uVar22 + 1;
        *(byte *)(lVar14 + uVar16) = *(byte *)(lVar14 + uVar16) | (byte)(1 << uVar13);
      } while (uVar22 != 0x10);
      uVar3 = *(undefined4 *)(param_1 + -0x48);
      *(undefined1 *)(local_70 + 0xcfb) = 1;
      *(undefined4 *)(lStack_68 + 0x2c60) = uVar3;
      plVar10 = *(longlong **)(param_1 + -0x178);
      if (plVar10 != (longlong *)0x0) {
        (**(code **)(*plVar10 + 8))();
      }
      lVar14 = *(longlong *)(param_1 + -0x178);
      *(undefined1 *)(lVar21 + 0xcfa) = 1;
      *(longlong *)(lVar8 + 0x2b58) = lVar14;
    }
  }
  puVar11 = (undefined8 *)FUN_1800ffaf8(0x30);
  if (puVar11 == (undefined8 *)0x0) goto LAB_1800b9d4c;
  *puVar11 = &PTR_FUN_18022ffb0;
  puVar11[1] = 0;
  puVar11[5] = lVar19;
  puVar11[2] = puVar11;
  puVar11[3] = local_80;
  *(int *)(puVar11 + 4) = local_84;
  iVar9 = FUN_1800c09e0(puVar11,&DAT_180222558,local_78);
  if (iVar9 < 0) {
LAB_1800b9d3c:
    *puVar11 = &PTR_FUN_18022ffb0;
    FUN_1800ffb38(puVar11,0x30);
    goto LAB_1800b9d4c;
  }
  iVar18 = *(int *)(param_1 + 0x144);
  if (*(int *)(param_1 + 0x140) == iVar18) {
    uVar5 = iVar18 << 1;
    if (iVar18 == 0) {
      uVar5 = 0x10;
    }
    local_80 = CONCAT44(local_80._4_4_,uVar5);
    lVar14 = CONCAT44(0,uVar5) << 3;
    auVar6._8_8_ = 0;
    auVar6._0_8_ = CONCAT44(0,uVar5);
    if (SUB168(auVar6 * ZEXT816(8),8) != 0) {
      lVar14 = -1;
    }
    local_78 = thunk_FUN_1800ffaf8(lVar14);
    if (local_78 == 0) goto LAB_1800b9d3c;
    thunk_FUN_1800013f0(local_78,*(undefined8 *)(param_1 + 0x138),
                        (ulonglong)*(uint *)(param_1 + 0x144) << 3);
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x138));
    *(longlong *)(param_1 + 0x138) = local_78;
    *(undefined4 *)(param_1 + 0x144) = (undefined4)local_80;
  }
  *(undefined8 **)(*(longlong *)(param_1 + 0x138) + (ulonglong)*(uint *)(param_1 + 0x140) * 8) =
       puVar11;
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  if (param_2 == 1) {
    uVar22 = 0;
    do {
      if ((&DAT_180245350)[uVar22 * 8] != '\0') {
        uVar13 = 0;
        do {
          *(undefined4 *)(lVar19 + uVar22 * 4 + 0x4ad0 + uVar13 * 0x38) =
               *(undefined4 *)(param_1 + uVar22 * 4 + 0x298 + uVar13 * 0x38);
          uVar5 = (int)uVar22 + (int)uVar13 * 0xe;
          uVar12 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar12;
          lVar14 = lVar19 + 0xad00 + (ulonglong)(uVar5 >> 6) * 8;
          uVar16 = (ulonglong)(uVar5 >> 3) & 7;
          *(byte *)(lVar14 + uVar16) =
               *(byte *)(lVar14 + uVar16) | (byte)(1 << ((ulonglong)uVar5 & 7));
        } while (uVar12 < 0x10);
      }
      uVar12 = (int)uVar22 + 1;
      uVar22 = (ulonglong)uVar12;
    } while (uVar12 < 0xe);
    uVar23 = *(undefined8 *)(param_1 + 0x738);
    uVar15 = *(undefined8 *)(param_1 + 0x730);
    *(undefined1 *)(lVar21 + 0xcfe) = 1;
    *(undefined8 *)(lVar19 + 0x4ff4) = uVar23;
    *(undefined8 *)(lVar19 + 0x4fec) = uVar15;
LAB_1800b9bf8:
    iVar18 = 0x20;
    puVar11 = (undefined8 *)(lVar19 + 0x4ffc);
    puVar17 = (undefined8 *)(param_1 + 0x158);
    do {
      iVar18 = iVar18 + -1;
      *puVar11 = *puVar17;
      puVar11 = puVar11 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar18 != 0);
    *(undefined4 *)(lVar20 + 0x127c) = 0x100000;
    *(undefined2 *)(lVar20 + 0x1280) = 0xffff;
    iVar18 = 0x20;
    puVar11 = (undefined8 *)(lVar19 + 0x503c);
    puVar17 = (undefined8 *)(param_1 + 0x198);
    do {
      iVar18 = iVar18 + -1;
      *puVar11 = *puVar17;
      puVar11 = puVar11 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar18 != 0);
    *(undefined4 *)(lVar20 + 0x12a0) = 0x100000;
    *(undefined2 *)(lVar20 + 0x12a4) = 0xffff;
    *(undefined8 *)(lVar19 + 0x4fb0) = *(undefined8 *)(param_1 + 0x5c58);
    if (*(longlong *)(param_1 + 0x5c58) != 0) {
      FUN_1800bfeb0();
    }
    uVar15 = *(undefined8 *)(param_1 + 0x5c60);
    *(undefined1 *)(lVar21 + 0xcfc) = 1;
    *(undefined8 *)(lVar19 + 0x4fb8) = uVar15;
    if (*(longlong *)(param_1 + 0x5c60) != 0) {
      FUN_180001330(*(longlong *)(param_1 + 0x5c60) + 0xc);
    }
    uVar22 = 0;
    do {
      uVar16 = uVar22 >> 3 & 7;
      *(undefined4 *)(lVar19 + 0x4f68 + uVar22 * 4) = *(undefined4 *)(param_1 + 0x5c68 + uVar22 * 4)
      ;
      lVar21 = lVar19 + 0xad30 + (uVar22 >> 6) * 8;
      uVar13 = uVar22 & 7;
      uVar22 = uVar22 + 1;
      *(byte *)(lVar21 + uVar16) = *(byte *)(lVar21 + uVar16) | (byte)(1 << uVar13);
    } while (uVar22 != 0x10);
  }
  else {
    puVar7 = &DAT_18022fc48;
    if (param_2 != 3) {
      uVar12 = 0xc;
      puVar7 = &DAT_18022fc50;
    }
    uVar22 = 0;
    do {
      if ((&DAT_180245350)[(ulonglong)(uint)puVar7[uVar22] * 8] != '\0') {
        uVar13 = 0;
        do {
          *(undefined4 *)(lVar19 + ((ulonglong)(uint)puVar7[uVar22] + uVar13 * 0xe + 0x12b4) * 4) =
               *(undefined4 *)
                (param_1 + 0x298 + (ulonglong)(uint)puVar7[uVar22] * 4 + uVar13 * 0x38);
          iVar18 = (int)uVar13;
          uVar5 = iVar18 + 1;
          uVar13 = (ulonglong)uVar5;
          uVar1 = puVar7[uVar22] + iVar18 * 0xe;
          lVar14 = lVar19 + 0xad00 + (ulonglong)(uVar1 >> 6) * 8;
          uVar16 = (ulonglong)(uVar1 >> 3) & 7;
          *(byte *)(lVar14 + uVar16) =
               *(byte *)(lVar14 + uVar16) | (byte)(1 << ((ulonglong)uVar1 & 7));
        } while (uVar5 < 0x10);
      }
      uVar5 = (int)uVar22 + 1;
      uVar22 = (ulonglong)uVar5;
    } while (uVar5 < uVar12);
    if (param_2 == 3) goto LAB_1800b9bf8;
  }
  if (param_2 - 1U < 2) {
    iVar18 = 0x20;
    puVar11 = (undefined8 *)(lVar19 + 0x513c);
    puVar17 = (undefined8 *)(param_1 + 0x1d8);
    do {
      iVar18 = iVar18 + -1;
      *puVar11 = *puVar17;
      puVar11 = puVar11 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar18 != 0);
    *(undefined4 *)(lVar20 + 0x12c4) = 0x100000;
    *(undefined2 *)(lVar20 + 0x12c8) = 0xffff;
    iVar18 = 0x20;
    puVar11 = (undefined8 *)(lVar19 + 0x517c);
    puVar17 = (undefined8 *)(param_1 + 0x218);
    do {
      iVar18 = iVar18 + -1;
      *puVar11 = *puVar17;
      puVar11 = puVar11 + 1;
      puVar17 = puVar17 + 1;
    } while (iVar18 != 0);
    *(undefined4 *)(lVar20 + 0x12e8) = 0x100000;
    *(undefined2 *)(lVar20 + 0x12ec) = 0xffff;
    *(undefined8 *)(lVar19 + 0x4fa8) = *(undefined8 *)(param_1 + 0x5c50);
    if (*(longlong *)(param_1 + 0x5c50) != 0) {
      FUN_1800bfeb0();
    }
  }
LAB_1800b9d4c:
  if (local_8c == 0) {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  else {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  return iVar9;
}

