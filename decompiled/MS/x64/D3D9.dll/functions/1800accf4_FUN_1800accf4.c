/*
 * FUN_1800accf4 at 1800accf4
 * uint __fastcall FUN_1800accf4(longlong param_1, uint param_2, byte param_3)
 * Address ranges: 1800accf4-1800acd2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800accf4(longlong param_1,uint param_2,byte param_3)

{
  uint uVar1;
  
  uVar1 = 1;
  if (param_2 >> (param_3 & 0x1f) != 0) {
    uVar1 = param_2 >> (param_3 & 0x1f);
  }
  if ((&DAT_1800ff9f8)[*(uint *)(param_1 + 0x2c)] != '\0') {
    uVar1 = (uVar1 - 1) + (uint)(byte)(&DAT_1800ffad8)[*(uint *)(param_1 + 0x2c)] &
            -(uint)(byte)(&DAT_1800ffad8)[*(uint *)(param_1 + 0x2c)];
  }
  return uVar1;
}

