/*
 * FUN_100a5adb at 100a5adb
 * undefined __thiscall FUN_100a5adb(void * this, int * param_1)
 * Address ranges: 100a5adb-100a5af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a5adb(void *this,int *param_1)

{
  FUN_1009ed5a(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

