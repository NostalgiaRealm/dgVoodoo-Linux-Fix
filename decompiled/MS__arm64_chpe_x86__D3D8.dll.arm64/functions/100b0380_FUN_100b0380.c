/*
 * FUN_100b0380 at 100b0380
 * undefined FUN_100b0380(void)
 * Address ranges: 100b0380-100b03a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100b0380(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x1bd) == '\0') {
    uVar1 = 1;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x138);
  }
  return uVar1;
}

