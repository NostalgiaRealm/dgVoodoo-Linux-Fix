/*
 * FUN_100356ab at 100356ab
 * undefined4 __stdcall FUN_100356ab(int param_1)
 * Address ranges: 100356ab-100356c4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100356ab(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 8) != '\0') {
    uVar1 = 0x887601c2;
  }
  return uVar1;
}

