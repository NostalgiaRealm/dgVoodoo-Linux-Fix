/*
 * FUN_10028220 at 10028220
 * undefined FUN_10028220(void)
 * Address ranges: 10028220-1002829f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028220(int param_1)

{
  undefined4 *puVar1;
  
  if (*(char *)(param_1 + 300) != '\0') {
    puVar1 = (undefined4 *)(param_1 + 0x24);
    FUN_10024220(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x20),*puVar1);
    FUN_10024220(param_1 + 0x48,*(undefined4 *)(param_1 + 0x2c),*puVar1);
    FUN_10024220(param_1 + 0x84,*(undefined4 *)(param_1 + 0x20),*puVar1);
    FUN_1009ed30(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
    *(char *)(param_1 + 300) = '\0';
  }
  return;
}

