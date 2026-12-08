/*
 * FUN_10055ae0 at 10055ae0
 * undefined FUN_10055ae0(void)
 * Address ranges: 10055ae0-10055af7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10055ae0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

