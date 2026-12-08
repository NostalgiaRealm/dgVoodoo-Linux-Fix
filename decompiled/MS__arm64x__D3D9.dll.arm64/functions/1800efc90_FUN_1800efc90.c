/*
 * FUN_1800efc90 at 1800efc90
 * undefined FUN_1800efc90(void)
 * Address ranges: 1800efc90-1800efccf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800efc90(longlong param_1)

{
  if (*(int *)(param_1 + -0xc) != 0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x48))(*(longlong **)(param_1 + 8),0,0);
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  return;
}

