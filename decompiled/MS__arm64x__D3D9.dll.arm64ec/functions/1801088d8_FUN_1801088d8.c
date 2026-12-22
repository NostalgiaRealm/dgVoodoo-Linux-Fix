/*
 * FUN_1801088d8 at 1801088d8
 * undefined FUN_1801088d8(void)
 * Address ranges: 1801088d8-180108f2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801088d8(longlong param_1,uint param_2)

{
  int iVar1;
  ulonglong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulonglong *puVar10;
  undefined8 extraout_x1_01;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  char cVar14;
  ulonglong uVar15;
  undefined1 auVar16 [16];
  uint local_4c;
  longlong local_48;
  
  lVar9 = param_1 + 0x6000;
  FUN_18011d680();
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  uVar15 = 0;
  while( true ) {
    puVar10 = (ulonglong *)(param_1 + 0xd20 + (uVar15 >> 6) * 8);
    uVar11 = (*puVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*puVar10 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    lVar12 = local_48;
    if ((1 - ((uint)uVar11 >> 6) & 0xff) != 0) break;
    uVar7 = (int)uVar15 + 0x40;
    uVar15 = (ulonglong)uVar7;
    if (0x109 < uVar7) goto LAB_180108a08;
  }
  *(byte *)((longlong)puVar10 + (uVar11 >> 3)) =
       *(byte *)((longlong)puVar10 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
  iVar1 = (int)uVar15 + (uint)uVar11;
  while (local_48 = lVar9, lVar9 = local_48, iVar1 != -1) {
    lVar12 = *(longlong *)(param_1 + 0xe10);
    lVar9 = (longlong)iVar1;
    auVar16 = (*(code *)puVar6)();
    (*extraout_x11)(auVar16._0_8_,auVar16._8_8_,lVar12 + lVar9 * 0x40);
    while( true ) {
      uVar7 = (uint)uVar15;
      lVar9 = local_48;
      lVar12 = local_48;
      if (0x109 < uVar7) goto LAB_180108a08;
      puVar10 = (ulonglong *)(param_1 + 0xd20 + (uVar15 >> 6) * 8);
      uVar11 = (*puVar10 & 0xaaaaaaaaaaaaaaaa) >> 1 | (*puVar10 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      if ((1 - ((uint)uVar11 >> 6) & 0xff) != 0) break;
      uVar15 = (ulonglong)(uVar7 + 0x40);
    }
    *(byte *)((longlong)puVar10 + (uVar11 >> 3)) =
         *(byte *)((longlong)puVar10 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar1 = uVar7 + (uint)uVar11;
  }
LAB_180108a08:
  local_48 = lVar12;
  if (*(char *)(param_1 + 0xd12) != '\0') {
    uVar8 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_00)(uVar8,*(undefined4 *)(param_1 + 0x3f4));
    *(undefined1 *)(param_1 + 0xd12) = 0;
  }
  if (((*(char *)(param_1 + 0x40d) == '\0') && (*(char *)(param_1 + 0x410) == '\0')) ||
     (*(char *)(param_1 + 0x40f) == '\0')) {
    cVar14 = '\0';
  }
  else {
    cVar14 = '\x01';
  }
  if (cVar14 != *(char *)(param_1 + 0x40e)) {
    uVar8 = (*(code *)puVar6)(0x18021e000);
    (*extraout_x11_01)(uVar8,cVar14);
    *(char *)(param_1 + 0x40e) = cVar14;
  }
  local_4c = *(uint *)(param_1 + 0xd18);
  uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (uint)lVar12;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    local_48 = lVar9;
    uVar8 = 0x18021e000;
    *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    while( true ) {
      lVar9 = *(longlong *)(param_1 + 0x1338 + lVar12 * 8);
      if ((lVar9 != 0) && (*(int *)(lVar9 + 0x20) - 3U < 3)) {
        (*(code *)puVar6)(lVar9,uVar8);
        (*extraout_x11_02)();
        uVar8 = extraout_x1;
      }
      uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar12;
      lVar9 = local_48;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  local_4c = *(uint *)(param_1 + 0x67fc);
  *(undefined4 *)(param_1 + 0xd18) = 0;
  uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (uint)lVar12;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    local_48 = lVar9;
    uVar8 = 0x18021e000;
    *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    while( true ) {
      lVar9 = *(longlong *)(param_1 + 0x13b8 + lVar12 * 8);
      if ((lVar9 != 0) && (*(int *)(lVar9 + 0x20) - 3U < 3)) {
        (*(code *)puVar6)(lVar9,uVar8);
        (*extraout_x11_03)();
        uVar8 = extraout_x1_00;
      }
      uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar12;
      lVar9 = local_48;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x67fc) = 0;
  if ((*(uint *)(param_1 + 0x67f8) == 0) && (*(int *)(param_1 + 0x6804) == 0)) goto LAB_180108e24;
  uVar3 = *(uint *)(param_1 + 0xf30);
  uVar7 = 0;
  if (uVar3 == 0) {
LAB_180108c98:
    puVar10 = (ulonglong *)0x0;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x67f0);
    uVar13 = uVar3;
    do {
      uVar5 = uVar13 + uVar7 >> 1;
      uVar11 = (ulonglong)uVar5;
      uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar11 * 0x18);
      if (uVar15 <= uVar4) {
        if (uVar15 < uVar4) {
          uVar7 = uVar5 + 1;
          uVar11 = (ulonglong)uVar7;
          uVar5 = uVar13;
          goto LAB_180108c6c;
        }
        break;
      }
LAB_180108c6c:
      uVar13 = uVar5;
    } while (uVar13 != uVar7);
    if (((uint)uVar11 == uVar3) ||
       (puVar2 = (ulonglong *)(*(longlong *)(param_1 + 0xf28) + uVar11 * 0x18), puVar10 = puVar2 + 2
       , *puVar2 != (ulonglong)uVar4)) goto LAB_180108c98;
  }
  local_4c = *(uint *)(param_1 + 0x67f4) & *(uint *)(param_1 + 0x67f8);
  uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (uint)lVar12;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    local_48 = lVar9;
    *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    while( true ) {
      if (puVar10 == (ulonglong *)0x0) {
        uVar11 = 0;
        uVar15 = param_1 + 0xf38;
      }
      else {
        uVar11 = *puVar10;
        uVar15 = uVar11;
      }
      FUN_180119f88(*(undefined8 *)(param_1 + 0x1338 + lVar12 * 8),uVar11,uVar15);
      uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar12;
      lVar9 = local_48;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x67f8) = 0;
  local_4c = *(uint *)(param_1 + 0x6804) & *(uint *)(param_1 + 0x6800);
  uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (uint)lVar12;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    local_48 = lVar9;
    *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    while( true ) {
      if (puVar10 == (ulonglong *)0x0) {
        uVar11 = 0;
        uVar15 = param_1 + 0xf38;
      }
      else {
        uVar11 = *puVar10;
        uVar15 = uVar11;
      }
      FUN_180119f88(*(undefined8 *)(param_1 + 0x1338 + lVar12 * 8),uVar11,uVar15);
      uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar12;
      lVar9 = local_48;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  *(undefined4 *)(param_1 + 0x6804) = 0;
LAB_180108e24:
  local_4c = *(uint *)(&DAT_00006808 + param_1);
  uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
  uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
  uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
  uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
  lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
  uVar7 = (uint)lVar12;
  if ((1 - (uVar7 >> 5) & 0xff) != 0) {
    local_48 = lVar9;
    uVar8 = 0x18021e000;
    *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
         *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
         ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    while( true ) {
      lVar9 = *(longlong *)(param_1 + 0x66c8 + lVar12 * 8);
      if (lVar9 != 0) {
        (*(code *)puVar6)(lVar9,uVar8);
        (*extraout_x11_04)();
        uVar8 = extraout_x1_01;
      }
      uVar7 = (local_4c & 0xaaaaaaaa) >> 1 | (local_4c & 0x55555555) << 1;
      uVar7 = (uVar7 & 0xcccccccc) >> 2 | (uVar7 & 0x33333333) << 2;
      uVar7 = (uVar7 & 0xf0f0f0f0) >> 4 | (uVar7 & 0xf0f0f0f) << 4;
      uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
      lVar12 = LZCOUNT(uVar7 >> 0x10 | uVar7 << 0x10);
      uVar7 = (uint)lVar12;
      lVar9 = local_48;
      if ((1 - (uVar7 >> 5) & 0xff) == 0) break;
      *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) =
           *(byte *)((longlong)&local_4c + (longlong)((int)uVar7 >> 3)) &
           ((byte)(1 << (ulonglong)(uVar7 & 7)) ^ 0xff);
    }
  }
  cVar14 = *(char *)(lVar9 + 0x818);
  *(undefined4 *)(&DAT_00006808 + param_1) = 0;
  if (cVar14 != '\0') {
    if (*(longlong *)(&DAT_000066c0 + param_1) != 0) {
      (*(code *)puVar6)(0x18021e000);
      (*extraout_x11_05)();
    }
    *(undefined1 *)(lVar9 + 0x818) = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_18011d378(param_1);
  }
  return;
}

