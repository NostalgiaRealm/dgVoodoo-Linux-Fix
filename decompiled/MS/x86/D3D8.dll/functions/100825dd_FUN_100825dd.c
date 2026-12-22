/*
 * FUN_100825dd at 100825dd
 * undefined __stdcall FUN_100825dd(int param_1)
 * Address ranges: 100825dd-100825f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100825dd(int param_1)

{
  LOCK();
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  UNLOCK();
  FUN_10082a73(*(int *)(param_1 + -0x34) + 200);
  return;
}

