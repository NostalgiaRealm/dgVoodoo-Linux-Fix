/*
 * FUN_100246a0 at 100246a0
 * undefined4 __fastcall FUN_100246a0(int param_1)
 * Address ranges: 100246a0-100246b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_100246a0(int param_1)

{
  if (*(int *)(param_1 + 0xf4) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0xf4) + 0x108);
  }
  return 0;
}

