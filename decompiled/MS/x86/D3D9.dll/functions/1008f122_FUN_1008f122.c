/*
 * FUN_1008f122 at 1008f122
 * undefined __thiscall FUN_1008f122(void * this, int param_1, undefined1 param_2)
 * Address ranges: 1008f122-1008f13a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008f122(void *this,int param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_1008e4ed(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined1 *)(puVar1 + 9) = param_2;
  }
  return;
}

