/*
 * FUN_100e0a90 at 100e0a90
 * undefined FUN_100e0a90(void)
 * Address ranges: 100e0a90-100e0c7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e0a90(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  param_2 = param_2 * 0x2c;
  *(uint *)(param_1 + 0x1ce60) = (uint)(byte)(&DAT_1019422c)[param_2];
  *(uint *)(param_1 + 0x1ce64) = (uint)(byte)(&DAT_1019422e)[param_2];
  *(uint *)(param_1 + 0x1ce68) = (uint)(byte)(&DAT_10194230)[param_2];
  *(uint *)(param_1 + 0x1ce6c) = (uint)(byte)(&DAT_10194232)[param_2];
  *(uint *)(param_1 + 0x1ce70) = (uint)(byte)(&DAT_1019422d)[param_2];
  *(uint *)(param_1 + 0x1ce74) = (uint)(byte)(&DAT_1019422f)[param_2];
  *(uint *)(param_1 + 0x1ce78) = (uint)(byte)(&DAT_10194231)[param_2];
  *(uint *)(param_1 + 0x1ce7c) = (uint)(byte)(&DAT_10194233)[param_2];
  *(uint *)(param_1 + 0x1ce80) = 8 - (uint)(byte)(&DAT_1019422c)[param_2];
  *(uint *)(param_1 + 0x1ce84) = 8 - (uint)(byte)(&DAT_1019422e)[param_2];
  *(uint *)(param_1 + 0x1ce88) = 8 - (uint)(byte)(&DAT_10194230)[param_2];
  *(uint *)(param_1 + 0x1ce8c) = 8 - (uint)(byte)(&DAT_10194232)[param_2];
  *(undefined4 *)(param_1 + 0x1ce90) = *(undefined4 *)(&DAT_10194234 + param_2);
  *(uint *)(param_1 + 0x1cef0) = (uint)(byte)(&DAT_10194238)[param_2];
  *(uint *)(param_1 + 0x1cef4) = (uint)(byte)(&DAT_10194239)[param_2];
  puVar1 = (uint *)(param_1 + 0x1cef8);
  *puVar1 = (uint)(byte)(&DAT_1019423a)[param_2];
  puVar2 = (uint *)(param_1 + 0x1cefc);
  *puVar2 = (uint)(byte)(&DAT_1019423b)[param_2];
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x1cedc) = param_4;
    *(undefined4 *)(param_1 + 0x1cee0) = 0x3d000000;
    if (param_3 - 0x17U < 2) {
      *(undefined4 *)(param_1 + 0x1cee4) = 0x447fc000;
      uVar3 = 0x3ff;
      *puVar1 = 0x3ff;
      *puVar2 = 3;
    }
    else {
      if ((param_3 - 9U & 0xfffffffd) != 0) {
        *(undefined4 *)(param_1 + 0x1cee4) = 0x437f0000;
        *(undefined4 *)(param_1 + 0x1cee8) = 0xff;
        return;
      }
      *(undefined4 *)(param_1 + 0x1cee4) = 0x477fff00;
      uVar3 = 0xffff;
      *puVar1 = 0xffff;
      *puVar2 = 0xffff;
    }
    *(uint *)(param_1 + 0x1cef4) = uVar3;
    *(uint *)(param_1 + 0x1cef0) = uVar3;
    *(uint *)(param_1 + 0x1cee8) = uVar3;
  }
  return;
}

