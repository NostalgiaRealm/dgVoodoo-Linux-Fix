/*
 * FUN_1003564c at 1003564c
 * undefined __thiscall FUN_1003564c(void * this, int param_1)
 * Address ranges: 1003564c-10035690
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003564c(void *this,int param_1)

{
  bool bVar1;
  
  FUN_100328e0(this,0,0,0);
  bVar1 = false;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0xf72c) = 0;
  }
  else {
    *(int *)((int)this + 0xf72c) = param_1;
    bVar1 = *(int *)(param_1 + 0x40) == 0x104;
  }
  FUN_10058115(this,bVar1);
  return;
}

