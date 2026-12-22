/*
 * FUN_1003e058 at 1003e058
 * undefined FUN_1003e058(void)
 * Address ranges: 1003e058-1003e4cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e058(int param_1,int param_2)

{
  float *pfVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  longlong lVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint *puVar23;
  float fVar24;
  
  if (param_2 - 9U < 2) {
    puVar17 = (uint *)0x100b3a00;
    puVar16 = (uint *)0x100b3b00;
    puVar15 = (uint *)0x100b3c00;
    puVar21 = (uint *)0x100b3a04;
    puVar20 = (uint *)0x100b3a08;
    puVar23 = (uint *)0x100b3a0c;
    puVar22 = (uint *)0x100b3644;
    puVar6 = (uint *)0x100b3c04;
    puVar7 = (uint *)0x100b3b04;
    puVar8 = (uint *)0x100b3c08;
    puVar9 = (uint *)0x100b3b08;
    puVar10 = (uint *)0x100b3c0c;
    puVar11 = (uint *)0x100b3b0c;
  }
  else if (param_2 - 0xbU < 2) {
    puVar17 = (uint *)0x100b3a10;
    puVar16 = (uint *)0x100b3b10;
    puVar15 = (uint *)0x100b3c10;
    puVar21 = (uint *)0x100b3a14;
    puVar20 = (uint *)0x100b3a18;
    puVar23 = (uint *)0x100b3a1c;
    puVar22 = (uint *)0x100b3654;
    puVar6 = (uint *)0x100b3c14;
    puVar7 = (uint *)0x100b3b14;
    puVar8 = (uint *)0x100b3c18;
    puVar9 = (uint *)0x100b3b18;
    puVar10 = (uint *)0x100b3c1c;
    puVar11 = (uint *)0x100b3b1c;
  }
  else if (param_2 - 0xdU < 2) {
    puVar17 = (uint *)0x100b3a20;
    puVar16 = (uint *)0x100b3b20;
    puVar15 = (uint *)0x100b3c20;
    puVar21 = (uint *)0x100b3a24;
    puVar20 = (uint *)0x100b3a28;
    puVar23 = (uint *)0x100b3a2c;
    puVar22 = (uint *)0x100b3664;
    puVar6 = (uint *)0x100b3c24;
    puVar7 = (uint *)0x100b3b24;
    puVar8 = (uint *)0x100b3c28;
    puVar9 = (uint *)0x100b3b28;
    puVar10 = (uint *)0x100b3c2c;
    puVar11 = (uint *)0x100b3b2c;
  }
  else {
    puVar17 = (uint *)0x0;
    puVar15 = (uint *)0x0;
    puVar16 = (uint *)0x0;
    puVar21 = (uint *)&DAT_00000004;
    puVar20 = (uint *)&DAT_00000008;
    puVar23 = (uint *)&DAT_0000000c;
    puVar22 = (uint *)&DAT_00000004;
    puVar6 = (uint *)&DAT_00000004;
    puVar7 = (uint *)&DAT_00000004;
    puVar8 = (uint *)&DAT_00000008;
    puVar9 = (uint *)&DAT_00000008;
    puVar10 = (uint *)&DAT_0000000c;
    puVar11 = (uint *)&DAT_0000000c;
  }
  uVar19 = 0xffffffff;
  lVar18 = 0;
  uVar12 = 0xffffffff;
  switch(param_2) {
  default:
    FUN_1008d9d0(param_1,0,0x1000);
    break;
  case 1:
    uVar12 = 0;
    do {
      uVar14 = (ulonglong)uVar12;
      puVar2 = (undefined8 *)(param_1 + uVar12 * 0x10);
      uVar12 = uVar12 + 1;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(float *)((int)puVar2 + 0xc) = (float)uVar14;
    } while (uVar12 < 0x100);
    break;
  case 2:
  case 3:
  case 4:
    uVar12 = 0;
    do {
      puVar2 = (undefined8 *)(param_1 + uVar12 * 0x10);
      uVar12 = uVar12 + 1;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)((int)puVar2 + 0xc) = 0x437f0000;
    } while (uVar12 < 0x100);
    break;
  case 5:
    uVar14 = 0;
    do {
      uVar19 = (uint)(uVar14 >> 3);
      uVar13 = (uint)uVar14;
      pfVar1 = (float *)(param_1 + uVar13 * 0x10);
      uVar12 = uVar13 & 3;
      uVar14 = (ulonglong)(uVar13 + 1);
      *pfVar1 = (float)(uVar13 & 0xe0 | (uVar19 & 0x18 | uVar13 & 0xe0) >> 3);
      pfVar1[1] = (float)(uVar19 & 3 | (uVar13 & 0x1c) << 3 | uVar13 & 0x1c);
      pfVar1[2] = (float)(uVar12 | (uVar12 | (uVar12 | uVar12 << 2) << 2) << 2);
      pfVar1[3] = 255.0;
    } while (uVar13 + 1 < 0x100);
    break;
  case 6:
    uVar12 = 0;
    do {
      fVar24 = (float)uVar12;
      pfVar1 = (float *)(param_1 + uVar12 * 0x10);
      uVar12 = uVar12 + 1;
      pfVar1[3] = fVar24;
      pfVar1[2] = fVar24;
      pfVar1[1] = fVar24;
      *pfVar1 = fVar24;
    } while (uVar12 < 0x100);
    break;
  case 7:
    uVar12 = 0;
    do {
      fVar24 = (float)uVar12;
      pfVar1 = (float *)(param_1 + uVar12 * 0x10);
      uVar12 = uVar12 + 1;
      pfVar1[2] = fVar24;
      pfVar1[1] = fVar24;
      pfVar1[3] = 255.0;
      *pfVar1 = fVar24;
    } while (uVar12 < 0x100);
    break;
  case 8:
    uVar12 = 0;
    do {
      pfVar1 = (float *)(param_1 + uVar12 * 0x10);
      fVar24 = (float)(uVar12 & 0xf | (uVar12 & 0xf) << 4);
      pfVar1[2] = fVar24;
      pfVar1[1] = fVar24;
      uVar19 = uVar12 & 0xf0;
      uVar13 = uVar12 >> 4;
      *pfVar1 = fVar24;
      uVar12 = uVar12 + 1;
      pfVar1[3] = (float)(uVar19 | uVar13 & 0xf);
    } while (uVar12 < 0x100);
    break;
  case 10:
    uVar12 = 0;
  case 0xc:
  case 0xe:
    uVar19 = uVar12;
    lVar18 = 8;
  case 9:
  case 0xb:
  case 0xd:
    uVar12 = 0;
    do {
      uVar5 = uVar12 << lVar18;
      uVar3 = *puVar21;
      uVar4 = *puVar20;
      pfVar1 = (float *)(param_1 + uVar12 * 0x10);
      uVar13 = (*puVar23 & (int)(short)uVar5 | *puVar22) & uVar19;
      uVar12 = uVar12 + 1;
      *pfVar1 = (float)((*puVar17 & uVar5) >> (ulonglong)(*puVar15 & 0x1f) |
                       (*puVar17 & uVar5) >> (ulonglong)(*puVar16 & 0x1f));
      pfVar1[1] = (float)((uVar3 & uVar5) >> (ulonglong)(*puVar6 & 0x1f) |
                         (uVar3 & uVar5) >> (ulonglong)(*puVar7 & 0x1f));
      pfVar1[2] = (float)((uVar4 & uVar5) >> (ulonglong)(*puVar8 & 0x1f) |
                         (uVar4 & uVar5) << (ulonglong)(*puVar9 & 0x1f));
      pfVar1[3] = (float)(uVar13 >> (ulonglong)(*puVar10 & 0x1f) |
                         uVar13 >> (ulonglong)(*puVar11 & 0x1f));
    } while (uVar12 < 0x100);
    break;
  case 0xf:
    uVar12 = 0;
    do {
      uVar14 = (ulonglong)uVar12;
      puVar2 = (undefined8 *)(param_1 + uVar12 * 0x10);
      uVar12 = uVar12 + 1;
      *puVar2 = 0;
      *(undefined4 *)((int)puVar2 + 0xc) = 0;
      *(float *)(puVar2 + 1) = (float)uVar14;
    } while (uVar12 < 0x100);
    break;
  case 0x10:
    uVar12 = 0;
    do {
      puVar2 = (undefined8 *)(param_1 + uVar12 * 0x10);
      uVar12 = uVar12 + 1;
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(undefined4 *)((int)puVar2 + 0xc) = 0x437f0000;
    } while (uVar12 < 0x100);
  }
  return;
}

