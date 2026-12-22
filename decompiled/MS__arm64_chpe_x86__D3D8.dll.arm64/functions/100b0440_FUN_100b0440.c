/*
 * FUN_100b0440 at 100b0440
 * undefined FUN_100b0440(void)
 * Address ranges: 100b0440-100b0463
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100b0440(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x134;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

