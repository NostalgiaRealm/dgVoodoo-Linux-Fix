/*
 * FUN_1007febe at 1007febe
 * undefined __thiscall FUN_1007febe(void * this, int param_1)
 * Address ranges: 1007febe-1007ff2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007febe(void *this,int param_1)

{
  FUN_1007fe87(this,param_1);
  if (*(undefined4 **)(param_1 + 0x164) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x164))(1);
  }
  thunk_FUN_100ad7ec(*(LPVOID *)(param_1 + 0x97c));
  thunk_FUN_100ad7ec(*(LPVOID *)(param_1 + 0x978));
  FUN_100ad7ec(*(LPVOID *)(param_1 + 0x980));
  FUN_100ad7ec(*(LPVOID *)(param_1 + 0x168));
  if (*(LPVOID *)(param_1 + 0x984) != (LPVOID)0x0) {
    VirtualFree(*(LPVOID *)(param_1 + 0x984),0,0x8000);
  }
  return;
}

