/*
 * FUN_1009d03f at 1009d03f
 * undefined4 __stdcall FUN_1009d03f(int param_1)
 * Address ranges: 1009d03f-1009d059
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009d03f(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    uVar1 = 0;
  }
  return uVar1;
}

