/*
 * FUN_1800a2d88 at 1800a2d88
 * undefined FUN_1800a2d88(void)
 * Address ranges: 1800a2d88-1800a2dcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a2d88(longlong param_1,uint param_2,uint param_3)

{
  param_2 = param_2 >> (ulonglong)(param_3 & 0x1f);
  if (param_2 == 0) {
    param_2 = 1;
  }
  if ((&DAT_1802315f8)[*(uint *)(param_1 + 0x2c)] != '\0') {
    param_2 = ((byte)(&DAT_180231708)[*(uint *)(param_1 + 0x2c)] + param_2) - 1 &
              -(uint)(byte)(&DAT_180231708)[*(uint *)(param_1 + 0x2c)];
  }
  return param_2;
}

