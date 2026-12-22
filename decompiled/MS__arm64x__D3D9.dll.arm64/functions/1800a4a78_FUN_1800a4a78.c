/*
 * FUN_1800a4a78 at 1800a4a78
 * undefined FUN_1800a4a78(void)
 * Address ranges: 1800a4a78-1800a4abb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a4a78(longlong param_1,uint param_2,uint param_3)

{
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if ((&DAT_18022a3f8)[*(uint *)(param_1 + 0x2c)] != '\0') {
    param_2 = ((byte)(&DAT_18022a508)[*(uint *)(param_1 + 0x2c)] + param_2) - 1 &
              -(uint)(byte)(&DAT_18022a508)[*(uint *)(param_1 + 0x2c)];
  }
  return param_2;
}

