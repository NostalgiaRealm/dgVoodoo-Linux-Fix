/*
 * FUN_1800b0c5c at 1800b0c5c
 * ulonglong __fastcall FUN_1800b0c5c(longlong param_1, uint param_2, ulonglong param_3, uint param_4)
 * Address ranges: 1800b0c5c-1800b13f5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800b0c5c(longlong param_1,uint param_2,ulonglong param_3,uint param_4)

{
  ulonglong *puVar1;
  ushort uVar2;
  ushort uVar3;
  longlong lVar4;
  longlong *plVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  bool bVar9;
  BOOL BVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  uint uVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  uint local_res20 [2];
  ulonglong local_50;
  uint local_48;
  
  if (((*(byte *)(param_1 + 0xe78) & 4) == 0) &&
     (param_3 = (ulonglong)(uint)DAT_1801101a8[1].LockCount, DAT_1801101a8[1].LockCount == 0)) {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 1;
    bVar9 = false;
  }
  else {
    BVar10 = TryEnterCriticalSection(DAT_1801101a8);
    bVar9 = true;
    if (BVar10 == 0) {
      FUN_1800045fc(0);
      bVar9 = true;
    }
  }
  FUN_1800f86e0(local_res20);
  uVar11 = FUN_18000592c(param_1,param_2,param_3,param_4);
  if (-1 < (int)uVar11) {
    uVar16 = 0;
    local_48 = 0;
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8);
    puVar1 = (ulonglong *)(lVar4 + 0xad00);
    local_50 = *puVar1;
    uVar15 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
      }
    }
    if (local_50 == 0) {
      do {
        uVar16 = uVar16 + 0x40;
        local_48 = uVar16;
        if (0xdf < uVar16) goto LAB_1800b0dc0;
        local_50 = puVar1[uVar16 >> 6];
        uVar15 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    while( true ) {
      pbVar6 = (byte *)((longlong)&local_50 + ((longlong)(uVar15 & 0xffffffff) >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar15 & 7));
      uVar16 = local_48;
      iVar14 = (int)uVar15 + local_48;
      if (iVar14 == -1) break;
      FUN_1800afec8(param_1,iVar14 / 0xe,iVar14 % 0xe,
                    *(uint *)(lVar4 + 0x4ad0 +
                             ((ulonglong)(uint)(iVar14 % 0xe) +
                             (ulonglong)(uint)(iVar14 / 0xe) * 0xe) * 4));
      uVar15 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_50 == 0) {
        do {
          uVar16 = uVar16 + 0x40;
          local_48 = uVar16;
          if (0xdf < uVar16) goto LAB_1800b0dc0;
          local_50 = puVar1[uVar16 >> 6];
          uVar15 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
        } while (local_50 == 0);
      }
    }
LAB_1800b0dc0:
    puVar1 = (ulonglong *)(lVar4 + 0xad20);
    uVar16 = 0;
    local_50 = *puVar1;
    uVar15 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
      }
    }
    local_48 = 0;
    if (local_50 == 0) {
      do {
        uVar16 = uVar16 + 0x40;
        local_48 = uVar16;
        if (0x45 < uVar16) goto LAB_1800b0e7a;
        local_50 = puVar1[uVar16 >> 6];
        uVar15 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    while( true ) {
      pbVar6 = (byte *)((longlong)&local_50 + ((longlong)(uVar15 & 0xffffffff) >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar15 & 7));
      uVar16 = local_48;
      iVar14 = (int)uVar15 + local_48;
      if (iVar14 == -1) break;
      FUN_1800afec8(param_1,iVar14 / 0xe + 0x100,iVar14 % 0xe,
                    *(uint *)(lVar4 + 0x4ad0 +
                             ((ulonglong)(uint)(iVar14 % 0xe) +
                             (ulonglong)(uint)(iVar14 / 0xe) * 0xe) * 4));
      uVar15 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_50 == 0) {
        do {
          uVar16 = uVar16 + 0x40;
          local_48 = uVar16;
          if (0x45 < uVar16) goto LAB_1800b0e7a;
          local_50 = puVar1[uVar16 >> 6];
          uVar15 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
        } while (local_50 == 0);
      }
    }
LAB_1800b0e7a:
    puVar1 = (ulonglong *)(lVar4 + 0xad38);
    uVar16 = 0;
    local_50 = *puVar1;
    uVar15 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
      }
    }
    local_48 = 0;
    if (local_50 == 0) {
      do {
        uVar16 = uVar16 + 0x40;
        local_48 = uVar16;
        if (4 < uVar16) goto LAB_1800b0f39;
        local_50 = puVar1[uVar16 >> 6];
        uVar15 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    while( true ) {
      pbVar6 = (byte *)((longlong)&local_50 + ((longlong)(uVar15 & 0xffffffff) >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar15 & 7));
      uVar16 = local_48;
      uVar17 = local_48 + (int)uVar15;
      if (uVar17 == 0xffffffff) break;
      plVar19 = (longlong *)0x0;
      plVar5 = *(longlong **)(lVar4 + 0x4fc0 + (longlong)(int)uVar17 * 8);
      plVar18 = (longlong *)0x0;
      plVar20 = plVar19;
      if ((plVar5 != (longlong *)0x0) &&
         ((iVar14 = (int)plVar5[4], iVar14 == 3 ||
          ((plVar18 = (longlong *)0x0, plVar20 = plVar5, iVar14 != 4 &&
           (plVar18 = (longlong *)0x0, plVar20 = plVar19, iVar14 == 5)))))) {
        plVar18 = plVar5;
        plVar20 = plVar19;
      }
      FUN_1800afd68(param_1,uVar17,(longlong)plVar5,plVar18,plVar20);
      uVar15 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_50 == 0) {
        do {
          uVar16 = uVar16 + 0x40;
          local_48 = uVar16;
          if (4 < uVar16) goto LAB_1800b0f39;
          local_50 = puVar1[uVar16 >> 6];
          uVar15 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
        } while (local_50 == 0);
      }
    }
LAB_1800b0f39:
    puVar1 = (ulonglong *)(lVar4 + 0xad30);
    uVar16 = 0;
    local_50 = *puVar1;
    uVar15 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
      }
    }
    local_48 = 0;
    if (local_50 == 0) {
      do {
        uVar16 = uVar16 + 0x40;
        local_48 = uVar16;
        if (0xf < uVar16) goto LAB_1800b0fce;
        local_50 = puVar1[uVar16 >> 6];
        uVar15 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    while( true ) {
      pbVar6 = (byte *)((longlong)&local_50 + ((longlong)(uVar15 & 0xffffffff) >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar15 & 7));
      iVar14 = local_48 + (int)uVar15;
      if (iVar14 == -1) break;
      *(undefined4 *)(param_1 + 0xc4a0 + (longlong)iVar14 * 4) =
           *(undefined4 *)(lVar4 + 0x4f68 + (longlong)iVar14 * 4);
      uVar15 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_50 == 0) {
        do {
          local_48 = local_48 + 0x40;
          if (0xf < local_48) goto LAB_1800b0fce;
          local_50 = puVar1[local_48 >> 6];
          uVar15 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
        } while (local_50 == 0);
      }
    }
LAB_1800b0fce:
    puVar1 = (ulonglong *)(lVar4 + 0xac68);
    uVar16 = 0;
    local_50 = *puVar1;
    uVar15 = 0;
    if (local_50 != 0) {
      for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
      }
    }
    local_48 = 0;
    if (local_50 == 0) {
      do {
        uVar16 = uVar16 + 0x40;
        local_48 = uVar16;
        if (0xd1 < uVar16) goto LAB_1800b1060;
        local_50 = puVar1[uVar16 >> 6];
        uVar15 = 0;
        if (local_50 != 0) {
          for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
          }
        }
      } while (local_50 == 0);
    }
    while( true ) {
      pbVar6 = (byte *)((longlong)&local_50 + ((longlong)(uVar15 & 0xffffffff) >> 3));
      *pbVar6 = *pbVar6 & ~('\x01' << (uVar15 & 7));
      uVar16 = local_48;
      uVar17 = local_48 + (int)uVar15;
      if (uVar17 == 0xffffffff) break;
      FUN_1800afbd8(param_1,uVar17,(ulonglong)*(uint *)(lVar4 + 0x10 + (longlong)(int)uVar17 * 4));
      uVar15 = 0;
      if (local_50 != 0) {
        for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      if (local_50 == 0) {
        do {
          uVar16 = uVar16 + 0x40;
          local_48 = uVar16;
          if (0xd1 < uVar16) goto LAB_1800b1060;
          local_50 = puVar1[uVar16 >> 6];
          uVar15 = 0;
          if (local_50 != 0) {
            for (; (local_50 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
        } while (local_50 == 0);
      }
    }
LAB_1800b1060:
    if (*(char *)(lVar4 + 0xacfe) != '\0') {
      uVar7 = *(undefined8 *)(lVar4 + 0x4fec);
      uVar8 = *(undefined8 *)(lVar4 + 0x4ff4);
      *(undefined1 *)(param_1 + 0xc50c) = 1;
      *(undefined8 *)(param_1 + 0x6f68) = uVar7;
      *(undefined8 *)(param_1 + 0x6f70) = uVar8;
    }
    if (*(char *)(lVar4 + 0xacfd) != '\0') {
      FUN_1800b51dc(param_1,*(float *)(lVar4 + 0x4fe8));
    }
    if (*(char *)(lVar4 + 0xacfc) != '\0') {
      FUN_1800b5238(param_1,*(longlong *)(lVar4 + 0x4fb8));
    }
    if (*(char *)(lVar4 + 0xacf9) != '\0') {
      uVar15 = *(ulonglong *)(lVar4 + 0x4fb0);
      lVar12 = FUN_1800bdb90(param_1 + 0x68b8,uVar15);
      FUN_1800b5ec8(param_1,uVar15,lVar12);
    }
    lVar12 = param_1 + 0x68b8;
    if (*(short *)(lVar4 + 0xa190) != -1) {
      uVar15 = 0;
      do {
        uVar2 = *(ushort *)(lVar4 + 0xa190 + uVar15 * 2);
        uVar3 = *(ushort *)(lVar4 + 0xa190 + (ulonglong)((int)uVar15 + 1) * 2);
        lVar13 = FUN_1800bdb90(lVar12,*(ulonglong *)(param_1 + 0xc490));
        FUN_1800b56b8(param_1,lVar13,(uint)uVar2,
                      (undefined4 *)(lVar4 + ((ulonglong)((uint)uVar2 * 4) + 0x1864) * 4),
                      (uint)uVar3 - (uint)uVar2);
        uVar15 = (ulonglong)((int)uVar15 + 2);
      } while (*(short *)(lVar4 + 0xa190 + uVar15 * 2) != -1);
    }
    if (*(short *)(lVar4 + 0x52a0) != -1) {
      uVar15 = 0;
      do {
        uVar2 = *(ushort *)(lVar4 + 0x52a0 + uVar15 * 2);
        uVar3 = *(ushort *)(lVar4 + 0x52a0 + (ulonglong)((int)uVar15 + 1) * 2);
        lVar13 = FUN_1800bdb90(lVar12,*(ulonglong *)(param_1 + 0xc490));
        FUN_1800b5884(param_1,lVar13,(uint)uVar2,
                      (undefined4 *)(lVar4 + ((ulonglong)((uint)uVar2 * 4) + 0x140f) * 4),
                      (uint)uVar3 - (uint)uVar2);
        uVar15 = (ulonglong)((int)uVar15 + 2);
      } while (*(short *)(lVar4 + 0x52a0 + uVar15 * 2) != -1);
    }
    if (*(short *)(lVar4 + 0x527c) != -1) {
      uVar15 = 0;
      do {
        uVar2 = *(ushort *)(lVar4 + 0x527c + uVar15 * 2);
        uVar3 = *(ushort *)(lVar4 + 0x527c + (ulonglong)((int)uVar15 + 1) * 2);
        lVar13 = FUN_1800bdb90(lVar12,*(ulonglong *)(param_1 + 0xc490));
        FUN_1800b59d0(param_1,lVar13,(uint)uVar2,
                      (undefined4 *)(lVar4 + 0x4ffc + (ulonglong)uVar2 * 4),
                      (uint)uVar3 - (uint)uVar2);
        uVar15 = (ulonglong)((int)uVar15 + 2);
      } while (*(short *)(lVar4 + 0x527c + uVar15 * 2) != -1);
    }
    if (*(char *)(lVar4 + 0xacf8) != '\0') {
      uVar15 = *(ulonglong *)(lVar4 + 0x4fa8);
      lVar12 = FUN_1800be0e0(param_1 + 0x6910,uVar15);
      FUN_1800b5294(param_1,uVar15,lVar12);
    }
    lVar12 = param_1 + 0x6910;
    if (*(short *)(lVar4 + 0xa994) != -1) {
      uVar15 = 0;
      do {
        uVar2 = *(ushort *)(lVar4 + 0xa994 + (ulonglong)((int)uVar15 + 1) * 2);
        uVar3 = *(ushort *)(lVar4 + 0xa994 + uVar15 * 2);
        if (*(char *)(param_1 + 0x21) == '\0') {
          lVar13 = FUN_1800be0e0(lVar12,*(ulonglong *)(param_1 + 0xc488));
        }
        else {
          lVar13 = 0;
        }
        FUN_1800b5af0(param_1,lVar13,(uint)uVar3,
                      (undefined4 *)(lVar4 + ((ulonglong)((uint)uVar3 * 4) + 0x14e4) * 4),
                      (uint)uVar2 - (uint)uVar3);
        uVar15 = (ulonglong)((int)uVar15 + 2);
      } while (*(short *)(lVar4 + 0xa994 + uVar15 * 2) != -1);
    }
    if (*(short *)(lVar4 + 0x52e8) != -1) {
      uVar15 = 0;
      do {
        uVar2 = *(ushort *)(lVar4 + 0x52e8 + (ulonglong)((int)uVar15 + 1) * 2);
        uVar3 = *(ushort *)(lVar4 + 0x52e8 + uVar15 * 2);
        if (*(char *)(param_1 + 0x21) == '\0') {
          lVar13 = FUN_1800be0e0(lVar12,*(ulonglong *)(param_1 + 0xc488));
        }
        else {
          lVar13 = 0;
        }
        FUN_1800b5c3c(param_1,lVar13,(uint)uVar3,
                      (undefined4 *)(lVar4 + ((ulonglong)((uint)uVar3 * 4) + 0x145f) * 4),
                      (uint)uVar2 - (uint)uVar3);
        uVar15 = (ulonglong)((int)uVar15 + 2);
      } while (*(short *)(lVar4 + 0x52e8 + uVar15 * 2) != -1);
    }
    if (*(short *)(lVar4 + 0x52c4) != -1) {
      uVar15 = 0;
      do {
        uVar2 = *(ushort *)(lVar4 + 0x52c4 + uVar15 * 2);
        uVar3 = *(ushort *)(lVar4 + 0x52c4 + (ulonglong)((int)uVar15 + 1) * 2);
        lVar13 = FUN_1800be0e0(lVar12,*(ulonglong *)(param_1 + 0xc488));
        FUN_1800b5d98(param_1,lVar13,(uint)uVar2,
                      (undefined4 *)(lVar4 + 0x513c + (ulonglong)uVar2 * 4),
                      (uint)uVar3 - (uint)uVar2);
        uVar15 = (ulonglong)((int)uVar15 + 2);
      } while (*(short *)(lVar4 + 0x52c4 + uVar15 * 2) != -1);
    }
  }
  FUN_1800f871c();
  if (bVar9) {
    LeaveCriticalSection(DAT_1801101a8);
  }
  else {
    *(undefined4 *)((longlong)&DAT_1801101a8[1].DebugInfo + 4) = 0;
  }
  return uVar11 & 0xffffffff;
}

