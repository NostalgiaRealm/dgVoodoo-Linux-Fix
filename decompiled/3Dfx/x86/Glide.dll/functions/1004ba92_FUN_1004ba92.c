/*
 * FUN_1004ba92 at 1004ba92
 * undefined __thiscall FUN_1004ba92(void * this, int * param_1)
 * Address ranges: 1004ba92-1004baae
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004ba92(void *this,int *param_1)

{
  FUN_10039b1b(*(void **)((int)this + 0x30),(uint)param_1,'\x01');
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

