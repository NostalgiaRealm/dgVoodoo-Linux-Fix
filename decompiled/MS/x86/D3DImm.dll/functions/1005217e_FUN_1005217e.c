/*
 * FUN_1005217e at 1005217e
 * undefined4 __thiscall FUN_1005217e(void * this, int param_1, undefined4 param_2)
 * Address ranges: 1005217e-100521c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1005217e(void *this,int param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 local_20 [5];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_100520c3(this,param_1,local_20,&local_c);
  local_8 = 0;
  FUN_10052093(this,param_1,local_20,local_c,param_2,0,extraout_ECX,extraout_ECX,&local_8);
  return local_8;
}

