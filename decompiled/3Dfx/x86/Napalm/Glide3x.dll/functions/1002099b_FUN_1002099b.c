/*
 * FUN_1002099b at 1002099b
 * undefined __thiscall FUN_1002099b(void * this, byte param_1)
 * Address ranges: 1002099b-100209be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002099b(void *this,byte param_1)

{
  (**(code **)(**(int **)((int)this + 0x365c) + 0x28))(1,2);
  *(uint *)((int)this + 0x2c58) = (uint)param_1;
  return;
}

