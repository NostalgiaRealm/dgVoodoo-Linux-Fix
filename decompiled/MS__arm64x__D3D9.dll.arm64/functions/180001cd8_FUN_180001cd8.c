/*
 * FUN_180001cd8 at 180001cd8
 * undefined FUN_180001cd8(void)
 * Address ranges: 180001cd8-180001d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180001cd8(longlong param_1,longlong param_2,longlong param_3,code *param_4)

{
  param_1 = param_1 + param_2 * param_3;
  for (; param_3 != 0; param_3 = param_3 + -1) {
    param_1 = param_1 - param_2;
    (*param_4)(param_1);
  }
  return;
}

