/*
 * FUN_100c818f at 100c818f
 * undefined __thiscall FUN_100c818f(void * this, int param_1, uint * param_2)
 * Address ranges: 100c818f-100c81eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100c818f(void *this,int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 extraout_ECX;
  int local_1c [5];
  int local_8;
  
  FUN_100ba70c((void *)((int)this + 0x520),param_1,local_1c,&local_8);
  puVar1 = FUN_100c84ae((void *)(param_1 * 0x1700 + 0x1c80 + (int)this),local_1c,local_8,param_2);
  if (puVar1 == (uint *)0x0) {
    FUN_100c863b(this,param_1,local_1c,local_8,param_2,extraout_ECX,0);
  }
  return;
}

