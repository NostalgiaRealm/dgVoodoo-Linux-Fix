/*
 * FUN_180059c10 at 180059c10
 * undefined FUN_180059c10(void)
 * Address ranges: 180059c10-180059c67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180059c10(longlong *param_1,byte param_2)

{
  (**(code **)(*param_1 + 0x1d8))(param_1,0);
  *(uint *)((longlong)param_1 + 0x646c) = param_2 ^ 1;
  *(uint *)((longlong)param_1 + 0x69a4) = param_2 ^ 1;
  *(undefined1 *)((longlong)param_1 + 0xf6c3) = 1;
  *(undefined1 *)((longlong)param_1 + 0xf691) = 1;
  return;
}

