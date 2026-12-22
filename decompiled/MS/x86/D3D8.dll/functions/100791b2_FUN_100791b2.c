/*
 * FUN_100791b2 at 100791b2
 * undefined __thiscall FUN_100791b2(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 100791b2-100791d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100791b2(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_10078564(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = param_2;
    puVar1[8] = param_3;
  }
  return;
}

