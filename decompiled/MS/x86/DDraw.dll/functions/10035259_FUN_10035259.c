/*
 * FUN_10035259 at 10035259
 * undefined4 __thiscall FUN_10035259(void * this, int param_1, int param_2, undefined4 * param_3, undefined4 * param_4)
 * Address ranges: 10035259-1003527c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_10035259(void *this,int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80070057;
  if (param_2 != 0) {
    uVar1 = FUN_1002642a(*(void **)(param_1 + 4),this,param_3,param_4);
  }
  return uVar1;
}

