/*
 * FUN_1009ed25 at 1009ed25
 * undefined __stdcall FUN_1009ed25(int param_1)
 * Address ranges: 1009ed25-1009ed40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009ed25(int param_1)

{
  LOCK();
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  UNLOCK();
  FUN_1009f1bb(*(int *)(param_1 + -0x30) + 200);
  return;
}

