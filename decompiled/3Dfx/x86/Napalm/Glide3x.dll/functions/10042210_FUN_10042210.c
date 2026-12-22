/*
 * FUN_10042210 at 10042210
 * undefined4 __thiscall FUN_10042210(void * this, int param_1, undefined4 param_2)
 * Address ranges: 10042210-10042254
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10042210(void *this,int param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 local_20 [5];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_10042122(this,param_1,local_20,&local_c);
  local_8 = 0;
  FUN_100420d5(this,param_1,local_20,local_c,param_2,0,extraout_ECX,extraout_ECX,&local_8);
  return local_8;
}

