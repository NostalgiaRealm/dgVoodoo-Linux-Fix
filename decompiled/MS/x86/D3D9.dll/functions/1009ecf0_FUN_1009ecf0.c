/*
 * FUN_1009ecf0 at 1009ecf0
 * undefined __stdcall FUN_1009ecf0(int param_1)
 * Address ranges: 1009ecf0-1009ed0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ecf0(int param_1)

{
  LOCK();
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  UNLOCK();
  FUN_1009f181(*(int *)(param_1 + -0x30) + 200);
  return;
}

