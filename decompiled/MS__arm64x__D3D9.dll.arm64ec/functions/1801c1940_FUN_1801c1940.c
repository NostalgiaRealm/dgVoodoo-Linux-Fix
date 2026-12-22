/*
 * FUN_1801c1940 at 1801c1940
 * undefined FUN_1801c1940(void)
 * Address ranges: 1801c1940-1801c199f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801c1940(longlong param_1,undefined4 param_2)

{
  if (*(uint *)(param_1 + 0x680c) < *(uint *)(param_1 + 0x6810)) {
    FUN_1801c18e0(param_1,*(undefined4 *)(param_1 + 0x6814));
    *(undefined4 *)(param_1 + 0x6814) = 0;
    *(undefined4 *)(param_1 + 0x680c) = 0;
    *(undefined4 *)(param_1 + 0x6810) = 0;
  }
  FUN_1801088d8(param_1,param_2);
  return;
}

