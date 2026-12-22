/*
 * FUN_10034d2c at 10034d2c
 * undefined4 __thiscall FUN_10034d2c(void * this, int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * Address ranges: 10034d2c-10034d4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10034d2c(void *this,int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != 0) {
    uVar1 = FUN_10025c57(*(void **)(param_1 + 4),this,param_3,param_4);
  }
  return uVar1;
}

