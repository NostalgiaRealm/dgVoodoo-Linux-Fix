/*
 * FUN_1003c301 at 1003c301
 * undefined4 __thiscall FUN_1003c301(void * this, int param_1, undefined4 param_2)
 * Address ranges: 1003c301-1003c345
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1003c301(void *this,int param_1,undefined4 param_2)

{
  undefined4 extraout_ECX;
  undefined4 local_20 [5];
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_1003c213(this,param_1,local_20,&local_c);
  local_8 = 0;
  FUN_1003c1c6(this,param_1,local_20,local_c,param_2,0,extraout_ECX,extraout_ECX,&local_8);
  return local_8;
}

