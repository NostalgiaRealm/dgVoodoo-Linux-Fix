/*
 * FUN_100a6245 at 100a6245
 * undefined __thiscall FUN_100a6245(void * this, int param_1, uint * param_2)
 * Address ranges: 100a6245-100a62a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a6245(void *this,int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 extraout_ECX;
  int local_1c [5];
  int local_8;
  
  FUN_10098bc4((void *)((int)this + 0x520),param_1,local_1c,&local_8);
  puVar1 = FUN_100a655c((void *)(param_1 * 0x1700 + 0x1c80 + (int)this),local_1c,local_8,param_2);
  if (puVar1 == (uint *)0x0) {
    FUN_100a66e3(this,param_1,local_1c,local_8,param_2,extraout_ECX,0);
  }
  return;
}

