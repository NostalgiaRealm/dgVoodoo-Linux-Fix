/*
 * FUN_10055fe2 at 10055fe2
 * undefined __thiscall FUN_10055fe2(void * this, int param_1, uint * param_2)
 * Address ranges: 10055fe2-1005603e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10055fe2(void *this,int param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 extraout_ECX;
  int local_1c [5];
  int local_8;
  
  FUN_1004b76b((void *)((int)this + 0x520),param_1,local_1c,&local_8);
  puVar1 = FUN_10056301((void *)(param_1 * 0x1700 + 0x1c80 + (int)this),local_1c,local_8,param_2);
  if (puVar1 == (uint *)0x0) {
    FUN_1004b01c(this,param_1,local_1c,local_8,param_2,extraout_ECX,0);
  }
  return;
}

