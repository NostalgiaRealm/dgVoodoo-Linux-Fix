/*
 * FUN_100bdc30 at 100bdc30
 * undefined FUN_100bdc30(void)
 * Address ranges: 100bdc30-100bde1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bdc30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  
  param_2 = param_2 * 0x2c;
  *(uint *)(param_1 + 0x1ce60) = (uint)(byte)(&DAT_10156edc)[param_2];
  *(uint *)(param_1 + 0x1ce64) = (uint)(byte)(&DAT_10156ede)[param_2];
  *(uint *)(param_1 + 0x1ce68) = (uint)(byte)(&DAT_10156ee0)[param_2];
  *(uint *)(param_1 + 0x1ce6c) = (uint)(byte)(&DAT_10156ee2)[param_2];
  *(uint *)(param_1 + 0x1ce70) = (uint)(byte)(&DAT_10156edd)[param_2];
  *(uint *)(param_1 + 0x1ce74) = (uint)(byte)(&DAT_10156edf)[param_2];
  *(uint *)(param_1 + 0x1ce78) = (uint)(byte)(&DAT_10156ee1)[param_2];
  *(uint *)(param_1 + 0x1ce7c) = (uint)(byte)(&DAT_10156ee3)[param_2];
  *(uint *)(param_1 + 0x1ce80) = 8 - (uint)(byte)(&DAT_10156edc)[param_2];
  *(uint *)(param_1 + 0x1ce84) = 8 - (uint)(byte)(&DAT_10156ede)[param_2];
  *(uint *)(param_1 + 0x1ce88) = 8 - (uint)(byte)(&DAT_10156ee0)[param_2];
  *(uint *)(param_1 + 0x1ce8c) = 8 - (uint)(byte)(&DAT_10156ee2)[param_2];
  *(undefined4 *)(param_1 + 0x1ce90) = *(undefined4 *)(&DAT_10156ee4 + param_2);
  *(uint *)(param_1 + 0x1cef0) = (uint)(byte)(&DAT_10156ee8)[param_2];
  *(uint *)(param_1 + 0x1cef4) = (uint)(byte)(&DAT_10156ee9)[param_2];
  puVar1 = (uint *)(param_1 + 0x1cef8);
  *puVar1 = (uint)(byte)(&DAT_10156eea)[param_2];
  puVar2 = (uint *)(param_1 + 0x1cefc);
  *puVar2 = (uint)(byte)(&DAT_10156eeb)[param_2];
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

