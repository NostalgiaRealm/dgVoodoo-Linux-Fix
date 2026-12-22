/*
 * FUN_1008031c at 1008031c
 * undefined __thiscall FUN_1008031c(void * this, int param_1)
 * Address ranges: 1008031c-1008038b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008031c(void *this,int param_1)

{
  FUN_100802e5(this,param_1);
  if (*(undefined4 **)(param_1 + 0x164) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x164))(1);
  }
  thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0x97c));
  thunk_FUN_100ae36c(*(LPVOID *)(param_1 + 0x978));
  FUN_100ae36c(*(LPVOID *)(param_1 + 0x980));
  FUN_100ae36c(*(LPVOID *)(param_1 + 0x168));
  if (*(LPVOID *)(param_1 + 0x984) != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)(param_1 + 0x984),0,0x8000);
  }
  return;
}

