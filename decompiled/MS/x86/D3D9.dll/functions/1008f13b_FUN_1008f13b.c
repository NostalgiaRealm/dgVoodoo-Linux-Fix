/*
 * FUN_1008f13b at 1008f13b
 * undefined __thiscall FUN_1008f13b(void * this, int param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 1008f13b-1008f159
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008f13b(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_1008e4ed(this,param_1);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[7] = param_2;
    puVar1[8] = param_3;
  }
  return;
}

