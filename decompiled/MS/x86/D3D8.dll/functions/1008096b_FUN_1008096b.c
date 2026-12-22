/*
 * FUN_1008096b at 1008096b
 * undefined __stdcall FUN_1008096b(int param_1)
 * Address ranges: 1008096b-1008099c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008096b(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
  }
  thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0x24));
  FUN_100ae36c(*(LPVOID *)(param_1 + 8));
  return;
}

