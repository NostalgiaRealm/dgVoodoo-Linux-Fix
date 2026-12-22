/*
 * FUN_1800abcb0 at 1800abcb0
 * uint __fastcall FUN_1800abcb0(longlong param_1, uint param_2, byte param_3)
 * Address ranges: 1800abcb0-1800abce8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800abcb0(longlong param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  uVar1 = 1;
  if (param_2 >> (param_3 & 0x1f) != 0) {
    uVar1 = param_2 >> (param_3 & 0x1f);
  }
  if ((&DAT_1800fcc18)[*(uint *)(param_1 + 0x2c)] != '\0') {
    uVar1 = (uVar1 - 1) + (uint)(byte)(&DAT_1800fcd28)[*(uint *)(param_1 + 0x2c)] &
            -(uint)(byte)(&DAT_1800fcd28)[*(uint *)(param_1 + 0x2c)];
  }
  return uVar1;
}

