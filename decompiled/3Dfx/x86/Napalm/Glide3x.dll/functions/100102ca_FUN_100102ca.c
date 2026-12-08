/*
 * FUN_100102ca at 100102ca
 * undefined __thiscall FUN_100102ca(void * this, int param_1)
 * Address ranges: 100102ca-100102f1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100102ca(void *this,int param_1)

{
  (**(code **)(*(int *)this + 0x198))();
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(uint *)((int)this + 0x2e60) = (uint)(param_1 != 0);
  return;
}

