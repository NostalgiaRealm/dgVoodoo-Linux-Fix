/*
 * FUN_18001cd08 at 18001cd08
 * undefined8 __fastcall FUN_18001cd08(longlong param_1, uint param_2)
 * Address ranges: 18001cd08-18001d1e1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18001cd08(longlong param_1,uint param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong uVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  undefined8 *puVar17;
  uint uVar18;
  uint uVar19;
  undefined8 uVar20;
  ulonglong local_60;
  uint local_58;
  
  uVar20 = 0x8876086c;
  if ((((*(char *)(param_1 + 0x40c) == '\0') && (param_2 != 0)) &&
      (param_2 <= *(uint *)(param_1 + 0x400))) &&
     (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x3f8) + (ulonglong)(param_2 - 1) * 8),
     lVar4 != 0)) {
    puVar1 = (ulonglong *)(lVar4 + 0xac68);
    uVar14 = 0;
    local_60 = *puVar1;
    uVar13 = 0;
    if (local_60 != 0) {
      for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    local_58 = 0;
    if (local_60 == 0) {
      do {
        uVar14 = uVar14 + 0x40;
        local_58 = uVar14;
        if (0xd1 < uVar14) goto LAB_18001ce00;
        local_60 = puVar1[uVar14 >> 6];
        uVar13 = 0;
        if (local_60 != 0) {
          for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
          }
        }
      } while (local_60 == 0);
    }
    pbVar7 = (byte *)((longlong)&local_60 + ((longlong)(uVar13 & 0xffffffff) >> 3));
    *pbVar7 = *pbVar7 & ~('\x01' << (uVar13 & 7));
    iVar9 = (int)uVar13 + local_58;
    while (iVar9 != -1) {
      *(undefined4 *)(lVar4 + 0x10 + (longlong)iVar9 * 4) =
           *(undefined4 *)(param_1 + 0x478 + (longlong)iVar9 * 4);
      uVar13 = 0;
      if (local_60 != 0) {
        for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
        }
      }
      if (local_60 == 0) {
        do {
          local_58 = local_58 + 0x40;
          if (0xd1 < local_58) goto LAB_18001ce00;
          local_60 = puVar1[local_58 >> 6];
          uVar13 = 0;
          if (local_60 != 0) {
            for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
            }
          }
        } while (local_60 == 0);
      }
      pbVar7 = (byte *)((longlong)&local_60 + ((longlong)(uVar13 & 0xffffffff) >> 3));
      *pbVar7 = *pbVar7 & ~('\x01' << (uVar13 & 7));
      iVar9 = local_58 + (int)uVar13;
    }
LAB_18001ce00:
    puVar1 = (ulonglong *)(lVar4 + 0xac88);
    uVar14 = 0;
    local_60 = *puVar1;
    uVar13 = 0;
    if (local_60 != 0) {
      for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    local_58 = 0;
    if (local_60 == 0) {
      do {
        uVar14 = uVar14 + 0x40;
        local_58 = uVar14;
        if (0x107 < uVar14) goto LAB_18001cec3;
        local_60 = puVar1[uVar14 >> 6];
        uVar13 = 0;
        if (local_60 != 0) {
          for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
          }
        }
      } while (local_60 == 0);
    }
    while( true ) {
      pbVar7 = (byte *)((longlong)&local_60 + ((longlong)(uVar13 & 0xffffffff) >> 3));
      *pbVar7 = *pbVar7 & ~('\x01' << (uVar13 & 7));
      iVar9 = local_58 + (int)uVar13;
      if (iVar9 == -1) break;
      lVar12 = (ulonglong)(uint)(iVar9 / 0x21) * 0x21 + (ulonglong)(uint)(iVar9 % 0x21);
      *(undefined4 *)(lVar4 + 0x358 + lVar12 * 4) = *(undefined4 *)(param_1 + 0x7c0 + lVar12 * 4);
      uVar13 = 0;
      if (local_60 != 0) {
        for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
        }
      }
      if (local_60 == 0) {
        do {
          local_58 = local_58 + 0x40;
          if (0x107 < local_58) goto LAB_18001cec3;
          local_60 = puVar1[local_58 >> 6];
          uVar13 = 0;
          if (local_60 != 0) {
            for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
            }
          }
        } while (local_60 == 0);
      }
    }
LAB_18001cec3:
    puVar1 = (ulonglong *)(lVar4 + 0xacb0);
    uVar14 = 0;
    local_60 = *puVar1;
    uVar13 = 0;
    if (local_60 != 0) {
      for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    local_58 = 0;
    if (local_60 == 0) {
      do {
        uVar14 = uVar14 + 0x40;
        local_58 = uVar14;
        if (0x109 < uVar14) goto LAB_18001cf97;
        local_60 = puVar1[uVar14 >> 6];
        uVar13 = 0;
        if (local_60 != 0) {
          for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
          }
        }
      } while (local_60 == 0);
    }
    while( true ) {
      pbVar7 = (byte *)((longlong)&local_60 + ((longlong)(uVar13 & 0xffffffff) >> 3));
      *pbVar7 = *pbVar7 & ~('\x01' << (uVar13 & 7));
      iVar9 = local_58 + (int)uVar13;
      if (iVar9 == -1) break;
      lVar12 = *(longlong *)(param_1 + 0xe10);
      lVar15 = (longlong)iVar9 * 0x40;
      uVar20 = ((undefined8 *)(lVar12 + lVar15))[1];
      puVar17 = (undefined8 *)(lVar4 + 0x778 + lVar15);
      *puVar17 = *(undefined8 *)(lVar12 + lVar15);
      puVar17[1] = uVar20;
      puVar17 = (undefined8 *)(lVar12 + 0x10 + lVar15);
      uVar20 = puVar17[1];
      puVar2 = (undefined8 *)(lVar4 + 0x788 + lVar15);
      *puVar2 = *puVar17;
      puVar2[1] = uVar20;
      puVar17 = (undefined8 *)(lVar12 + 0x20 + lVar15);
      uVar20 = puVar17[1];
      puVar2 = (undefined8 *)(lVar4 + 0x798 + lVar15);
      *puVar2 = *puVar17;
      puVar2[1] = uVar20;
      puVar17 = (undefined8 *)(lVar12 + 0x30 + lVar15);
      uVar20 = puVar17[1];
      puVar2 = (undefined8 *)(lVar4 + 0x7a8 + lVar15);
      *puVar2 = *puVar17;
      puVar2[1] = uVar20;
      uVar13 = 0;
      if (local_60 != 0) {
        for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
        }
      }
      if (local_60 == 0) {
        do {
          local_58 = local_58 + 0x40;
          if (0x109 < local_58) goto LAB_18001cf97;
          local_60 = puVar1[local_58 >> 6];
          uVar13 = 0;
          if (local_60 != 0) {
            for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
            }
          }
        } while (local_60 == 0);
      }
    }
LAB_18001cf97:
    if (*(char *)(lVar4 + 0xace9) != '\0') {
      uVar20 = *(undefined8 *)(param_1 + 0x2dc);
      *(undefined8 *)(lVar4 + 0x49f8) = *(undefined8 *)(param_1 + 0x2d4);
      *(undefined8 *)(lVar4 + 0x4a00) = uVar20;
      uVar20 = *(undefined8 *)(param_1 + 0x2ec);
      *(undefined8 *)(lVar4 + 0x4a08) = *(undefined8 *)(param_1 + 0x2e4);
      *(undefined8 *)(lVar4 + 0x4a10) = uVar20;
      uVar20 = *(undefined8 *)(param_1 + 0x2fc);
      *(undefined8 *)(lVar4 + 0x4a18) = *(undefined8 *)(param_1 + 0x2f4);
      *(undefined8 *)(lVar4 + 0x4a20) = uVar20;
      uVar20 = *(undefined8 *)(param_1 + 0x30c);
      *(undefined8 *)(lVar4 + 0x4a28) = *(undefined8 *)(param_1 + 0x304);
      *(undefined8 *)(lVar4 + 0x4a30) = uVar20;
      *(undefined4 *)(lVar4 + 19000) = *(undefined4 *)(param_1 + 0x314);
    }
    for (uVar13 = 0; (uint)uVar13 < *(uint *)(lVar4 + 0x4ac8);
        uVar13 = (ulonglong)((uint)uVar13 + 1)) {
      lVar12 = *(longlong *)(lVar4 + 0x4ac0);
      lVar15 = uVar13 * 0x80;
      puVar10 = (uint *)(lVar12 + 8 + lVar15);
      if (puVar10 != (uint *)0x0) {
        uVar14 = *(uint *)(param_1 + 0x328);
        uVar18 = 0;
        if (uVar14 != 0) {
          uVar3 = *puVar10;
          uVar11 = (ulonglong)uVar3;
          lVar5 = *(longlong *)(param_1 + 800);
          uVar19 = uVar14;
          do {
            uVar16 = uVar19 + uVar18 >> 1;
            uVar6 = *(ulonglong *)(lVar5 + (ulonglong)uVar16 * 0x78);
            uVar8 = uVar16;
            if (uVar6 <= uVar11) {
              if (uVar11 <= uVar6) break;
              uVar16 = uVar16 + 1;
              uVar8 = uVar19;
              uVar18 = uVar16;
            }
            uVar19 = uVar8;
          } while (uVar19 != uVar18);
          if (((uVar16 != uVar14) && (*(ulonglong *)((ulonglong)uVar16 * 0x78 + lVar5) == uVar11))
             && (puVar17 = (undefined8 *)(lVar5 + 0xc + (ulonglong)uVar16 * 0x78),
                puVar17 != (undefined8 *)0x0)) {
            uVar11 = 0;
            if (*(uint *)(param_1 + 0x360) != 0) {
              do {
                if (*(uint *)(*(longlong *)(param_1 + 0x358) + uVar11 * 4) == uVar3)
                goto LAB_18001d095;
                uVar14 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar14;
              } while (uVar14 < *(uint *)(param_1 + 0x360));
            }
            uVar11 = 0xffffffff;
LAB_18001d095:
            *(bool *)(lVar15 + 0x78 + lVar12) = (int)uVar11 != -1;
            if (*(char *)(lVar15 + 0x79 + lVar12) != '\0') {
              uVar20 = puVar17[1];
              puVar2 = (undefined8 *)(lVar15 + 0xc + lVar12);
              *puVar2 = *puVar17;
              puVar2[1] = uVar20;
              uVar20 = puVar17[3];
              puVar2 = (undefined8 *)(lVar15 + 0x1c + lVar12);
              *puVar2 = puVar17[2];
              puVar2[1] = uVar20;
              uVar20 = puVar17[5];
              puVar2 = (undefined8 *)(lVar15 + 0x2c + lVar12);
              *puVar2 = puVar17[4];
              puVar2[1] = uVar20;
              uVar20 = puVar17[7];
              puVar2 = (undefined8 *)(lVar15 + 0x3c + lVar12);
              *puVar2 = puVar17[6];
              puVar2[1] = uVar20;
              uVar20 = puVar17[9];
              puVar2 = (undefined8 *)(lVar15 + 0x4c + lVar12);
              *puVar2 = puVar17[8];
              puVar2[1] = uVar20;
              uVar20 = puVar17[0xb];
              puVar2 = (undefined8 *)(lVar15 + 0x5c + lVar12);
              *puVar2 = puVar17[10];
              puVar2[1] = uVar20;
              uVar20 = *(undefined8 *)((longlong)puVar17 + 100);
              puVar2 = (undefined8 *)(lVar15 + 0x68 + lVar12);
              *puVar2 = *(undefined8 *)((longlong)puVar17 + 0x5c);
              puVar2[1] = uVar20;
            }
          }
        }
      }
    }
    if (*(char *)(lVar4 + 0xace8) != '\0') {
      uVar20 = *(undefined8 *)(param_1 + 0x60);
      *(undefined8 *)(lVar4 + 0x4a3c) = *(undefined8 *)(param_1 + 0x58);
      *(undefined8 *)(lVar4 + 0x4a44) = uVar20;
      *(undefined8 *)(lVar4 + 0x4a4c) = *(undefined8 *)(param_1 + 0x68);
    }
    puVar1 = (ulonglong *)(lVar4 + 0xace0);
    uVar14 = 0;
    local_60 = *puVar1;
    uVar13 = 0;
    if (local_60 != 0) {
      for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
      }
    }
    local_58 = 0;
    if (local_60 == 0) {
      do {
        uVar14 = uVar14 + 0x40;
        local_58 = uVar14;
        if (5 < uVar14) goto LAB_18001d1cb;
        local_60 = puVar1[uVar14 >> 6];
        uVar13 = 0;
        if (local_60 != 0) {
          for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
          }
        }
      } while (local_60 == 0);
    }
    while( true ) {
      pbVar7 = (byte *)((longlong)&local_60 + ((longlong)(uVar13 & 0xffffffff) >> 3));
      *pbVar7 = *pbVar7 & ~('\x01' << (uVar13 & 7));
      iVar9 = local_58 + (int)uVar13;
      if (iVar9 == -1) break;
      lVar12 = 0;
      do {
        *(undefined4 *)(lVar4 + (longlong)iVar9 * 0x10 + 0x4a54 + lVar12 * 4) =
             *(undefined4 *)(param_1 + (longlong)iVar9 * 0x10 + 0x418 + lVar12 * 4);
        lVar12 = lVar12 + 1;
      } while (lVar12 != 4);
      uVar13 = 0;
      if (local_60 != 0) {
        for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
        }
      }
      if (local_60 == 0) {
        do {
          local_58 = local_58 + 0x40;
          if (5 < local_58) goto LAB_18001d1cb;
          local_60 = puVar1[local_58 >> 6];
          uVar13 = 0;
          if (local_60 != 0) {
            for (; (local_60 >> uVar13 & 1) == 0; uVar13 = uVar13 + 1) {
            }
          }
        } while (local_60 == 0);
      }
    }
LAB_18001d1cb:
    uVar20 = 0;
  }
  return uVar20;
}

