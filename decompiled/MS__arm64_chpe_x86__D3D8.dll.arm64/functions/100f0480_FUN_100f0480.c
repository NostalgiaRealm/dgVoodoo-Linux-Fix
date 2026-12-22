/*
 * FUN_100f0480 at 100f0480
 * undefined FUN_100f0480(void)
 * Address ranges: 100f0480-100f049b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100f0480(int param_1,int param_2)

{
  return *(int *)(param_1 + param_2 * 0x1510 + 0x51c) == 5;
}

