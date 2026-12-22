/*
 * FUN_180004480 at 180004480
 * undefined FUN_180004480(void)
 * Address ranges: 180004480-1800048e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180004480(longlong param_1,int param_2)

{
  longlong lVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong *plVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  ulonglong local_68;
  uint local_60;
  
  iVar5 = FUN_1800156c8();
  if (-1 < iVar5) {
    local_60 = 0;
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    local_68 = *(ulonglong *)(lVar10 + 0xacd8);
    uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    uVar7 = (uint)uVar9;
    while ((1 - (uVar7 >> 6) & 0xff) == 0) {
      local_60 = local_60 + 0x40;
      if (0xf < local_60) goto LAB_180004614;
      local_68 = *(ulonglong *)(lVar10 + 0xacd8 + (ulonglong)(local_60 >> 6) * 8);
      uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
      uVar7 = (uint)uVar9;
    }
    *(byte *)((longlong)&local_68 + (uVar9 >> 3)) =
         *(byte *)((longlong)&local_68 + (uVar9 >> 3)) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
    iVar11 = local_60 + (int)uVar9;
    if (iVar11 != -1) {
      do {
        uVar7 = local_60;
        plVar6 = *(longlong **)(param_1 + 0x1338 + (longlong)iVar11 * 8);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 8))();
        }
        plVar6 = *(longlong **)(lVar10 + 0x5310 + (longlong)iVar11 * 8);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x10))();
        }
        *(undefined8 *)(lVar10 + 0x5310 + (longlong)iVar11 * 8) =
             *(undefined8 *)(param_1 + 0x1338 + (longlong)iVar11 * 8);
        uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
        uVar8 = (uint)uVar9;
        while ((1 - (uVar8 >> 6) & 0xff) == 0) {
          uVar7 = uVar7 + 0x40;
          local_60 = uVar7;
          if (0xf < uVar7) goto LAB_180004614;
          local_68 = *(ulonglong *)(lVar10 + 0xacd8 + (ulonglong)(uVar7 >> 6) * 8);
          uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
          uVar8 = (uint)uVar9;
        }
        *(byte *)((longlong)&local_68 + (uVar9 >> 3)) =
             *(byte *)((longlong)&local_68 + (uVar9 >> 3)) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
        iVar11 = local_60 + (int)uVar9;
      } while (iVar11 != -1);
    }
LAB_180004614:
    local_60 = 0;
    local_68 = *(ulonglong *)(lVar10 + 0xacf0);
    uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
    uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
    uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
    uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
    uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
    uVar7 = (uint)uVar9;
    while ((1 - (uVar7 >> 6) & 0xff) == 0) {
      local_60 = local_60 + 0x40;
      if (0xf < local_60) goto LAB_1800047b4;
      local_68 = *(ulonglong *)(lVar10 + 0xacf0 + (ulonglong)(local_60 >> 6) * 8);
      uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
      uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
      uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
      uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
      uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
      uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
      uVar7 = (uint)uVar9;
    }
    *(byte *)((longlong)&local_68 + (uVar9 >> 3)) =
         *(byte *)((longlong)&local_68 + (uVar9 >> 3)) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
    iVar11 = local_60 + (int)uVar9;
    if (iVar11 != -1) {
      do {
        uVar7 = local_60;
        plVar6 = *(longlong **)(param_1 + 0x66c8 + (longlong)iVar11 * 8);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x10))();
        }
        plVar6 = *(longlong **)(lVar10 + 0xab60 + (longlong)iVar11 * 8);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x18))();
        }
        *(undefined8 *)(lVar10 + 0xab60 + (longlong)iVar11 * 8) =
             *(undefined8 *)(param_1 + 0x66c8 + (longlong)iVar11 * 8);
        *(undefined4 *)(lVar10 + 0xac20 + (longlong)iVar11 * 4) =
             *(undefined4 *)(param_1 + 0x6748 + (longlong)iVar11 * 4);
        *(undefined4 *)(lVar10 + 44000 + (longlong)iVar11 * 4) =
             *(undefined4 *)(param_1 + 0x6788 + (longlong)iVar11 * 4);
        uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
        uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
        uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
        uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
        uVar8 = (uint)uVar9;
        while ((1 - (uVar8 >> 6) & 0xff) == 0) {
          uVar7 = uVar7 + 0x40;
          local_60 = uVar7;
          if (0xf < uVar7) goto LAB_1800047b4;
          local_68 = *(ulonglong *)(lVar10 + 0xacf0 + (ulonglong)(uVar7 >> 6) * 8);
          uVar9 = (local_68 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_68 & 0x5555555555555555) << 1;
          uVar9 = (uVar9 & 0xcccccccccccccccc) >> 2 | (uVar9 & 0x3333333333333333) << 2;
          uVar9 = (uVar9 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f0f0f0f0f) << 4;
          uVar9 = (uVar9 & 0xff00ff00ff00ff00) >> 8 | (uVar9 & 0xff00ff00ff00ff) << 8;
          uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
          uVar9 = LZCOUNT(uVar9 >> 0x20 | uVar9 << 0x20);
          uVar8 = (uint)uVar9;
        }
        *(byte *)((longlong)&local_68 + (uVar9 >> 3)) =
             *(byte *)((longlong)&local_68 + (uVar9 >> 3)) & ((byte)(1 << (uVar9 & 7)) ^ 0xff);
        iVar11 = local_60 + (int)uVar9;
      } while (iVar11 != -1);
    }
LAB_1800047b4:
    if (*(char *)(lVar10 + 0xacfa) != '\0') {
      if (*(longlong **)(&DAT_000066c0 + param_1) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(&DAT_000066c0 + param_1) + 8))();
      }
      if (*(longlong **)(lVar10 + 0xab58) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar10 + 0xab58) + 0x10))();
      }
      *(undefined8 *)(lVar10 + 0xab58) = *(undefined8 *)(&DAT_000066c0 + param_1);
    }
    lVar1 = lVar10 + 0xa190;
    if (*(short *)(lVar10 + 0xa190) != -1) {
      uVar9 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + uVar9 * 2);
        uVar8 = (uint)*(ushort *)(lVar1 + (ulonglong)((int)uVar9 + 1) * 2) - (uint)uVar2 &
                0x3fffffff;
        uVar7 = uVar8 << 1;
        puVar3 = (undefined8 *)(param_1 + 0x13e0 + (ulonglong)uVar2 * 0x10);
        puVar4 = (undefined8 *)(lVar10 + 0x6190 + (ulonglong)uVar2 * 0x10);
        while (uVar8 != 0) {
          *puVar4 = *puVar3;
          uVar7 = uVar7 - 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          uVar8 = uVar7;
        }
        uVar9 = (ulonglong)((int)uVar9 + 2);
      } while (*(short *)(lVar1 + uVar9 * 2) != -1);
    }
    lVar1 = lVar10 + 0xa994;
    if (*(short *)(lVar10 + 0xa994) != -1) {
      uVar9 = 0;
      do {
        uVar2 = *(ushort *)(lVar1 + uVar9 * 2);
        uVar8 = (uint)*(ushort *)(lVar1 + (ulonglong)((int)uVar9 + 1) * 2) - (uint)uVar2 &
                0x3fffffff;
        uVar7 = uVar8 << 1;
        puVar3 = (undefined8 *)(param_1 + 0x53e0 + (ulonglong)uVar2 * 0x10);
        puVar4 = (undefined8 *)(lVar10 + 0x5390 + (ulonglong)uVar2 * 0x10);
        while (uVar8 != 0) {
          *puVar4 = *puVar3;
          uVar7 = uVar7 - 1;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
          uVar8 = uVar7;
        }
        uVar9 = (ulonglong)((int)uVar9 + 2);
      } while (*(short *)(lVar1 + uVar9 * 2) != -1);
    }
  }
  return iVar5;
}

