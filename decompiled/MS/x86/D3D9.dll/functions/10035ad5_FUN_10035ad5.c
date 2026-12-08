/*
 * FUN_10035ad5 at 10035ad5
 * undefined __thiscall FUN_10035ad5(void * this, int param_1)
 * Address ranges: 10035ad5-10035b19
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10035ad5(void *this,int param_1)

{
  bool bVar1;
  
  FUN_10032f50(this,0,0,0);
  bVar1 = false;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0xf72c) = 0;
  }
  else {
    *(int *)((int)this + 0xf72c) = param_1;
    bVar1 = *(int *)(param_1 + 0x40) == 0x104;
  }
  FUN_10057858(this,bVar1);
  return;
}

