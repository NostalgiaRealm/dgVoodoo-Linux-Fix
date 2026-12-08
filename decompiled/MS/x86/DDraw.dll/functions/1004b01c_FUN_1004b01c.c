/*
 * FUN_1004b01c at 1004b01c
 * undefined4 __thiscall FUN_1004b01c(void * this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * Address ranges: 1004b01c-1004b04f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1004b01c(void *this,int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 local_8;
  
  local_8 = 0;
  FUN_1004b71d((void *)((int)this + 0x520),param_1,param_2,param_3,param_4,0,param_6,this,&local_8);
  return local_8;
}

