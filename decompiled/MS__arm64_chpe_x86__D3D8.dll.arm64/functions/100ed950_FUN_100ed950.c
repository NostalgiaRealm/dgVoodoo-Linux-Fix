/*
 * FUN_100ed950 at 100ed950
 * undefined FUN_100ed950(void)
 * Address ranges: 100ed950-100ed967
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ed950(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 5;
  if (*(int *)(param_1 + 0x3ac) == 0xc000) {
    uVar1 = 6;
  }
  return uVar1;
}

