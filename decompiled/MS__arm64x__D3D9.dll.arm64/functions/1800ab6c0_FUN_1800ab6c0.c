/*
 * FUN_1800ab6c0 at 1800ab6c0
 * undefined FUN_1800ab6c0(void)
 * Address ranges: 1800ab6c0-1800ac13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800ab6c0(longlong param_1,int param_2)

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
  ulonglong local_60;
  uint local_58;
  
  if (((*(uint *)(param_1 + 0xe78) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar3 == 0) {
      FUN_180003740();
    }
  }
  iVar3 = FUN_1800048e8(param_1,param_2);
  if (-1 < iVar3) {
    local_58 = 0;
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    local_60 = *(ulonglong *)(lVar13 + 0xad00);
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (0xdf < local_58) goto LAB_1800ab8cc;
      local_60 = *(ulonglong *)(lVar13 + 0xad00 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_58 + (int)uVar11;
    uVar9 = local_58;
    while (iVar12 != -1) {
      local_58 = uVar9;
      FUN_1800aa888(param_1,(ulonglong)(uint)(iVar12 / 0xe),(ulonglong)(uint)(iVar12 % 0xe),
                    *(undefined4 *)
                     (lVar13 + ((ulonglong)(uint)(iVar12 % 0xe) +
                                (ulonglong)(uint)(iVar12 / 0xe) * 0xe + 0x12b4) * 4));
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar10 = (uint)uVar11;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        uVar9 = uVar9 + 0x40;
        local_58 = uVar9;
        if (0xdf < uVar9) goto LAB_1800ab8cc;
        local_60 = *(ulonglong *)(lVar13 + 0xad00 + (ulonglong)(uVar9 >> 6) * 8);
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
      }
      *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
           *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      uVar9 = local_58;
      iVar12 = local_58 + (int)uVar11;
    }
LAB_1800ab8cc:
    local_58 = 0;
    local_60 = *(ulonglong *)(lVar13 + 0xad20);
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (0x45 < local_58) goto LAB_1800aba28;
      local_60 = *(ulonglong *)(lVar13 + 0xad20 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_58 + (int)uVar11;
    uVar9 = local_58;
    while (iVar12 != -1) {
      local_58 = uVar9;
      FUN_1800aa888(param_1,iVar12 / 0xe + 0x100,(ulonglong)(uint)(iVar12 % 0xe),
                    *(undefined4 *)
                     (lVar13 + ((ulonglong)(uint)(iVar12 % 0xe) +
                                (ulonglong)(uint)(iVar12 / 0xe) * 0xe + 0x12b4) * 4));
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar10 = (uint)uVar11;
      while ((1 - (uVar10 >> 6) & 0xff) == 0) {
        uVar9 = uVar9 + 0x40;
        local_58 = uVar9;
        if (0x45 < uVar9) goto LAB_1800aba28;
        local_60 = *(ulonglong *)(lVar13 + 0xad20 + (ulonglong)(uVar9 >> 6) * 8);
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
      }
      *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
           *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
      uVar9 = local_58;
      iVar12 = local_58 + (int)uVar11;
    }
LAB_1800aba28:
    local_58 = 0;
    local_60 = *(ulonglong *)(lVar13 + 0xad38);
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (4 < local_58) goto LAB_1800abb7c;
      local_60 = *(ulonglong *)(lVar13 + 0xad38 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_58 + (int)uVar11;
    if (iVar12 != -1) {
      do {
        uVar9 = local_58;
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
        FUN_1800aa728(param_1,iVar12,lVar5,lVar6,lVar8);
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_58 = uVar9;
          if (4 < uVar9) goto LAB_1800abb7c;
          local_60 = *(ulonglong *)(lVar13 + 0xad38 + (ulonglong)(uVar9 >> 6) * 8);
          uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar10 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar12 = local_58 + (int)uVar11;
      } while (iVar12 != -1);
    }
LAB_1800abb7c:
    local_60 = *(ulonglong *)(lVar13 + 0xad30);
    local_58 = 0;
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (0xf < local_58) goto LAB_1800abca8;
      local_60 = *(ulonglong *)(lVar13 + 0xad30 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_58 + (int)uVar11;
    if (iVar12 != -1) {
      do {
        *(undefined4 *)(param_1 + 0xc4a0 + (longlong)iVar12 * 4) =
             *(undefined4 *)(lVar13 + 0x4f68 + (longlong)iVar12 * 4);
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar9 = (uint)uVar11;
        while ((1 - (uVar9 >> 6) & 0xff) == 0) {
          local_58 = local_58 + 0x40;
          if (0xf < local_58) goto LAB_1800abca8;
          local_60 = *(ulonglong *)(lVar13 + 0xad30 + (ulonglong)(local_58 >> 6) * 8);
          uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar9 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar12 = local_58 + (int)uVar11;
      } while (iVar12 != -1);
    }
LAB_1800abca8:
    local_58 = 0;
    local_60 = *(ulonglong *)(lVar13 + 0xac68);
    uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
    uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
    uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
    uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
    uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
    uVar9 = (uint)uVar11;
    while ((1 - (uVar9 >> 6) & 0xff) == 0) {
      local_58 = local_58 + 0x40;
      if (0xd1 < local_58) goto LAB_1800abdcc;
      local_60 = *(ulonglong *)(lVar13 + 0xac68 + (ulonglong)(local_58 >> 6) * 8);
      uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
      uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
      uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
      uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
      uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
      uVar9 = (uint)uVar11;
    }
    *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
         *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
    iVar12 = local_58 + (int)uVar11;
    if (iVar12 != -1) {
      do {
        uVar9 = local_58;
        FUN_1800aa570(param_1,iVar12,*(undefined4 *)(lVar13 + 0x10 + (longlong)iVar12 * 4));
        uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
        uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
        uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
        uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
        uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
        uVar10 = (uint)uVar11;
        while ((1 - (uVar10 >> 6) & 0xff) == 0) {
          uVar9 = uVar9 + 0x40;
          local_58 = uVar9;
          if (0xd1 < uVar9) goto LAB_1800abdcc;
          local_60 = *(ulonglong *)(lVar13 + 0xac68 + (ulonglong)(uVar9 >> 6) * 8);
          uVar11 = (local_60 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_60 & 0x5555555555555555) << 1;
          uVar11 = (uVar11 & 0xcccccccccccccccc) >> 2 | (uVar11 & 0x3333333333333333) << 2;
          uVar11 = (uVar11 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar11 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar11 = (uVar11 & 0xff00ff00ff00ff00) >> 8 | (uVar11 & 0xff00ff00ff00ff) << 8;
          uVar11 = (uVar11 & 0xffff0000ffff0000) >> 0x10 | (uVar11 & 0xffff0000ffff) << 0x10;
          uVar11 = LZCOUNT(uVar11 >> 0x20 | uVar11 << 0x20);
          uVar10 = (uint)uVar11;
        }
        *(byte *)((longlong)&local_60 + (uVar11 >> 3)) =
             *(byte *)((longlong)&local_60 + (uVar11 >> 3)) & ((byte)(1 << (uVar11 & 7)) ^ 0xff);
        iVar12 = local_58 + (int)uVar11;
      } while (iVar12 != -1);
    }
LAB_1800abdcc:
    if (*(char *)(lVar13 + 0xacfe) != '\0') {
      uVar4 = *(undefined8 *)(lVar13 + 0x4fec);
      *(undefined8 *)(param_1 + 0x6f70) = *(undefined8 *)(lVar13 + 0x4ff4);
      *(undefined8 *)(param_1 + 0x6f68) = uVar4;
      *(undefined1 *)(param_1 + 0xc50c) = 1;
    }
    if (*(char *)(lVar13 + 0xacfd) != '\0') {
      FUN_1800b23a0(*(undefined4 *)(lVar13 + 0x4fe8),param_1);
    }
    if (*(char *)(lVar13 + 0xacfc) != '\0') {
      FUN_1800b23f8(param_1,*(undefined8 *)(lVar13 + 0x4fb8));
    }
    if (*(char *)(lVar13 + 0xacf9) != '\0') {
      auVar14 = FUN_1800be218(param_1 + 0x68b8,*(undefined8 *)(lVar13 + 0x4fb0));
      FUN_1800b2fd8(param_1,auVar14._8_8_,auVar14._0_8_);
    }
    if (*(short *)(lVar13 + 0xa190) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1800be218(param_1 + 0x68b8,*(undefined8 *)(param_1 + 0xc490));
        FUN_1800b2850(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0xa190 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x52a0) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1800be218(param_1 + 0x68b8,*(undefined8 *)(param_1 + 0xc490));
        FUN_1800b2a38(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x52a0 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x527c) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1800be218(param_1 + 0x68b8,*(undefined8 *)(param_1 + 0xc490),
                              *(undefined2 *)(lVar13 + 0x527c + (ulonglong)uVar9 * 2));
        FUN_1800b2b50(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x527c + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(char *)(lVar13 + 0xacf8) != '\0') {
      auVar14 = FUN_1800be808(param_1 + 0x6910,*(undefined8 *)(lVar13 + 0x4fa8));
      FUN_1800b2458(param_1,auVar14._8_8_,auVar14._0_8_);
    }
    if (*(short *)(lVar13 + 0xa994) != -1) {
      uVar9 = 0;
      do {
        if (*(char *)(param_1 + 0x21) == '\0') {
          uVar4 = FUN_1800be808(param_1 + 0x6910,*(undefined8 *)(param_1 + 0xc488));
        }
        else {
          uVar4 = 0;
        }
        FUN_1800b2c88(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0xa994 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x52e8) != -1) {
      uVar9 = 0;
      do {
        if (*(char *)(param_1 + 0x21) == '\0') {
          uVar4 = FUN_1800be808(param_1 + 0x6910,*(undefined8 *)(param_1 + 0xc488));
        }
        else {
          uVar4 = 0;
        }
        FUN_1800b2d98(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x52e8 + (ulonglong)uVar9 * 2) != -1);
    }
    if (*(short *)(lVar13 + 0x52c4) != -1) {
      uVar9 = 0;
      do {
        uVar4 = FUN_1800be808(param_1 + 0x6910,*(undefined8 *)(param_1 + 0xc488),
                              *(undefined2 *)(lVar13 + 0x52c4 + (ulonglong)uVar9 * 2));
        FUN_1800b2ea8(param_1,uVar4);
        uVar9 = uVar9 + 2;
      } while (*(short *)(lVar13 + 0x52c4 + (ulonglong)uVar9 * 2) != -1);
    }
  }
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar3;
}

