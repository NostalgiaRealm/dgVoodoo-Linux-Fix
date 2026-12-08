/*
 * FUN_1000daea at 1000daea
 * undefined4 __thiscall FUN_1000daea(void * this, undefined4 * param_1, int * param_2, SIZE_T param_3, uint param_4)
 * Address ranges: 1000daea-1000db14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1000daea(void *this,undefined4 *param_1,int *param_2,SIZE_T param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if ((param_4 == 0) || (param_4 == 1)) {
    uVar1 = FUN_1000dfba(this,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}

