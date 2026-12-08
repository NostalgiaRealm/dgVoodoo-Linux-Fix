/*
 * FUN_1008782f at 1008782f
 * undefined __thiscall FUN_1008782f(void * this, uint param_1, undefined4 * param_2, uint param_3)
 * Address ranges: 1008782f-10087863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008782f(void *this,uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_100855f1((int)this);
  if (cVar1 == '\0') {
    FUN_100828a4(this_00,param_1,(int)param_2);
  }
  else {
    FUN_10086db3(this_00,param_1,param_2,param_3 & 0xff);
  }
  return;
}

