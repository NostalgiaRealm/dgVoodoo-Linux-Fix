/*
 * FUN_10080514 at 10080514
 * undefined __stdcall FUN_10080514(int param_1)
 * Address ranges: 10080514-10080545
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10080514(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 4))(1);
  }
  thunk_FUN_100ad7ec(*(LPVOID *)(param_1 + 0x24));
  FUN_100ad7ec(*(LPVOID *)(param_1 + 8));
  return;
}

