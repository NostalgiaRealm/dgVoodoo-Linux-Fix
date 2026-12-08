/*
 * FUN_10021cb2 at 10021cb2
 * undefined __thiscall FUN_10021cb2(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 10021cb2-10021cd0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10021cb2(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_100210d1(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = param_2;
    puVar1[8] = param_3;
  }
  return;
}

