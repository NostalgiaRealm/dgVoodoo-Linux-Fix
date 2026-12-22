/*
 * FUN_100bd2e0 at 100bd2e0
 * undefined FUN_100bd2e0(void)
 * Address ranges: 100bd2e0-100bd303
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100bd2e0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x18;
  if (*(char *)(param_1 + 0x151) != '\0') {
    iVar1 = 0xe0;
  }
  return *(undefined4 *)(iVar1 + param_1);
}

