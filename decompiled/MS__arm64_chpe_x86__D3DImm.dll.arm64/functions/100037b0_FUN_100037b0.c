/*
 * FUN_100037b0 at 100037b0
 * undefined FUN_100037b0(void)
 * Address ranges: 100037b0-10003817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100037b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x224) == '\0') {
    iVar1 = FUN_10003130(param_1);
    *(int *)(param_1 + 0x220) = iVar1;
    param_2 = param_3;
    if (iVar1 != -1) {
      *(char *)(param_1 + 0x224) = '\x01';
      param_2 = 0;
    }
  }
  return param_2;
}

