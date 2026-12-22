/*
 * FUN_1000dad1 at 1000dad1
 * undefined4 __thiscall FUN_1000dad1(void * this, undefined4 * param_1, int * param_2, SIZE_T param_3, uint param_4)
 * Address ranges: 1000dad1-1000dafb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_1000dad1(void *this,undefined4 *param_1,int *param_2,SIZE_T param_3,uint param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if ((param_4 == 0) || (param_4 == 1)) {
    uVar1 = FUN_1000dfb5(this,param_1,param_2,param_3,param_4);
  }
  return uVar1;
}

