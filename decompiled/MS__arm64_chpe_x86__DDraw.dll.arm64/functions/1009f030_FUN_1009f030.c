/*
 * FUN_1009f030 at 1009f030
 * undefined FUN_1009f030(void)
 * Address ranges: 1009f030-1009f053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * FUN_1009f030(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;
  
  if (param_3 != 0) {
    puVar1 = param_1;
    do {
      *puVar1 = param_2;
      puVar1 = puVar1 + 1;
    } while (puVar1 != param_1 + param_3);
  }
  return param_1;
}

