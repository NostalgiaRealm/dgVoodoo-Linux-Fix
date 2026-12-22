/*
 * FUN_1800376e8 at 1800376e8
 * undefined __cdecl FUN_1800376e8(undefined1 * param_1, int param_2)
 * Address ranges: 1800376e8-180037b23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800376e8(undefined1 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  longlong lVar23;
  float fVar24;
  
  if (param_2 - 9U < 2) {
    puVar22 = (uint *)0x18006b980;
    puVar20 = (uint *)0x18006ba84;
    puVar9 = (uint *)0x18006b684;
    puVar19 = (uint *)0x18006bb88;
    puVar17 = (uint *)0x18006bb8c;
    puVar4 = (uint *)0x18006ba80;
    puVar5 = (uint *)0x18006bb80;
    puVar6 = (uint *)0x18006b984;
    puVar7 = (uint *)0x18006b988;
    puVar8 = (uint *)0x18006b98c;
    puVar21 = (uint *)0x18006bb84;
    puVar18 = (uint *)0x18006ba88;
    puVar16 = (uint *)0x18006ba8c;
  }
  else if (param_2 - 0xbU < 2) {
    puVar22 = (uint *)0x18006b990;
    puVar4 = (uint *)0x18006ba90;
    puVar6 = (uint *)0x18006b994;
    puVar7 = (uint *)0x18006b998;
    puVar8 = (uint *)0x18006b99c;
    puVar20 = (uint *)0x18006ba94;
    puVar18 = (uint *)0x18006ba98;
    puVar9 = (uint *)0x18006b694;
    puVar5 = (uint *)0x18006bb90;
    puVar21 = (uint *)0x18006bb94;
    puVar19 = (uint *)0x18006bb98;
    puVar17 = (uint *)0x18006bb9c;
    puVar16 = (uint *)0x18006ba9c;
  }
  else if (param_2 - 0xdU < 2) {
    puVar22 = (uint *)0x18006b9a0;
    puVar4 = (uint *)0x18006baa0;
    puVar6 = (uint *)0x18006b9a4;
    puVar7 = (uint *)0x18006b9a8;
    puVar8 = (uint *)0x18006b9ac;
    puVar20 = (uint *)0x18006baa4;
    puVar18 = (uint *)0x18006baa8;
    puVar9 = (uint *)0x18006b6a4;
    puVar5 = (uint *)0x18006bba0;
    puVar21 = (uint *)0x18006bba4;
    puVar19 = (uint *)0x18006bba8;
    puVar17 = (uint *)0x18006bbac;
    puVar16 = (uint *)0x18006baac;
  }
  else {
    puVar22 = (uint *)0x0;
    puVar5 = (uint *)0x0;
    puVar4 = (uint *)0x0;
    puVar6 = (uint *)&DAT_00000004;
    puVar7 = (uint *)&DAT_00000008;
    puVar8 = (uint *)&DAT_0000000c;
    puVar9 = (uint *)&DAT_00000004;
    puVar21 = (uint *)&DAT_00000004;
    puVar20 = (uint *)&DAT_00000004;
    puVar19 = (uint *)&DAT_00000008;
    puVar18 = (uint *)&DAT_00000008;
    puVar17 = (uint *)&DAT_0000000c;
    puVar16 = (uint *)&DAT_0000000c;
  }
  uVar11 = 0xffffffff;
  lVar23 = 0;
  uVar10 = 0xffffffff;
  switch(param_2) {
  default:
    FUN_1800610b8(param_1,0,0x1000);
    break;
  case 1:
    uVar10 = 0;
    uVar11 = 0;
    do {
      uVar14 = (ulonglong)uVar10;
      *(undefined4 *)(param_1 + (ulonglong)uVar11 * 4) = 0;
      *(undefined4 *)(param_1 + (ulonglong)(uVar11 + 2) * 4) = 0;
      *(undefined4 *)(param_1 + (ulonglong)(uVar11 + 1) * 4) = 0;
      uVar12 = uVar11 + 3;
      uVar10 = uVar10 + 1;
      uVar11 = uVar11 + 4;
      *(float *)(param_1 + (ulonglong)uVar12 * 4) = (float)uVar14;
    } while (uVar10 < 0x100);
    break;
  case 2:
  case 3:
  case 4:
    uVar10 = 0;
    do {
      *(undefined4 *)(param_1 + (ulonglong)uVar10 * 4) = 0;
      *(undefined4 *)(param_1 + (ulonglong)(uVar10 + 2) * 4) = 0;
      *(undefined4 *)(param_1 + (ulonglong)(uVar10 + 1) * 4) = 0;
      uVar11 = uVar10 + 3;
      uVar10 = uVar10 + 4;
      *(undefined4 *)(param_1 + (ulonglong)uVar11 * 4) = 0x437f0000;
    } while (uVar10 != 0x400);
    break;
  case 5:
    uVar14 = 0;
    uVar15 = 0;
    do {
      uVar11 = (uint)(uVar14 >> 3);
      uVar12 = (uint)uVar14;
      uVar10 = uVar12 & 3;
      uVar14 = (ulonglong)(uVar12 + 1);
      *(float *)(param_1 + uVar15 * 4) =
           (float)(uVar12 & 0xe0 | (uVar11 & 0x18 | uVar12 & 0xe0) >> 3);
      iVar13 = (int)uVar15;
      *(float *)(param_1 + (ulonglong)(iVar13 + 1) * 4) =
           (float)(uVar11 & 3 | (uVar12 & 0x1c) << 3 | uVar12 & 0x1c);
      *(float *)(param_1 + (ulonglong)(iVar13 + 2) * 4) =
           (float)(uVar10 | (uVar10 | (uVar10 | uVar10 << 2) << 2) << 2);
      *(undefined4 *)(param_1 + (ulonglong)(iVar13 + 3) * 4) = 0x437f0000;
      uVar15 = (ulonglong)(iVar13 + 4);
    } while (uVar12 + 1 < 0x100);
    break;
  case 6:
    uVar10 = 0;
    uVar11 = 0;
    do {
      fVar24 = (float)uVar10;
      uVar10 = uVar10 + 1;
      *(float *)(param_1 + (ulonglong)(uVar11 + 3) * 4) = fVar24;
      *(float *)(param_1 + (ulonglong)(uVar11 + 2) * 4) = fVar24;
      uVar12 = uVar11 + 1;
      *(float *)(param_1 + (ulonglong)uVar11 * 4) = fVar24;
      uVar11 = uVar11 + 4;
      *(float *)(param_1 + (ulonglong)uVar12 * 4) = fVar24;
    } while (uVar10 < 0x100);
    break;
  case 7:
    uVar10 = 0;
    uVar11 = 0;
    do {
      fVar24 = (float)uVar10;
      uVar10 = uVar10 + 1;
      *(float *)(param_1 + (ulonglong)(uVar11 + 2) * 4) = fVar24;
      *(float *)(param_1 + (ulonglong)(uVar11 + 1) * 4) = fVar24;
      uVar12 = uVar11 + 3;
      *(float *)(param_1 + (ulonglong)uVar11 * 4) = fVar24;
      uVar11 = uVar11 + 4;
      *(undefined4 *)(param_1 + (ulonglong)uVar12 * 4) = 0x437f0000;
    } while (uVar10 < 0x100);
    break;
  case 8:
    uVar10 = 0;
    uVar11 = 0;
    do {
      fVar24 = (float)(uVar10 & 0xf | (uVar10 & 0xf) << 4);
      *(float *)(param_1 + (ulonglong)(uVar11 + 2) * 4) = fVar24;
      *(float *)(param_1 + (ulonglong)(uVar11 + 1) * 4) = fVar24;
      uVar1 = uVar10 & 0xf0;
      uVar2 = uVar10 >> 4;
      *(float *)(param_1 + (ulonglong)uVar11 * 4) = fVar24;
      uVar12 = uVar11 + 3;
      uVar10 = uVar10 + 1;
      uVar11 = uVar11 + 4;
      *(float *)(param_1 + (ulonglong)uVar12 * 4) = (float)(uVar1 | uVar2 & 0xf);
    } while (uVar10 < 0x100);
    break;
  case 10:
    uVar10 = 0;
  case 0xc:
  case 0xe:
    uVar11 = uVar10;
    lVar23 = 8;
  case 9:
  case 0xb:
  case 0xd:
    uVar10 = 0;
    uVar14 = 0;
    do {
      uVar3 = uVar10 << lVar23;
      uVar10 = uVar10 + 1;
      uVar1 = *puVar6;
      uVar2 = *puVar7;
      uVar12 = (*puVar8 & (int)(short)uVar3 | *puVar9) & uVar11;
      *(float *)(param_1 + uVar14 * 4) =
           (float)((*puVar22 & uVar3) >> (ulonglong)(*puVar5 & 0x1f) |
                  (*puVar22 & uVar3) >> (ulonglong)(*puVar4 & 0x1f));
      iVar13 = (int)uVar14;
      *(float *)(param_1 + (ulonglong)(iVar13 + 1) * 4) =
           (float)((uVar1 & uVar3) >> (ulonglong)(*puVar21 & 0x1f) |
                  (uVar1 & uVar3) >> (ulonglong)(*puVar20 & 0x1f));
      *(float *)(param_1 + (ulonglong)(iVar13 + 2) * 4) =
           (float)((uVar2 & uVar3) >> (ulonglong)(*puVar19 & 0x1f) |
                  (uVar2 & uVar3) << (ulonglong)(*puVar18 & 0x1f));
      uVar14 = (ulonglong)(iVar13 + 4);
      *(float *)(param_1 + (ulonglong)(iVar13 + 3) * 4) =
           (float)(uVar12 >> (ulonglong)(*puVar17 & 0x1f) | uVar12 >> (ulonglong)(*puVar16 & 0x1f));
    } while (uVar10 < 0x100);
  }
  return;
}

