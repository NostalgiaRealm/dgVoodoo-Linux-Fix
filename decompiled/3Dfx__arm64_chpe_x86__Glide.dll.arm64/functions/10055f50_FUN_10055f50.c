/*
 * FUN_10055f50 at 10055f50
 * undefined FUN_10055f50(void)
 * Address ranges: 10055f50-10055f67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10055f50(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

