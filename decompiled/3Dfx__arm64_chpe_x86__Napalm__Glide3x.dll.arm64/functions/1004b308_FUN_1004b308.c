/*
 * FUN_1004b308 at 1004b308
 * undefined FUN_1004b308(void)
 * Address ranges: 1004b308-1004b347
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b308(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 0xf0) == 0x80) {
    puVar1 = (undefined4 *)(param_1 + (param_2 & 0xf) * 4 + 0x90);
    FUN_1007f850(param_1,*puVar1);
    *puVar1 = 0;
  }
  return;
}

