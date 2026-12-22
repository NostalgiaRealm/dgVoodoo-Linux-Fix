/*
 * FUN_1800f255c at 1800f255c
 * uint __fastcall FUN_1800f255c(undefined8 param_1, longlong param_2, byte * param_3, uint param_4, uint param_5)
 * Address ranges: 1800f255c-1800f28ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800f255c(undefined8 param_1,longlong param_2,byte *param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar12 = 0xffffffff;
  uVar5 = -(uint)((*param_3 & 1) != 0);
  uVar3 = 0;
LAB_1800f25af:
  do {
    if (((uVar5 != 0xffffffff) && (param_4 * 8 <= uVar5)) || (uVar12 != 0xffffffff)) {
      return uVar12;
    }
    if (uVar5 != 0xffffffff) {
      uVar8 = uVar5 & 0xffffffc0;
      uVar3 = -1L << ((byte)uVar5 & 0x3f);
      for (puVar11 = (ulonglong *)(param_3 + (ulonglong)(uVar5 >> 6) * 8);
          puVar11 < param_3 + param_4; puVar11 = puVar11 + 1) {
        uVar3 = *puVar11 & uVar3;
        lVar1 = 0;
        if (uVar3 != 0) {
          for (; (uVar3 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
          }
        }
        if (uVar3 != 0) {
          uVar8 = uVar8 + (int)lVar1;
          break;
        }
        uVar8 = uVar8 + 0x40;
        uVar3 = 0xffffffffffffffff;
      }
      uVar3 = (ulonglong)uVar8;
      if (param_5 + 0x3f >> 6 <= uVar8 - uVar5) {
        uVar4 = uVar5 << 6;
        uVar8 = uVar4;
        if ((*(byte *)(param_2 + (ulonglong)uVar5 * 8) & 1) != 0) {
          uVar8 = 0xffffffff;
        }
LAB_1800f263b:
        do {
          if ((uVar8 != 0xffffffff) && (uVar3 << 6 <= (ulonglong)uVar8)) break;
          puVar11 = (ulonglong *)(param_2 + uVar3 * 8);
          if (uVar8 == 0xffffffff) {
            uVar8 = uVar4 & 0xffffffc0;
            uVar13 = -1L << ((byte)uVar4 & 0x3f);
            for (puVar9 = (ulonglong *)(param_2 + (ulonglong)(uVar4 >> 6) * 8); puVar9 < puVar11;
                puVar9 = puVar9 + 1) {
              uVar13 = ~*puVar9 & uVar13;
              lVar1 = 0;
              if (uVar13 != 0) {
                for (; (uVar13 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
                }
              }
              if (uVar13 != 0) {
                uVar8 = uVar8 + (int)lVar1;
                break;
              }
              uVar8 = uVar8 + 0x40;
              uVar13 = 0xffffffffffffffff;
            }
            goto LAB_1800f263b;
          }
          uVar13 = -1L << ((byte)uVar8 & 0x3f);
          uVar4 = uVar8 & 0xffffffc0;
          for (puVar9 = (ulonglong *)(param_2 + (ulonglong)(uVar8 >> 6) * 8); puVar9 < puVar11;
              puVar9 = puVar9 + 1) {
            uVar13 = *puVar9 & uVar13;
            lVar1 = 0;
            if (uVar13 != 0) {
              for (; (uVar13 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
              }
            }
            if (uVar13 != 0) {
              uVar4 = uVar4 + (int)lVar1;
              break;
            }
            uVar4 = uVar4 + 0x40;
            if ((param_5 != 0) && (param_5 < uVar4 - uVar8)) break;
            uVar13 = 0xffffffffffffffff;
          }
          if (param_5 <= uVar4 - uVar8) goto LAB_1800f2721;
          uVar8 = 0xffffffff;
        } while( true );
      }
      goto LAB_1800f2830;
    }
    uVar13 = -1L << ((byte)uVar3 & 0x3f);
    uVar5 = (uint)uVar3 & 0xffffffc0;
    for (puVar11 = (ulonglong *)(param_3 + (uVar3 >> 6) * 8); puVar11 < param_3 + param_4;
        puVar11 = puVar11 + 1) {
      uVar13 = ~*puVar11 & uVar13;
      lVar1 = 0;
      if (uVar13 != 0) {
        for (; (uVar13 >> lVar1 & 1) == 0; lVar1 = lVar1 + 1) {
        }
      }
      if (uVar13 != 0) {
        uVar5 = uVar5 + (int)lVar1;
        break;
      }
      uVar5 = uVar5 + 0x40;
      uVar13 = 0xffffffffffffffff;
    }
  } while( true );
LAB_1800f2721:
  uVar5 = uVar8 + param_5;
  if (uVar8 < uVar5) {
    uVar12 = uVar8;
    do {
      bVar2 = (byte)uVar12;
      uVar4 = uVar12 >> 6;
      uVar12 = (uVar12 & 0xffffffc0) + 0x40;
      uVar6 = -1L << (bVar2 & 0x3f);
      uVar13 = 0xffffffffffffffffU >> (0x40 - ((byte)uVar5 & 0x3f) & 0x3f) & uVar6;
      if (uVar12 <= uVar5) {
        uVar13 = uVar6;
      }
      puVar11 = (ulonglong *)(param_2 + (ulonglong)uVar4 * 8);
      *puVar11 = *puVar11 | uVar13;
    } while (uVar12 < uVar5);
  }
  uVar13 = (ulonglong)uVar8 + 0x3f >> 6;
  uVar12 = uVar5 >> 6;
  if ((uint)uVar13 < uVar12) {
    do {
      bVar2 = (byte)uVar13;
      uVar10 = uVar13 >> 6;
      uVar4 = ((uint)uVar13 & 0xffffffc0) + 0x40;
      uVar13 = (ulonglong)uVar4;
      uVar7 = -1L << (bVar2 & 0x3f);
      uVar6 = 0xffffffffffffffffU >> (0x40 - ((byte)uVar12 & 0x3f) & 0x3f) & uVar7;
      if (uVar4 <= uVar12) {
        uVar6 = uVar7;
      }
      *(ulonglong *)(param_3 + uVar10 * 8) = *(ulonglong *)(param_3 + uVar10 * 8) | uVar6;
    } while (uVar4 < uVar12);
  }
  if ((uVar5 & 0x3f) == 0) {
    uVar12 = uVar12 - 1;
  }
  uVar5 = uVar8 >> 6 & 0x3f;
  if (*(longlong *)(param_2 + (ulonglong)(uVar8 >> 6) * 8) == -1) {
    uVar13 = *(ulonglong *)(param_3 + (ulonglong)(uVar8 >> 0xc) * 8) | 1L << uVar5;
  }
  else {
    uVar13 = *(ulonglong *)(param_3 + (ulonglong)(uVar8 >> 0xc) * 8) & ~(1L << uVar5);
  }
  *(ulonglong *)(param_3 + (ulonglong)(uVar8 >> 0xc) * 8) = uVar13;
  if (*(longlong *)(param_2 + (ulonglong)uVar12 * 8) == -1) {
    uVar13 = *(ulonglong *)(param_3 + (ulonglong)(uVar12 >> 6) * 8) | 1L << (uVar12 & 0x3f);
  }
  else {
    uVar13 = *(ulonglong *)(param_3 + (ulonglong)(uVar12 >> 6) * 8) & ~(1L << (uVar12 & 0x3f));
  }
  *(ulonglong *)(param_3 + (ulonglong)(uVar12 >> 6) * 8) = uVar13;
  uVar12 = uVar8;
LAB_1800f2830:
  uVar5 = 0xffffffff;
  goto LAB_1800f25af;
}

