/*
 * FUN_10011928 at 10011928
 * undefined __thiscall FUN_10011928(void * this, int param_1)
 * Address ranges: 10011928-10011964
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10011928(void *this,int param_1)

{
  FUN_10010350(*(int **)((int)this + 0x32dc));
  (**(code **)(*(int *)this + 0x170))();
  *(int *)((int)this + 0x2bf4) = param_1;
  *(undefined1 *)((int)this + 0x2c60) = 1;
  *(undefined4 *)((int)this + 0x2ae8) = *(undefined4 *)(&DAT_10054814 + param_1 * 4);
  return;
}

