/*
 * FUN_1004dd94 at 1004dd94
 * uint * __thiscall FUN_1004dd94(void * this, uint * param_1, uint * param_2)
 * Address ranges: 1004dd94-1004de00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall FUN_1004dd94(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  undefined4 extraout_ECX;
  int local_1c [5];
  int local_8;
  
  puVar1 = param_1;
  FUN_1003c5a3((void *)((int)this + 0x520),(int)param_1,local_1c,&local_8);
  param_1 = FUN_1004c176((void *)((int)puVar1 * 0x1700 + 0x1c80 + (int)this),local_1c,local_8,
                         param_2);
  if (param_1 == (uint *)0x0) {
    FUN_1003c556((void *)((int)this + 0x520),(int)puVar1,local_1c,local_8,param_2,0,extraout_ECX,
                 extraout_ECX,&param_1);
  }
  return param_1;
}

