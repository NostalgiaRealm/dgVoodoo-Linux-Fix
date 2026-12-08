/*
 * FUN_1001e4c2 at 1001e4c2
 * undefined __thiscall FUN_1001e4c2(void * this, undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 1001e4c2-1001e519
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001e4c2(void *this,undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  FUN_1001f004((void *)((int)this + 0x4090),0,0);
  FUN_1000cf8f((int)this);
  FUN_1001e45f(this,param_1,param_2,param_3);
  uVar1 = 3;
  do {
    FUN_1001fdbd(this,uVar1,param_2,param_3 + param_2);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  FUN_1000d045((int)this);
  return;
}

