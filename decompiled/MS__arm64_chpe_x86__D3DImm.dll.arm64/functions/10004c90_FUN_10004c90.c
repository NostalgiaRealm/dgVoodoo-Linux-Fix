/*
 * FUN_10004c90 at 10004c90
 * undefined FUN_10004c90(void)
 * Address ranges: 10004c90-10004cdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10004c90(int param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  if ((param_2 < 0x99 && param_2 != 0) && param_3 != (undefined4 *)0x0) {
    if (*(char *)(*(int *)(param_1 + 4) + param_2 * 8) == '\0') {
      *param_3 = 0;
    }
    else {
      param_4 = 0;
      *param_3 = *(undefined4 *)(param_1 + param_2 * 4 + 0x290);
    }
  }
  return param_4;
}

