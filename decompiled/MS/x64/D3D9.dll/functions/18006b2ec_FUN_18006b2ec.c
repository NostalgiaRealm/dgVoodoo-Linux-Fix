/*
 * FUN_18006b2ec at 18006b2ec
 * byte * __fastcall FUN_18006b2ec(undefined8 param_1, byte * param_2, byte * param_3, ulonglong param_4, ulonglong param_5)
 * Address ranges: 18006b2ec-18006b50e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte * FUN_18006b2ec(undefined8 param_1,byte *param_2,byte *param_3,ulonglong param_4,
                    ulonglong param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar7 = param_3[0x144];
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  param_2[0xd] = param_3[0x145];
  *param_2 = bVar7;
  if ((param_4 >> 0x39 & 1) != 0) {
    uVar3 = (uint)(param_4 >> 0x3a) & 3;
    if (uVar3 == 0) {
      param_2[4] = 1;
    }
    else if (((uVar3 == 1) || (uVar3 == 2)) || (uVar3 == 3)) {
      *param_2 = bVar7 | 0xc;
    }
  }
  if ((param_4 >> 0x38 & 1) != 0) {
    param_2[1] = 0xf;
  }
  bVar7 = param_3[0x126d];
  param_2[0x21] = 0;
  param_2[0x22] = (byte)(param_4 >> 0x30) & 1;
  if (bVar7 < 3) {
    param_2[2] = *param_3;
    param_2[3] = param_3[1];
    param_2[5] = param_3[0x2a];
    param_2[6] = param_3[0x2b];
    param_2[7] = param_3[0x2c];
    param_2[8] = param_3[0x2d];
    param_2[9] = param_3[0x2e];
    param_2[10] = param_3[0x2f];
    param_2[0xb] = param_3[0x30];
    param_2[0xc] = param_3[0x31];
  }
  else {
    if ((param_5 == 0) || (param_3[0x147] != 0)) {
      uVar5 = 0;
      do {
        if (param_3[uVar5] != 0) {
          param_2[0x21] = 1;
          break;
        }
        uVar3 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar3;
      } while (uVar3 < 10);
      if (param_2[0x21] != 0) {
        param_2[2] = 0xf;
        param_2[3] = 0xf;
        param_2[4] = 0xf;
        param_2[5] = 0xf;
        param_2[6] = 0xf;
        param_2[7] = 0xf;
        param_2[8] = 0xf;
        param_2[9] = 0xf;
        param_2[10] = 0xf;
        param_2[0xb] = 0xf;
        param_2[0xc] = 0xf;
      }
    }
    else {
      uVar5 = 0;
      do {
        uVar4 = param_5 >> ((char)uVar5 * '\x04' & 0x3fU);
        if ((uVar4 & 0xf) != 0) {
          param_2[((uint)uVar4 & 0xf) + 1] = param_3[uVar5];
        }
        uVar3 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar3;
      } while (uVar3 < 10);
    }
    uVar3 = 0;
    do {
      uVar5 = param_5 >> ((char)uVar3 * '\x04' & 0x3fU);
      if ((uVar5 & 0xf) != 0) {
        param_2[(ulonglong)(((uint)uVar5 & 0xf) + 1) + 0x13] =
             (param_3[((longlong)(int)uVar3 >> 3) + 0x140] >> (uVar3 & 7) & 1) != 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 10);
  }
  lVar6 = 0x14b;
  bVar8 = 0xff;
  if (bVar7 == 1) {
    lVar6 = 10;
  }
  bVar7 = param_3[lVar6];
  bVar9 = bVar7 != 0;
  bVar1 = param_3[0x14c];
  param_2[0xe] = (bVar7 != 0) - 1;
  if (bVar1 == 0) {
    bVar1 = 0xff;
  }
  else {
    bVar1 = bVar9;
    bVar9 = (bVar7 != 0) + 1;
  }
  bVar7 = param_3[0x14d];
  param_2[0xf] = bVar1;
  bVar2 = bVar9;
  bVar1 = bVar9 + 1;
  if (bVar7 == 0) {
    bVar2 = 0xff;
    bVar1 = bVar9;
  }
  bVar7 = param_3[0x14e];
  param_2[0x10] = bVar2;
  bVar9 = bVar1;
  if (bVar7 != 0) {
    bVar9 = bVar1 + 1;
    bVar8 = bVar1;
  }
  bVar7 = 0xff;
  if (param_3[0x330] != 0) {
    bVar7 = bVar9;
  }
  param_2[0x11] = bVar8;
  param_2[0x12] = bVar7;
  return param_2;
}

