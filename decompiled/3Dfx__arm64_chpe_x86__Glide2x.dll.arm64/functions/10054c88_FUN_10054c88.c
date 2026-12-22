/*
 * FUN_10054c88 at 10054c88
 * undefined FUN_10054c88(void)
 * Address ranges: 10054c88-10054cc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10054c88(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 0xf0) == 0x80) {
    puVar1 = (undefined4 *)(param_1 + (param_2 & 0xf) * 4 + 0x90);
    FUN_10075570(param_1,*puVar1);
    *puVar1 = 0;
  }
  return;
}

