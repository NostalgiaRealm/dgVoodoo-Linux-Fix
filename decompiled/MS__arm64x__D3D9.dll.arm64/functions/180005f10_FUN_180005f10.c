/*
 * FUN_180005f10 at 180005f10
 * undefined FUN_180005f10(void)
 * Address ranges: 180005f10-180006457
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005f10(longlong param_1,ulonglong param_2)

{
  int iVar1;
  ulonglong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  char cVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  uint local_60 [4];
  
  FUN_180014570();
  uVar13 = 0;
  do {
    puVar14 = (ulonglong *)(param_1 + 0xd20 + (uVar13 >> 6) * 8);
    uVar9 = (*puVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*puVar14 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    if ((1 - ((uint)uVar9 >> 6) & 0xff) != 0) goto LAB_180005fc8;
    uVar6 = (int)uVar13 + 0x40;
    uVar13 = (ulonglong)uVar6;
  } while (uVar6 < 0x10a);
LAB_180005ff0:
  if (*(char *)(param_1 + 0xd12) != '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
              (*(longlong **)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3f4));
    *(undefined1 *)(param_1 + 0xd12) = 0;
  }
  if (((*(char *)(param_1 + 0x40d) == '\0') && (*(char *)(param_1 + 0x410) == '\0')) ||
     (*(char *)(param_1 + 0x40f) == '\0')) {
    cVar12 = '\0';
  }
  else {
    cVar12 = '\x01';
  }
  if (cVar12 != *(char *)(param_1 + 0x40e)) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x60))(*(longlong **)(param_1 + 0x28),cVar12);
    *(char *)(param_1 + 0x40e) = cVar12;
  }
  local_60[0] = *(uint *)(param_1 + 0xd18);
  uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar10;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    while( true ) {
      plVar7 = *(longlong **)(param_1 + 0x1338 + lVar10 * 8);
      if ((plVar7 != (longlong *)0x0) && ((int)plVar7[4] - 3U < 3)) {
        (**(code **)(*plVar7 + 0x20))();
      }
      uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar10;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  local_60[0] = *(uint *)(param_1 + 0x67fc);
  *(undefined4 *)(param_1 + 0xd18) = 0;
  uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar10;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    while( true ) {
      plVar7 = *(longlong **)(param_1 + 0x13b8 + lVar10 * 8);
      if ((plVar7 != (longlong *)0x0) && ((int)plVar7[4] - 3U < 3)) {
        (**(code **)(*plVar7 + 0x20))();
      }
      uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar10;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x67fc) = 0;
  if ((*(uint *)(param_1 + 0x67f8) == 0) && (*(int *)(param_1 + 0x6804) == 0)) goto LAB_180006378;
  uVar3 = *(uint *)(param_1 + 0xf30);
  uVar6 = 0;
  if (uVar3 == 0) {
LAB_180006228:
    puVar14 = (ulonglong *)0x0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x67f0);
    uVar11 = uVar3;
    do {
      uVar5 = uVar11 + uVar6 >> 1;
      uVar13 = (ulonglong)uVar5;
      uVar9 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar13 * 0x18);
      if (uVar9 <= uVar4) {
        if (uVar4 <= uVar9) break;
        uVar6 = uVar5 + 1;
        uVar13 = (ulonglong)uVar6;
        uVar5 = uVar11;
      }
      uVar11 = uVar5;
    } while (uVar11 != uVar6);
    if (((uint)uVar13 == uVar3) ||
       (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar13 * 0x18), puVar14 = puVar2 + 2
       , *puVar2 != (ulonglong)uVar4)) goto LAB_180006228;
  }
  local_60[0] = *(uint *)(param_1 + 0x67f4) & *(uint *)(param_1 + 0x67f8);
  uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar10;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    while( true ) {
      if (puVar14 == (ulonglong *)0x0) {
        uVar9 = 0;
        uVar13 = param_1 + 0xf38;
      }
      else {
        uVar9 = *puVar14;
        uVar13 = uVar9;
      }
      FUN_180011398(*(undefined8 *)(param_1 + 0x1338 + lVar10 * 8),uVar9,uVar13);
      uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar10;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x67f8) = 0;
  local_60[0] = *(uint *)(param_1 + 0x6804) & *(uint *)(param_1 + 0x6800);
  uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar10;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    while( true ) {
      if (puVar14 == (ulonglong *)0x0) {
        uVar9 = 0;
        uVar13 = param_1 + 0xf38;
      }
      else {
        uVar9 = *puVar14;
        uVar13 = uVar9;
      }
      FUN_180011398(*(undefined8 *)(param_1 + 0x1338 + lVar10 * 8),uVar9,uVar13);
      uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar10;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x6804) = 0;
LAB_180006378:
  local_60[0] = *(uint *)(&DAT_00006808 + param_1);
  uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
  uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
  uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
  uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
  lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
  uVar6 = (uint)lVar10;
  if ((1 - (uVar6 >> 5) & 0xff) != 0) {
    *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
         *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    while( true ) {
      puVar8 = *(undefined8 **)(param_1 + 0x66c8 + lVar10 * 8);
      if (puVar8 != (undefined8 *)0x0) {
        (**(code **)*puVar8)();
      }
      uVar6 = (local_60[0] & 0xaaaaaaaa) >> 1 | (local_60[0] & 0x55555555) << 1;
      uVar6 = (uVar6 & 0xcccccccc) >> 2 | (uVar6 & 0x33333333) << 2;
      uVar6 = (uVar6 & 0xf0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f) << 4;
      uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
      lVar10 = LZCOUNT(uVar6 >> 0x10 | uVar6 << 0x10);
      uVar6 = (uint)lVar10;
      if ((1 - (uVar6 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) =
           *(byte *)((longlong)local_60 + (longlong)((int)uVar6 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar6 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(&DAT_00006808 + param_1) = 0;
  if ((&DAT_00006818)[param_1] != '\0') {
    if (*(undefined8 **)(&DAT_000066c0 + param_1) != (undefined8 *)0x0) {
      (**(code **)**(undefined8 **)(&DAT_000066c0 + param_1))();
    }
    (&DAT_00006818)[param_1] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_1800142c8(param_1);
  }
  return;
LAB_180005fc8:
  while( true ) {
    iVar1 = (int)uVar13 + (int)uVar9;
    *(byte *)((longlong)puVar14 + (uVar9 >> 3)) =
         *(byte *)((longlong)puVar14 + (uVar9 >> 3)) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
    if (iVar1 == -1) break;
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0xa8))
              (*(longlong **)(param_1 + 0x28),iVar1,
               *(longlong *)(param_1 + 0xe10) + (longlong)iVar1 * 0x40);
    while( true ) {
      if (0x109 < (uint)uVar13) goto LAB_180005ff0;
      puVar14 = (ulonglong *)(param_1 + 0xd20 + (uVar13 >> 6) * 8);
      uVar9 = (*puVar14 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*puVar14 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
      if ((1 - ((uint)uVar9 >> 6) & 0xff) != 0) break;
      uVar13 = (ulonglong)((uint)uVar13 + 0x40);
    }
  }
  goto LAB_180005ff0;
}

