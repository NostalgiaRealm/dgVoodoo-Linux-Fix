/*
 * FUN_10041b38 at 10041b38
 * undefined FUN_10041b38(void)
 * Address ranges: 10041b38-10041b77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10041b38(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 0xf0) == 0x80) {
    puVar1 = (undefined4 *)(param_1 + ((param_2 & 0xf) + 0x24) * 4);
    FUN_10077c90(param_1,*puVar1);
    *puVar1 = 0;
  }
  return;
}

