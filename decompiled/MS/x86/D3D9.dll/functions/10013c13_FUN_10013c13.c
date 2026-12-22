/*
 * FUN_10013c13 at 10013c13
 * undefined __thiscall FUN_10013c13(void * this, undefined4 param_1)
 * Address ranges: 10013c13-10013c34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10013c13(void *this,undefined4 param_1)

{
  (**(code **)(**(int **)((int)this + 0xb8) + 0x34))(param_1);
  *(char *)((int)this + 0xe0) = (char)param_1;
  return;
}

