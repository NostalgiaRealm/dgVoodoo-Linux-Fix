/*
 * FUN_1008211d at 1008211d
 * undefined __stdcall FUN_1008211d(int param_1)
 * Address ranges: 1008211d-10082138
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008211d(int param_1)

{
  LOCK();
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  UNLOCK();
  FUN_100825ae(*(int *)(param_1 + -0x34) + 200);
  return;
}

