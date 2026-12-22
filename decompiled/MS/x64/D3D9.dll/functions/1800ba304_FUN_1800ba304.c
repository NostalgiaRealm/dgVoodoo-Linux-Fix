/*
 * FUN_1800ba304 at 1800ba304
 * ulonglong __fastcall FUN_1800ba304(longlong param_1, int param_2, undefined8 * param_3, undefined8 param_4)
 * Address ranges: 1800ba304-1800ba88c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800ba304(longlong param_1,int param_2,undefined8 *param_3,undefined8 param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  byte *pbVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  BOOL BVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  undefined4 *puVar19;
  uint uVar20;
  ulonglong uVar21;
  int local_res20 [2];
  undefined8 in_stack_ffffffffffffff78;
  uint in_stack_ffffffffffffff80;
  
  if (((*(byte *)(param_1 + -0x59c0) & 4) == 0) && (DAT_1801101a8[1].LockCount == 0)) {
    bVar7 = false;
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
  }
  else {
    bVar7 = true;
    BVar8 = TryEnterCriticalSection(DAT_1801101a8);
    if (BVar8 == 0) {
      FUN_1800045fc(0);
      bVar7 = true;
    }
  }
  local_res20[0] = -1;
  uVar10 = FUN_18001c45c(param_1 + -0x6838,param_2,local_res20,param_4,in_stack_ffffffffffffff78,
                         in_stack_ffffffffffffff80);
  uVar21 = uVar10 & 0xffffffff;
  if ((int)uVar10 < 0) goto LAB_1800ba84b;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + -0x6440) + (ulonglong)(local_res20[0] - 1) * 8);
  *(undefined2 *)(lVar2 + 0xa190) = 0xffff;
  *(undefined2 *)(lVar2 + 0xa994) = 0xffff;
  if ((param_2 - 1U & 0xfffffffd) == 0) {
    puVar16 = (undefined4 *)(param_1 + -0x5458);
    puVar19 = (undefined4 *)(lVar2 + 0x6190);
    for (uVar10 = (ulonglong)(uint)(*(int *)(param_1 + -0x59bc) << 2); uVar10 != 0;
        uVar10 = uVar10 - 1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    *(undefined2 *)(lVar2 + 0xa190) = 0;
    *(undefined2 *)(lVar2 + 0xa192) = *(undefined2 *)(param_1 + -0x59bc);
    *(undefined2 *)(lVar2 + 0xa194) = 0xffff;
    *(undefined1 *)(lVar2 + 0xacf9) = 1;
  }
  if (param_2 - 1U < 2) {
    puVar16 = (undefined4 *)(param_1 + -0x1458);
    puVar19 = (undefined4 *)(lVar2 + 0x5390);
    for (lVar14 = 0x380; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    *(undefined4 *)(lVar2 + 0xa994) = 0x80000;
    *(undefined2 *)(lVar2 + 0xa998) = 0xffff;
    *(undefined1 *)(lVar2 + 0xacf8) = 1;
    if (param_2 == 1) {
      uVar10 = 0;
      do {
        plVar3 = *(longlong **)(param_1 + -0x170 + uVar10 * 8);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x10))();
        }
        *(undefined8 *)(lVar2 + 0xab60 + uVar10 * 8) =
             *(undefined8 *)(param_1 + -0x170 + uVar10 * 8);
        uVar15 = (ulonglong)((uint)uVar10 & 0x3f);
        *(undefined4 *)(lVar2 + 0xac20 + uVar10 * 4) = *(undefined4 *)(param_1 + -0xf0 + uVar10 * 4)
        ;
        *(undefined4 *)(lVar2 + 44000 + uVar10 * 4) = *(undefined4 *)(param_1 + -0xb0 + uVar10 * 4);
        uVar11 = uVar10 >> 6;
        uVar10 = uVar10 + 1;
        pbVar4 = (byte *)(lVar2 + 0xacf0 + uVar11 * 8 + ((longlong)uVar15 >> 3));
        *pbVar4 = *pbVar4 | '\x01' << (uVar15 & 7);
      } while (uVar10 != 0x10);
      *(undefined4 *)(lVar2 + 0xac60) = *(undefined4 *)(param_1 + -0x48);
      *(undefined1 *)(lVar2 + 0xacfb) = 1;
      if (*(longlong **)(param_1 + -0x178) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(param_1 + -0x178) + 8))();
      }
      *(undefined8 *)(lVar2 + 0xab58) = *(undefined8 *)(param_1 + -0x178);
      *(undefined1 *)(lVar2 + 0xacfa) = 1;
    }
  }
  puVar12 = (undefined8 *)FUN_1800ac308(param_1 + -0x6838,local_res20[0],lVar2);
  if (puVar12 == (undefined8 *)0x0) goto LAB_1800ba84b;
  uVar10 = FUN_1800bf7b8((longlong)puVar12,(longlong *)&DAT_1800fb730,param_3);
  uVar21 = uVar10 & 0xffffffff;
  if ((int)uVar10 < 0) {
LAB_1800ba834:
    *puVar12 = &PTR_FUN_180102d88;
    FUN_1800f9cf0(puVar12);
    goto LAB_1800ba84b;
  }
  iVar17 = *(int *)(param_1 + 0x144);
  if (*(int *)(param_1 + 0x140) == iVar17) {
    uVar10 = 0x10;
    if (iVar17 != 0) {
      uVar10 = (ulonglong)(uint)(iVar17 * 2);
    }
    puVar13 = (undefined8 *)thunk_FUN_1800f9ccc(uVar10 * 8);
    if (puVar13 == (undefined8 *)0x0) goto LAB_1800ba834;
    FUN_1800fa6b0(puVar13,*(undefined8 **)(param_1 + 0x138),
                  (ulonglong)*(uint *)(param_1 + 0x144) << 3);
    FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x138));
    *(undefined8 **)(param_1 + 0x138) = puVar13;
    *(int *)(param_1 + 0x144) = (int)uVar10;
  }
  *(undefined8 **)(*(longlong *)(param_1 + 0x138) + (ulonglong)*(uint *)(param_1 + 0x140) * 8) =
       puVar12;
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  if (param_2 == 1) {
    uVar10 = 0;
    do {
      if ((&DAT_18010f950)[uVar10 * 8] != '\0') {
        uVar11 = 0;
        do {
          iVar17 = (int)uVar11;
          *(undefined4 *)(lVar2 + uVar10 * 4 + 0x4ad0 + uVar11 * 0x38) =
               *(undefined4 *)(param_1 + uVar10 * 4 + 0x298 + uVar11 * 0x38);
          uVar18 = iVar17 + 1;
          uVar11 = (ulonglong)uVar18;
          uVar9 = iVar17 * 0xe + (int)uVar10;
          uVar15 = (ulonglong)(uVar9 & 0x3f);
          pbVar4 = (byte *)(lVar2 + 0xad00 + (ulonglong)(uVar9 >> 6) * 8 + ((longlong)uVar15 >> 3));
          *pbVar4 = *pbVar4 | '\x01' << (uVar15 & 7);
        } while (uVar18 < 0x10);
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while (uVar9 < 0xe);
    uVar5 = *(undefined8 *)(param_1 + 0x730);
    uVar6 = *(undefined8 *)(param_1 + 0x738);
    *(undefined1 *)(lVar2 + 0xacfe) = 1;
    *(undefined8 *)(lVar2 + 0x4fec) = uVar5;
    *(undefined8 *)(lVar2 + 0x4ff4) = uVar6;
LAB_1800ba6c6:
    puVar16 = (undefined4 *)(param_1 + 0x158);
    puVar19 = (undefined4 *)(lVar2 + 0x4ffc);
    for (lVar14 = 0x40; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    *(undefined4 *)(lVar2 + 0x527c) = 0x100000;
    *(undefined2 *)(lVar2 + 0x5280) = 0xffff;
    puVar16 = (undefined4 *)(param_1 + 0x198);
    puVar19 = (undefined4 *)(lVar2 + 0x503c);
    for (lVar14 = 0x40; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    *(undefined4 *)(lVar2 + 0x52a0) = 0x100000;
    *(undefined2 *)(lVar2 + 0x52a4) = 0xffff;
    *(undefined8 *)(lVar2 + 0x4fb0) = *(undefined8 *)(param_1 + 0x5c58);
    lVar14 = *(longlong *)(param_1 + 0x5c58);
    if (lVar14 != 0) {
      LOCK();
      piVar1 = (int *)(lVar14 + 8);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if (iVar17 == 0) {
        LOCK();
        *(int *)(&DAT_00006844 + *(longlong *)(lVar14 + 0x18)) =
             *(int *)(&DAT_00006844 + *(longlong *)(lVar14 + 0x18)) + 1;
        UNLOCK();
      }
    }
    *(undefined8 *)(lVar2 + 0x4fb8) = *(undefined8 *)(param_1 + 0x5c60);
    *(undefined1 *)(lVar2 + 0xacfc) = 1;
    if (*(longlong *)(param_1 + 0x5c60) != 0) {
      LOCK();
      piVar1 = (int *)(*(longlong *)(param_1 + 0x5c60) + 0xc);
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    uVar10 = 0;
    do {
      *(undefined4 *)(lVar2 + 0x4f68 + uVar10 * 4) = *(undefined4 *)(param_1 + 0x5c68 + uVar10 * 4);
      uVar11 = (ulonglong)((uint)uVar10 & 0x3f);
      uVar15 = uVar10 + 1;
      pbVar4 = (byte *)(lVar2 + 0xad30 + (uVar10 >> 6) * 8 + ((longlong)uVar11 >> 3));
      *pbVar4 = *pbVar4 | '\x01' << (uVar11 & 7);
      uVar10 = uVar15;
    } while (uVar15 != 0x10);
  }
  else {
    puVar16 = &DAT_180102a18;
    if (param_2 == 3) {
      puVar16 = &DAT_180102a48;
    }
    uVar9 = 0xc;
    if (param_2 == 3) {
      uVar9 = 1;
    }
    uVar10 = 0;
    do {
      if ((&DAT_18010f950)[(ulonglong)(uint)puVar16[uVar10] * 8] != '\0') {
        uVar11 = 0;
        do {
          iVar17 = (int)uVar11;
          *(undefined4 *)(lVar2 + 0x4ad0 + ((ulonglong)(uint)puVar16[uVar10] + uVar11 * 0xe) * 4) =
               *(undefined4 *)
                (param_1 + 0x298 + ((ulonglong)(uint)puVar16[uVar10] + uVar11 * 0xe) * 4);
          uVar20 = iVar17 + 1;
          uVar11 = (ulonglong)uVar20;
          uVar18 = puVar16[uVar10] + iVar17 * 0xe;
          uVar15 = (ulonglong)(uVar18 & 0x3f);
          pbVar4 = (byte *)(lVar2 + 0xad00 + (ulonglong)(uVar18 >> 6) * 8 + ((longlong)uVar15 >> 3))
          ;
          *pbVar4 = *pbVar4 | '\x01' << (uVar15 & 7);
        } while (uVar20 < 0x10);
      }
      uVar18 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar18;
    } while (uVar18 < uVar9);
    if (param_2 == 3) goto LAB_1800ba6c6;
  }
  if (param_2 - 1U < 2) {
    puVar16 = (undefined4 *)(param_1 + 0x1d8);
    puVar19 = (undefined4 *)(lVar2 + 0x513c);
    for (lVar14 = 0x40; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    *(undefined4 *)(lVar2 + 0x52c4) = 0x100000;
    *(undefined2 *)(lVar2 + 0x52c8) = 0xffff;
    puVar16 = (undefined4 *)(param_1 + 0x218);
    puVar19 = (undefined4 *)(lVar2 + 0x517c);
    for (lVar14 = 0x40; lVar14 != 0; lVar14 = lVar14 + -1) {
      *puVar19 = *puVar16;
      puVar16 = puVar16 + 1;
      puVar19 = puVar19 + 1;
    }
    *(undefined4 *)(lVar2 + 0x52e8) = 0x100000;
    *(undefined2 *)(lVar2 + 0x52ec) = 0xffff;
    *(undefined8 *)(lVar2 + 0x4fa8) = *(undefined8 *)(param_1 + 0x5c50);
    lVar2 = *(longlong *)(param_1 + 0x5c50);
    if (lVar2 != 0) {
      LOCK();
      piVar1 = (int *)(lVar2 + 8);
      iVar17 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      if (iVar17 == 0) {
        LOCK();
        *(int *)(&DAT_00006844 + *(longlong *)(lVar2 + 0x18)) =
             *(int *)(&DAT_00006844 + *(longlong *)(lVar2 + 0x18)) + 1;
        UNLOCK();
      }
    }
  }
LAB_1800ba84b:
  if (bVar7) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar21;
}

