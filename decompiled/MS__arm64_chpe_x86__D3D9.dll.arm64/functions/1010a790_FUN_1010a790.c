/*
 * FUN_1010a790 at 1010a790
 * undefined FUN_1010a790(void)
 * Address ranges: 1010a790-1010acdb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1010a790(int param_1,undefined4 param_2)

{
  uint *puVar1;
  int *piVar2;
  char *pcVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  byte bVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined1 uVar14;
  int iVar15;
  char cVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  undefined1 uVar20;
  uint uVar21;
  byte bVar22;
  undefined8 uStack_310;
  undefined1 auStack_288 [4];
  int local_284;
  uint local_280;
  byte abStack_271 [509];
  byte abStack_74 [68];
  
  uVar21 = 0;
  bVar22 = 0;
  uVar12 = FUN_100ac530(param_2,1,auStack_288);
  if ((uVar12 & 1) != 0) {
    if ((local_284 == 0) || (bVar8 = false, local_284 == 3)) {
      bVar8 = true;
    }
    if (local_280 != 0) {
      uVar14 = 9;
      if (!bVar8) {
        uVar14 = 0;
      }
      iVar15 = *(int *)(&DAT_00006704 + *(int *)(param_1 + 0xc));
      bVar22 = 0;
      do {
        bVar17 = abStack_74[uVar21];
        *(undefined2 *)(&uStack_310 + uVar21) = 0;
        *(undefined1 *)((int)&uStack_310 + uVar21 * 8 + 5) = 0;
        bVar7 = abStack_271[(uint)bVar17 * 8 + 1];
        if (bVar7 == 0) {
          cVar16 = '\0';
        }
        else if (bVar7 == 1) {
          cVar16 = '\x01';
        }
        else if (bVar7 == 2) {
          cVar16 = '\x02';
        }
        else if (bVar7 == 3) {
          cVar16 = '\x03';
        }
        else if (bVar7 == 4) {
          cVar16 = '\x04';
        }
        else {
          cVar16 = '\x11';
          if (bVar7 == 5) {
            cVar16 = '\x05';
          }
        }
        pcVar3 = (char *)((int)&uStack_310 + uVar21 * 8 + 4);
        uVar13 = bVar17 - 7;
        *pcVar3 = cVar16;
        uVar18 = (uint)bVar17;
        *(ushort *)((int)&uStack_310 + uVar21 * 8 + 2) = (ushort)abStack_271[uVar18 * 8] << 2;
        uVar19 = (uint)bVar17;
        if (uVar13 < 8) {
          uVar20 = 5;
        }
        else if ((0xf < uVar18) ||
                (uVar20 = uVar14, (0x8001U >> (ulonglong)(uVar18 & 0x1f) & 1) == 0)) {
          if ((bVar17 < 0x11) && ((0x10008U >> (ulonglong)(uVar19 & 0x1f) & 1) != 0)) {
            uVar20 = 3;
          }
          else if (uVar19 - 5 < 2) {
            uVar20 = 10;
          }
          else if (bVar17 == 1) {
            uVar20 = 1;
          }
          else if (bVar17 == 2) {
            uVar20 = 2;
          }
          else {
            uVar20 = 0;
            if (uVar19 == 4) {
              uVar20 = 4;
            }
          }
        }
        *(undefined1 *)((int)&uStack_310 + uVar21 * 8 + 6) = uVar20;
        if (uVar13 < 8) {
          cVar16 = bVar17 - 7;
        }
        else if (((bVar17 < 6) || (0x10 < bVar17)) ||
                ((0x18040U >> (ulonglong)(uVar19 & 0x1f) & 1) == 0)) {
          cVar16 = '\0';
        }
        else {
          cVar16 = '\x01';
        }
        *(char *)((int)&uStack_310 + uVar21 * 8 + 7) = cVar16;
        if ((*pcVar3 == '\x05') && ((*(uint *)(iVar15 + 0xec) & 1) == 0)) {
          bVar17 = 1;
        }
        else {
          bVar17 = 0;
        }
        uVar21 = uVar21 + 1;
        bVar22 = bVar17 | bVar22;
      } while (uVar21 < local_280);
    }
  }
  (&uStack_310)[uVar21] = 0x11000000ff;
  uVar6 = *(undefined4 *)(param_1 + 0xc);
  puVar10 = (undefined4 *)FUN_10156160(0x27c);
  if (puVar10 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x0;
  }
  else {
    *(undefined8 *)(puVar10 + 1) = 0;
    puVar10[3] = puVar10;
    *puVar10 = &PTR_FUN_10184dbc;
    puVar10[4] = uVar6;
    FUN_10156540(puVar10 + 5,auStack_288,0x254);
    *(undefined8 *)(puVar10 + 0x9a) = 0;
    puVar10[0x9c] = 0;
    puVar10[0x9d] = param_2;
    *(undefined2 *)(puVar10 + 0x9e) = 0;
    *(byte *)((int)puVar10 + 0x27a) = bVar22;
    *(undefined1 *)((int)puVar10 + 0x27b) = 1;
    uVar13 = uVar21 + 1;
    iVar15 = uVar13 * 8;
    if (uVar13 >> 0x1d != 0) {
      iVar15 = -1;
    }
    iVar15 = FUN_10156250(iVar15);
    if (iVar15 != 0) {
      puVar10[0x9b] = iVar15;
      FUN_10156540(iVar15,&uStack_310,uVar21 * 8 + 8);
      puVar10[0x9c] = uVar13;
      if (puVar10[9] != 1) {
        puVar11 = (undefined4 *)FUN_10156160(0x254);
        puVar10[0x9a] = puVar11;
        if (puVar11 != (undefined4 *)0x0) {
          if (puVar10[9] == 1) {
            FUN_10156540(puVar11,puVar10 + 5,0x254);
          }
          else {
            FUN_100ac4c0();
            puVar1 = puVar10 + 7;
            *puVar11 = puVar10[5];
            puVar11[1] = puVar10[6];
            puVar11[2] = *puVar1;
            puVar11[4] = 1;
            iVar15 = 0;
            uVar21 = 0;
            if (*puVar1 != 0) {
              do {
                iVar9 = uVar21 + 0x214;
                pbVar4 = (byte *)((int)puVar10 + uVar21 + 0x228);
                uVar21 = uVar21 + 1;
                *(byte *)((int)puVar11 + iVar9) = *pbVar4;
                bVar22 = *pbVar4;
                puVar5 = puVar11 + (uint)bVar22 * 2;
                pbVar4 = (byte *)((int)puVar10 + (uint)bVar22 * 8 + 0x2a);
                *(undefined1 *)(puVar5 + 5) = 0;
                uVar13 = (uint)bVar22;
                *(undefined1 *)((int)puVar5 + 0x15) =
                     *(undefined1 *)((int)puVar10 + uVar13 * 8 + 0x29);
                *(byte *)((int)puVar5 + 0x16) = *pbVar4;
                *(char *)((int)puVar5 + 0x17) = (char)iVar15;
                *(undefined1 *)(puVar5 + 6) = *(undefined1 *)(puVar10 + 0xb + uVar13 * 2);
                *(undefined1 *)((int)puVar5 + 0x19) =
                     *(undefined1 *)((int)puVar10 + uVar13 * 8 + 0x2d);
                iVar15 = iVar15 + (uint)(*pbVar4 >> 2);
              } while (uVar21 < *puVar1);
            }
            puVar11[3] = iVar15 << 2;
          }
        }
      }
      if (*(char *)((int)puVar10 + 0x27b) == '\0') {
        uVar13 = puVar10[7];
        bVar8 = false;
        uVar21 = 0;
        do {
          if (uVar13 <= uVar21) break;
          if ((*(char *)((int)puVar10 + uVar21 + 0x228) != '\0') ||
             (bVar8 = true,
             *(char *)((int)puVar10 + 0x2d) != '\0' && *(char *)((int)puVar10 + 0x2d) != -0x70)) {
            bVar8 = false;
          }
          uVar21 = uVar21 + 1;
        } while (!bVar8);
        *(bool *)(puVar10 + 0x9e) = bVar8;
        uVar21 = 0;
        if (uVar13 != 0) {
          do {
            if (4 < *(byte *)(puVar10 + 0xb + (uint)*(byte *)((int)puVar10 + uVar21 + 0x228) * 2)) {
              uVar14 = 0;
              goto LAB_1010ac8c;
            }
            uVar21 = uVar21 + 1;
          } while (uVar21 < uVar13);
        }
        uVar14 = 1;
LAB_1010ac8c:
        *(undefined1 *)((int)puVar10 + 0x279) = uVar14;
      }
      else {
        *(undefined2 *)(puVar10 + 0x9e) = 0x101;
      }
    }
    piVar2 = puVar10 + 2;
    do {
      cVar16 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar8) {
        *piVar2 = *piVar2 + 1;
        cVar16 = ExclusiveMonitorsStatus();
      }
    } while (cVar16 != '\0');
    DataMemoryBarrier(2,3);
  }
  return puVar10;
}

