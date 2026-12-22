/*
 * FUN_180005650 at 180005650
 * ulonglong __fastcall FUN_180005650(longlong param_1, uint param_2)
 * Address ranges: 180005650-18000592a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180005650(longlong param_1,uint param_2)

{
  ulonglong *puVar1;
  ushort uVar2;
  longlong lVar3;
  longlong *plVar4;
  byte *pbVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 *puVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  ulonglong local_50;
  uint local_48;
  
  uVar7 = FUN_18001cd08(param_1,param_2);
  if (-1 < (int)uVar7) {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    uVar10 = 0;
    local_48 = 0;
    puVar1 = (ulonglong *)(lVar3 + 0xacd8);
    local_50 = *puVar1;
    uVar8 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    if (local_50 == 0) {
      do {
        uVar10 = uVar10 + 0x40;
        local_48 = uVar10;
        if (0xf < uVar10) goto LAB_18000574d;
        local_50 = puVar1[uVar10 >> 6];
        uVar8 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    pbVar5 = (byte *)((longlong)&local_50 + ((longlong)(uVar8 & 0xffffffff) >> 3));
    *pbVar5 = *pbVar5 & ~('\x01' << (uVar8 & 7));
    iVar6 = (int)uVar8 + local_48;
    while (uVar10 = local_48, iVar6 != -1) {
      lVar11 = (longlong)iVar6;
      plVar4 = *(longlong **)(param_1 + 0x1338 + lVar11 * 8);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 8))();
      }
      plVar4 = *(longlong **)(lVar3 + 0x5310 + lVar11 * 8);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x10))();
      }
      uVar8 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      *(undefined8 *)(lVar3 + 0x5310 + lVar11 * 8) = *(undefined8 *)(param_1 + 0x1338 + lVar11 * 8);
      if (local_50 == 0) {
        do {
          uVar10 = uVar10 + 0x40;
          local_48 = uVar10;
          if (0xf < uVar10) goto LAB_18000574d;
          local_50 = puVar1[uVar10 >> 6];
          uVar8 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
        } while (local_50 == 0);
      }
      pbVar5 = (byte *)((longlong)&local_50 + ((longlong)(uVar8 & 0xffffffff) >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar8 & 7));
      iVar6 = local_48 + (int)uVar8;
    }
LAB_18000574d:
    puVar1 = (ulonglong *)(lVar3 + 0xacf0);
    uVar10 = 0;
    local_50 = *puVar1;
    uVar8 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    local_48 = 0;
    if (local_50 == 0) {
      do {
        uVar10 = uVar10 + 0x40;
        local_48 = uVar10;
        if (0xf < uVar10) goto LAB_180005830;
        local_50 = puVar1[uVar10 >> 6];
        uVar8 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    while( true ) {
      pbVar5 = (byte *)((longlong)&local_50 + ((longlong)(uVar8 & 0xffffffff) >> 3));
      *pbVar5 = *pbVar5 & ~('\x01' << (uVar8 & 7));
      uVar10 = local_48;
      iVar6 = local_48 + (int)uVar8;
      if (iVar6 == -1) break;
      lVar11 = (longlong)iVar6;
      if (*(longlong **)(&DAT_000066c8 + lVar11 * 8 + param_1) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(&DAT_000066c8 + lVar11 * 8 + param_1) + 0x10))();
      }
      plVar4 = *(longlong **)(lVar3 + 0xab60 + lVar11 * 8);
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x18))();
      }
      uVar8 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
      *(undefined8 *)(lVar3 + 0xab60 + lVar11 * 8) =
           *(undefined8 *)(&DAT_000066c8 + lVar11 * 8 + param_1);
      *(undefined4 *)(lVar3 + 0xac20 + lVar11 * 4) = *(undefined4 *)(param_1 + 0x6748 + lVar11 * 4);
      *(undefined4 *)(lVar3 + 44000 + lVar11 * 4) = *(undefined4 *)(param_1 + 0x6788 + lVar11 * 4);
      if (local_50 == 0) {
        do {
          uVar10 = uVar10 + 0x40;
          local_48 = uVar10;
          if (0xf < uVar10) goto LAB_180005830;
          local_50 = puVar1[uVar10 >> 6];
          uVar8 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
            }
          }
        } while (local_50 == 0);
      }
    }
LAB_180005830:
    if (*(char *)(lVar3 + 0xacfa) != '\0') {
      if (*(longlong **)(&DAT_000066c0 + param_1) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(&DAT_000066c0 + param_1) + 8))();
      }
      if (*(longlong **)(lVar3 + 0xab58) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar3 + 0xab58) + 0x10))();
      }
      *(undefined8 *)(lVar3 + 0xab58) = *(undefined8 *)(&DAT_000066c0 + param_1);
    }
    if (*(short *)(lVar3 + 0xa190) != -1) {
      uVar8 = 0;
      do {
        uVar2 = *(ushort *)(lVar3 + 0xa190 + uVar8 * 2);
        iVar6 = (int)uVar8;
        uVar8 = (ulonglong)(iVar6 + 2);
        uVar13 = (ulonglong)((uint)uVar2 * 4);
        puVar12 = (undefined4 *)(param_1 + 0x13e0 + uVar13 * 4);
        puVar14 = (undefined4 *)(lVar3 + (uVar13 + 0x1864) * 4);
        for (uVar9 = (ulonglong)
                     (((uint)*(ushort *)(lVar3 + 0xa190 + (ulonglong)(iVar6 + 1) * 2) - (uint)uVar2)
                     * 4); uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
      } while (*(short *)(lVar3 + 0xa190 + uVar8 * 2) != -1);
    }
    if (*(short *)(lVar3 + 0xa994) != -1) {
      uVar8 = 0;
      do {
        uVar2 = *(ushort *)(lVar3 + 0xa994 + uVar8 * 2);
        iVar6 = (int)uVar8;
        uVar8 = (ulonglong)(iVar6 + 2);
        uVar13 = (ulonglong)((uint)uVar2 * 4);
        puVar12 = (undefined4 *)(param_1 + 0x53e0 + uVar13 * 4);
        puVar14 = (undefined4 *)(lVar3 + (uVar13 + 0x14e4) * 4);
        for (uVar9 = (ulonglong)
                     (((uint)*(ushort *)(lVar3 + 0xa994 + (ulonglong)(iVar6 + 1) * 2) - (uint)uVar2)
                     * 4); uVar9 != 0; uVar9 = uVar9 - 1) {
          *puVar14 = *puVar12;
          puVar12 = puVar12 + 1;
          puVar14 = puVar14 + 1;
        }
      } while (*(short *)(lVar3 + 0xa994 + uVar8 * 2) != -1);
    }
  }
  return uVar7 & 0xffffffff;
}

