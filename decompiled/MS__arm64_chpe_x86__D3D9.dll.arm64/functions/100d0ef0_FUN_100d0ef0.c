/*
 * FUN_100d0ef0 at 100d0ef0
 * undefined FUN_100d0ef0(void)
 * Address ranges: 100d0ef0-100d0f6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d0ef0(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 300) != '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x24);
    FUN_100cc8b0(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x20),*puVar1);
    FUN_100cc8b0(param_1 + 0x48,*(undefined4 *)(param_1 + 0x2c),*puVar1);
    FUN_100cc8b0(param_1 + 0x84,*(undefined4 *)(param_1 + 0x20),*puVar1);
    FUN_10156270(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(char *)(param_1 + 300) = '\0';
  }
  return;
}

