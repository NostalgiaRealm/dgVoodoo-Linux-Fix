/*
 * FUN_10055dc8 at 10055dc8
 * undefined FUN_10055dc8(void)
 * Address ranges: 10055dc8-10055e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055dc8(int param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if ((param_2 & 0xf0) == 0x80) {
    puVar1 = (undefined4 *)(param_1 + (param_2 & 0xf) * 4 + 0x90);
    FUN_100766b0(param_1,*puVar1);
    *puVar1 = 0;
  }
  return;
}

