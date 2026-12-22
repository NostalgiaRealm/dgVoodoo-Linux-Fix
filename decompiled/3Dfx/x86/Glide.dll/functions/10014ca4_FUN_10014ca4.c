/*
 * FUN_10014ca4 at 10014ca4
 * undefined __thiscall FUN_10014ca4(void * this, int param_1, uint param_2, uint param_3, uint param_4, int param_5, uint param_6, uint param_7, undefined4 * param_8)
 * Address ranges: 10014ca4-10014cdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10014ca4(void *this,int param_1,uint param_2,uint param_3,uint param_4,int param_5,uint param_6,
            uint param_7,undefined4 *param_8)

{
  uint uVar1;
  
  uVar1 = FUN_1001544e(param_3,param_5);
  FUN_10014ce0(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
               (uVar1 & 0xffff) - 1);
  return;
}

