/*
 * FUN_180065410 at 180065410
 * undefined FUN_180065410(void)
 * Address ranges: 180065410-18006561b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte * FUN_180065410(undefined8 param_1,byte *param_2,byte *param_3,ulonglong param_4,
                    ulonglong param_5)

{
  longlong lVar1;
  byte bVar2;
  uint uVar3;
  ulonglong uVar4;
  byte bVar5;
  byte bVar6;
  ulonglong uVar7;
  
  bVar5 = param_3[0x144];
  bVar6 = param_3[0x145];
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x20] = 0;
  param_2[0x21] = 0;
  param_2[0x22] = 0;
  *param_2 = bVar5;
  param_2[0xd] = bVar6;
  if ((param_4 >> 0x39 & 1) != 0) {
    if ((param_4 >> 0x3a & 3) == 0) {
      param_2[4] = 1;
    }
    else {
      *param_2 = bVar5 | 0xc;
    }
  }
  if ((param_4 >> 0x38 & 1) != 0) {
    param_2[1] = 0xf;
  }
  param_2[0x21] = 0;
  param_2[0x22] = (byte)(param_4 >> 0x30) & 1;
  bVar5 = param_3[0x126d];
  if (bVar5 < 3) {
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
    if ((param_5 == 0) || (uVar4 = 0, param_3[0x147] != 0)) {
      uVar4 = 0;
      do {
        if (param_3[uVar4] != 0) {
          param_2[0x21] = 1;
          break;
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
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
      do {
        uVar7 = param_5 >> ((uVar4 & 0xf) << 2);
        if ((uVar7 & 0xf) != 0) {
          param_2[((uint)uVar7 & 0xf) + 1] = param_3[uVar4];
        }
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < 10);
    }
    uVar4 = 0;
    do {
      uVar7 = param_5 >> ((uVar4 & 0xf) << 2);
      uVar3 = (uint)uVar4;
      if ((uVar7 & 0xf) != 0) {
        param_2[(ulonglong)(((uint)uVar7 & 0xf) + 1) + 0x13] =
             (param_3[(longlong)((int)uVar3 >> 3) + 0x140] >> (ulonglong)(uVar3 & 7) & 1) != 0;
      }
      uVar4 = (ulonglong)(uVar3 + 1);
    } while (uVar3 + 1 < 10);
  }
  lVar1 = 10;
  if (bVar5 != 1) {
    lVar1 = 0x14b;
  }
  bVar6 = param_3[lVar1];
  bVar5 = bVar6 != 0;
  bVar2 = bVar6 != 0;
  param_2[0xe] = -(bVar6 == 0);
  if (param_3[0x14c] == 0) {
    bVar6 = bVar2;
    bVar2 = 0xff;
  }
  else {
    bVar5 = 1;
    if ((bool)bVar2) {
      bVar5 = 2;
    }
    bVar6 = 1;
    if ((bool)bVar2) {
      bVar6 = 2;
    }
  }
  param_2[0xf] = bVar2;
  if (param_3[0x14d] == 0) {
    bVar6 = 0xff;
  }
  else {
    bVar5 = bVar6 + 1;
  }
  param_2[0x10] = bVar6;
  if (param_3[0x14e] == 0) {
    bVar2 = 0xff;
    bVar6 = bVar5;
  }
  else {
    bVar6 = bVar5 + 1;
    bVar2 = bVar5;
  }
  param_2[0x11] = bVar2;
  if (param_3[0x330] == 0) {
    bVar6 = 0xff;
  }
  param_2[0x12] = bVar6;
  return param_2;
}

