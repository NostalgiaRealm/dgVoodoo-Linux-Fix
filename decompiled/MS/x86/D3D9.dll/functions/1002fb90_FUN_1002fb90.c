/*
 * FUN_1002fb90 at 1002fb90
 * undefined __thiscall FUN_1002fb90(void * this, undefined2 * param_1)
 * Address ranges: 1002fb90-1002fbae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002fb90(void *this,undefined2 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0xf748);
  *param_1 = 0x100;
  *(bool *)(param_1 + 1) = 0xa0ff < iVar1;
  return;
}

