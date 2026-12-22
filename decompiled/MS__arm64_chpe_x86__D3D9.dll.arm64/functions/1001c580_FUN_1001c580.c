/*
 * FUN_1001c580 at 1001c580
 * undefined FUN_1001c580(void)
 * Address ranges: 1001c580-1001c5ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c580(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = param_1 + 2;
  uVar2 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_10156270(*(undefined4 *)(param_1[1] + uVar2 * 0x20 + 0x10));
      uVar2 = uVar2 + 1;
    } while (uVar2 < *puVar1);
  }
  FUN_10156270(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  *puVar1 = 0;
  return;
}

