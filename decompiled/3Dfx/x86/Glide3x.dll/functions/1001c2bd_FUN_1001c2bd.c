/*
 * FUN_1001c2bd at 1001c2bd
 * undefined __thiscall FUN_1001c2bd(void * this, undefined4 param_1, uint param_2, int param_3)
 * Address ranges: 1001c2bd-1001c314
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001c2bd(void *this,undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  FUN_1001f45b((void *)((int)this + 0x3d10),0,0);
  FUN_1000c737((int)this);
  FUN_1001c25a(this,param_1,param_2,param_3);
  uVar1 = 3;
  do {
    FUN_100201a6(this,uVar1,param_2,param_3 + param_2);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 7);
  FUN_1000c7ed((int)this);
  return;
}

