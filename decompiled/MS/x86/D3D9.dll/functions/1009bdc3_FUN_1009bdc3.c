/*
 * FUN_1009bdc3 at 1009bdc3
 * undefined __stdcall FUN_1009bdc3(int param_1)
 * Address ranges: 1009bdc3-1009bdf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009bdc3(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
  }
  thunk_FUN_100d019c(*(LPVOID *)(param_1 + 0x21c));
  FUN_100d019c(*(LPVOID *)(param_1 + 8));
  return;
}

