/*
 * FUN_1002c840 at 1002c840
 * undefined __thiscall FUN_1002c840(void * this, int param_1)
 * Address ranges: 1002c840-1002c884
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c840(void *this,int param_1)

{
  bool bVar1;
  
  FUN_1002a3c0(this,0,0,0);
  bVar1 = false;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0xda2c) = 0;
  }
  else {
    *(int *)((int)this + 0xda2c) = param_1;
    bVar1 = *(int *)(param_1 + 0x40) == 0x104;
  }
  FUN_10049b0d(this,bVar1);
  return;
}

