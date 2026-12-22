/*
 * FUN_1801bac20 at 1801bac20
 * undefined FUN_1801bac20(void)
 * Address ranges: 1801bac20-1801bac67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801bac20(longlong param_1,uint param_2,uint param_3)

{
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if ((&DAT_180226b88)[*(uint *)(param_1 + 0x2c)] != '\0') {
    param_2 = ((byte)(&DAT_180226c68)[*(uint *)(param_1 + 0x2c)] + param_2) - 1 &
              -(uint)(byte)(&DAT_180226c68)[*(uint *)(param_1 + 0x2c)];
  }
  return param_2;
}

