/*
 * FUN_1008f000 at 1008f000
 * undefined __thiscall FUN_1008f000(void * this, int param_1, undefined4 param_2)
 * Address ranges: 1008f000-1008f018
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008f000(void *this,int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_1008e3f1(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[6] = param_2;
  }
  return;
}

