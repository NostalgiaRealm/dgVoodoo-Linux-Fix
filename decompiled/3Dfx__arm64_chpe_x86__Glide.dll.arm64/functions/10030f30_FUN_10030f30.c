/*
 * FUN_10030f30 at 10030f30
 * undefined FUN_10030f30(void)
 * Address ranges: 10030f30-1003100f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

float FUN_10030f30(int param_1,uint param_2,byte param_3,uint param_4)

{
  uint uVar1;
  float fVar2;
  
  if ((*(int *)(param_1 + 0x2980) - 2U & 0xfffffffd) == 0) {
    fVar2 = 1.0000153 -
            1.0000153 /
            ((float)(1 << (ulonglong)(ushort)((ushort)param_4 >> 0xc)) *
            (float)(param_4 & 0xfff | 0x1000) * 0.00024414062);
  }
  else {
    fVar2 = (float)(param_4 & 0xffff) / 65535.0;
  }
  if (*(char *)(param_1 + 0x103) == '\0') {
    uVar1 = 0xf8fcf8ff;
  }
  else {
    if (*(char *)(param_1 + 0x103) != '\x01') goto LAB_10030fb4;
    uVar1 = 0xfcfef8fc;
  }
  param_2 = param_2 & uVar1;
LAB_10030fb4:
  *(uint *)(param_1 + 0x2c00) = param_2 >> 0x18;
  *(uint *)(param_1 + 0x2c04) = param_2 >> 0x10 & 0xff;
  *(uint *)(param_1 + 0x2c08) = param_2 >> 8 & 0xff;
  *(uint *)(param_1 + 0x2c0c) = (uint)param_3;
  *(uint *)(param_1 + 0x2bfc) = param_4;
  *(undefined1 *)(param_1 + 0x3150) = 1;
  return fVar2;
}

