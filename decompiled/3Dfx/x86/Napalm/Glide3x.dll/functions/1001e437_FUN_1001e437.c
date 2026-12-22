/*
 * FUN_1001e437 at 1001e437
 * undefined __thiscall FUN_1001e437(void * this, undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 1001e437-1001e48e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001e437(void *this,undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  FUN_1001ef7b((void *)((int)this + 0x4090),0,0);
  FUN_1000ceea((int)this);
  FUN_1001e3d4(this,param_1,param_2,param_3);
  uVar1 = 3;
  do {
    FUN_1001fd30(this,uVar1,param_2,param_3 + param_2);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  FUN_1000cf9a((int)this);
  return;
}

