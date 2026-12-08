/*
 * FUN_10035ca4 at 10035ca4
 * undefined4 __stdcall FUN_10035ca4(int param_1)
 * Address ranges: 10035ca4-10035cbd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10035ca4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (*(char *)(*(int *)(param_1 + 4) + 8) != '\0') {
    uVar1 = 0x887601c2;
  }
  return uVar1;
}

