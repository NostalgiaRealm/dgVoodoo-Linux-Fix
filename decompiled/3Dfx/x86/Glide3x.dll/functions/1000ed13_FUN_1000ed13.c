/*
 * FUN_1000ed13 at 1000ed13
 * undefined __thiscall FUN_1000ed13(void * this, uint param_1, uint param_2)
 * Address ranges: 1000ed13-1000ed40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1000ed13(void *this,uint param_1,uint param_2)

{
  FUN_1000ecdc(this,param_1,param_2);
  *(int *)((int)this + 0x1b8) = *(int *)((int)this + 0x1b8) - param_1;
  *(int *)((int)this + 0x1bc) = *(int *)((int)this + 0x1bc) - param_2;
  *(int *)((int)this + 0x1d8) = *(int *)((int)this + 0x1d8) + param_1;
  return;
}

