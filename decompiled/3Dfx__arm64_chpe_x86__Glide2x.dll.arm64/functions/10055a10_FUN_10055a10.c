/*
 * FUN_10055a10 at 10055a10
 * undefined FUN_10055a10(void)
 * Address ranges: 10055a10-10055a53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10055a10(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3a8);
  if (iVar1 != 0) {
    FUN_10068a90(iVar1);
    *(int *)(param_1 + 0x3a8) = 0;
    FUN_10070418(param_1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

