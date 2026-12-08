/*
 * FUN_1004d4a0 at 1004d4a0
 * undefined FUN_1004d4a0(void)
 * Address ranges: 1004d4a0-1004d4df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004d4a0(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 0xf0) == 0x80) {
    puVar1 = (undefined4 *)(param_1 + ((param_2 & 0xf) + 0x24) * 4);
    FUN_1006e960(param_1,*puVar1);
    *puVar1 = 0;
  }
  return;
}

