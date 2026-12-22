/*
 * FUN_1801c21a0 at 1801c21a0
 * undefined FUN_1801c21a0(void)
 * Address ranges: 1801c21a0-1801c2c2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801c21a0(longlong param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  ulonglong local_50;
  uint local_48;
  
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar3 == 0) {
      FUN_180105a30();
      bVar2 = true;
    }
  }
  iVar3 = FUN_180106d50(param_1,param_2);
  if (-1 < iVar3) {
    local_48 = 0;
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    local_50 = *(ulonglong *)(lVar13 + 0xad00);
    uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_48 = local_48 + 0x40;
      if (0xdf < local_48) goto LAB_1801c23b4;
      local_50 = *(ulonglong *)(lVar13 + 0xad00 + (ulonglong)(local_48 >> 6) * 8);
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_48 + (int)uVar11;
    uVar9 = local_48;
    while (iVar12 != -1) {
      local_48 = uVar9;
      FUN_1801c12d8(param_1,(ulonglong)(uint)(iVar12 / 0xe),(ulonglong)(uint)(iVar12 % 0xe),
                    *(undefined4 *)
                     (lVar13 + ((ulonglong)(uint)(iVar12 % 0xe) +
                                (ulonglong)(uint)(iVar12 / 0xe) * 0xe + 0x12b4) * 4));
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar10 = (uint)uVar11;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        uVar9 = uVar9 + 0x40;
        local_48 = uVar9;
        if (0xdf < uVar9) goto LAB_1801c23b4;
        local_50 = *(ulonglong *)(lVar13 + 0xad00 + (ulonglong)(uVar9 >> 6) * 8);
        uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
      }
      *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
           *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      uVar9 = local_48;
      iVar12 = local_48 + (int)uVar11;
    }
LAB_1801c23b4:
    local_48 = 0;
    local_50 = *(ulonglong *)(lVar13 + 0xad20);
    uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_48 = local_48 + 0x40;
      if (0x45 < local_48) goto LAB_1801c250c;
      local_50 = *(ulonglong *)(lVar13 + 0xad20 + (ulonglong)(local_48 >> 6) * 8);
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_48 + (int)uVar11;
    uVar9 = local_48;
    while (iVar12 != -1) {
      local_48 = uVar9;
      FUN_1801c12d8(param_1,iVar12 / 0xe + 0x100,(ulonglong)(uint)(iVar12 % 0xe),
                    *(undefined4 *)
                     (lVar13 + ((ulonglong)(uint)(iVar12 % 0xe) +
                                (ulonglong)(uint)(iVar12 / 0xe) * 0xe + 0x12b4) * 4));
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar10 = (uint)uVar11;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        uVar9 = uVar9 + 0x40;
        local_48 = uVar9;
        if (0x45 < uVar9) goto LAB_1801c250c;
        local_50 = *(ulonglong *)(lVar13 + 0xad20 + (ulonglong)(uVar9 >> 6) * 8);
        uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
      }
      *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
           *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      uVar9 = local_48;
      iVar12 = local_48 + (int)uVar11;
    }
LAB_1801c250c:
    local_48 = 0;
    local_50 = *(ulonglong *)(lVar13 + 0xad38);
    uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_48 = local_48 + 0x40;
      if (4 < local_48) goto LAB_1801c2658;
      local_50 = *(ulonglong *)(lVar13 + 0xad38 + (ulonglong)(local_48 >> 6) * 8);
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_48 + (int)uVar11;
    if (iVar12 != -1) {
      do {
        uVar9 = local_48;
        lVar5 = *(longlong *)(lVar13 + 0x4fc0 + (longlong)iVar12 * 8);
        lVar6 = 0;
        lVar7 = 0;
        lVar8 = lVar7;
        if ((lVar5 != 0) &&
           ((iVar1 = *(int *)(lVar5 + 0x20), iVar1 == 3 ||
            ((lVar8 = lVar5, iVar1 != 4 && (lVar8 = lVar7, iVar1 == 5)))))) {
          lVar6 = lVar5;
          lVar8 = lVar7;
        }
        FUN_1801c1120(param_1,iVar12,lVar5,lVar6,lVar8);
        uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_48 = uVar9;
          if (4 < uVar9) goto LAB_1801c2658;
          local_50 = *(ulonglong *)(lVar13 + 0xad38 + (ulonglong)(uVar9 >> 6) * 8);
          uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar10 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar12 = local_48 + (int)uVar11;
      } while (iVar12 != -1);
    }
LAB_1801c2658:
    local_50 = *(ulonglong *)(lVar13 + 0xad30);
    local_48 = 0;
    uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_48 = local_48 + 0x40;
      if (0xf < local_48) goto LAB_1801c2784;
      local_50 = *(ulonglong *)(lVar13 + 0xad30 + (ulonglong)(local_48 >> 6) * 8);
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_48 + (int)uVar11;
    if (iVar12 != -1) {
      do {
        *(undefined4 *)(param_1 + 0xc4a0 + (longlong)iVar12 * 4) =
             *(undefined4 *)(lVar13 + 0x4f68 + (longlong)iVar12 * 4);
        uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar9 = (uint)uVar11;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          local_48 = local_48 + 0x40;
          if (0xf < local_48) goto LAB_1801c2784;
          local_50 = *(ulonglong *)(lVar13 + 0xad30 + (ulonglong)(local_48 >> 6) * 8);
          uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar9 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar12 = local_48 + (int)uVar11;
      } while (iVar12 != -1);
    }
LAB_1801c2784:
    local_48 = 0;
    local_50 = *(ulonglong *)(lVar13 + 0xac68);
    uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_48 = local_48 + 0x40;
      if (0xd1 < local_48) goto LAB_1801c28a0;
      local_50 = *(ulonglong *)(lVar13 + 0xac68 + (ulonglong)(local_48 >> 6) * 8);
      uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_48 + (int)uVar11;
    if (iVar12 != -1) {
      do {
        uVar9 = local_48;
        FUN_1801c0e78(param_1,iVar12,*(undefined4 *)(lVar13 + 0x10 + (longlong)iVar12 * 4));
        uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_48 = uVar9;
          if (0xd1 < uVar9) goto LAB_1801c28a0;
          local_50 = *(ulonglong *)(lVar13 + 0xac68 + (ulonglong)(uVar9 >> 6) * 8);
          uVar11 = (local_50 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_50 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar10 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_50 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_50 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar12 = local_48 + (int)uVar11;
      } while (iVar12 != -1);
    }
LAB_1801c28a0:
    if (*(char *)(lVar13 + 0xacfe) != '\0') {
      uVar4 = *(undefined8 *)(lVar13 + 0x4fec);
      *(undefined8 *)(param_1 + 0x6f70) = *(undefined8 *)(lVar13 + 0x4ff4);
      *(undefined8 *)(param_1 + 0x6f68) = uVar4;
      *(undefined1 *)(param_1 + 0xc50c) = 1;
    }
    if (*(char *)(lVar13 + 0xacfd) != '\0') {
      FUN_1801c9388(*(undefined4 *)(lVar13 + 0x4fe8),param_1);
    }
    if (*(char *)(lVar13 + 0xacfc) != '\0') {
      FUN_1801c9400(param_1,*(undefined8 *)(lVar13 + 0x4fb8));
    }
    if (*(char *)(lVar13 + 0xacf9) != '\0') {
      auVar14 = FUN_1801d5fd0(param_1 + 0x68b8,*(undefined8 *)(lVar13 + 0x4fb0));
      FUN_1801ca2e8(param_1,auVar14._8_8_,auVar14._0_8_);
    }
    if (*(short *)(lVar13 + 0xa190) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1801d5fd0(param_1 + 0x68b8,*(undefined8 *)(param_1 + 0xc490));
        FUN_1801c9900(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0xa190 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x52a0) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1801d5fd0(param_1 + 0x68b8,*(undefined8 *)(param_1 + 0xc490));
        FUN_1801c9ad8(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x52a0 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x527c) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1801d5fd0(param_1 + 0x68b8,*(undefined8 *)(param_1 + 0xc490),
                              *(undefined2 *)(lVar13 + 0x527c + (ulonglong)uVar9 * 2));
        FUN_1801c9c68(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x527c + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(char *)(lVar13 + 0xacf8) != '\0') {
      auVar14 = FUN_1801d6660(param_1 + 0x6910,*(undefined8 *)(lVar13 + 0x4fa8));
      FUN_1801c9460(param_1,auVar14._8_8_,auVar14._0_8_);
    }
    if (*(short *)(lVar13 + 0xa994) != -1) {
      uVar9 = 0;
      do {
        if (*(char *)(param_1 + 0x21) == '\0') {
          uVar4 = FUN_1801d6660(param_1 + 0x6910,*(undefined8 *)(param_1 + 0xc488));
        }
        else {
          uVar4 = 0;
        }
        FUN_1801c9e18(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0xa994 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x52e8) != -1) {
      uVar9 = 0;
      do {
        if (*(char *)(param_1 + 0x21) == '\0') {
          uVar4 = FUN_1801d6660(param_1 + 0x6910,*(undefined8 *)(param_1 + 0xc488));
        }
        else {
          uVar4 = 0;
        }
        FUN_1801c9fb8(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x52e8 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x52c4) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1801d6660(param_1 + 0x6910,*(undefined8 *)(param_1 + 0xc488),
                              *(undefined2 *)(lVar13 + 0x52c4 + (ulonglong)uVar9 * 2));
        FUN_1801ca158(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x52c4 + (ulonglong)uVar9 * 2) != -1);
    }
  }
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return iVar3;
}

