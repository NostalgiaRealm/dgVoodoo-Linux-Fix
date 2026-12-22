/*
 * FUN_1009bda4 at 1009bda4
 * undefined __stdcall FUN_1009bda4(int param_1)
 * Address ranges: 1009bda4-1009bdd8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009bda4(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
  }
  thunk_FUN_100d0aac(*(LPVOID *)(param_1 + 0x21c));
  FUN_100d0aac(*(LPVOID *)(param_1 + 8));
  return;
}

