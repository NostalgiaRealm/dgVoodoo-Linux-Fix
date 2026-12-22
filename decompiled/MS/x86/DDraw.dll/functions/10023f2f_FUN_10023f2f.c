/*
 * FUN_10023f2f at 10023f2f
 * undefined4 __fastcall FUN_10023f2f(int param_1)
 * Address ranges: 10023f2f-10023f42
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10023f2f(int param_1)

{
  if (*(int *)(param_1 + 0xf4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x108);
  }
  return 0;
}

