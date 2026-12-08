/*
 * FUN_10051584 at 10051584
 * undefined __thiscall FUN_10051584(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * Address ranges: 10051584-1005169e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10051584(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  FUN_100a1a87(*(byte *)(piVar1 + 0x99),0xa4);
  FUN_100a16f4(piVar1,*(int **)((int)this + 8),0x10);
  if (param_3 != -1) {
    FUN_100a16f4(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  if (param_4 != -1) {
    FUN_100a16f4(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  return;
}

