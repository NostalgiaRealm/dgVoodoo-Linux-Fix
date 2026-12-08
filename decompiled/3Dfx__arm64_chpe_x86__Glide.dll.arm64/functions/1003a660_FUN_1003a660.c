/*
 * FUN_1003a660 at 1003a660
 * undefined FUN_1003a660(void)
 * Address ranges: 1003a660-1003a6e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003a660(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x2b94) = *(undefined4 *)(iVar1 + 0x2b64);
  *(undefined4 *)(iVar1 + 0x2b98) = *(undefined4 *)(iVar1 + 0x2b68);
  *(undefined8 *)(iVar1 + 0x2ba0) = *(undefined8 *)(iVar1 + 0x2b70);
  *(undefined4 *)(iVar1 + 0x2ba8) = *(undefined4 *)(iVar1 + 0x2b78);
  *(undefined4 *)(iVar1 + 0x2bac) = *(undefined4 *)(iVar1 + 0x2b7c);
  return;
}

