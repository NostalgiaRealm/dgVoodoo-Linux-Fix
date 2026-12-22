/*
 * FUN_100520da at 100520da
 * undefined __thiscall FUN_100520da(void * this, undefined4 param_1, undefined4 param_2, int param_3, int param_4)
 * Address ranges: 100520da-100521ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100520da(void *this,undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  FUN_100a25f5(*(byte *)(piVar1 + 0x99),0xa4);
  FUN_100a225a(piVar1,*(int **)((int)this + 8),0x10);
  if (param_3 != -1) {
    FUN_100a225a(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  if (param_4 != -1) {
    FUN_100a225a(*(int **)((int)this + 4),*(int **)((int)this + 8),0x10);
  }
  return;
}

