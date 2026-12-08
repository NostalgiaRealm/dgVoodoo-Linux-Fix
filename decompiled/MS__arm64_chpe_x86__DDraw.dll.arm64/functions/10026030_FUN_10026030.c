/*
 * FUN_10026030 at 10026030
 * undefined FUN_10026030(void)
 * Address ranges: 10026030-10026053
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10026030(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    iVar1 = 0x134;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

