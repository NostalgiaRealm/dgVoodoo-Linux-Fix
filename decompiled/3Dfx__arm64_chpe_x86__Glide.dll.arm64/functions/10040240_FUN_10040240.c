/*
 * FUN_10040240 at 10040240
 * undefined FUN_10040240(void)
 * Address ranges: 10040240-100402ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040240(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x2b8c) = *(undefined4 *)(iVar1 + 0x2b5c);
  *(undefined4 *)(iVar1 + 0x2b88) = *(undefined4 *)(iVar1 + 0x2b58);
  *(undefined4 *)(iVar1 + 0x2b90) = *(undefined4 *)(iVar1 + 0x2b60);
  *(undefined4 *)(iVar1 + 0x2bb0) = *(undefined4 *)(iVar1 + 0x2b80);
  return;
}

