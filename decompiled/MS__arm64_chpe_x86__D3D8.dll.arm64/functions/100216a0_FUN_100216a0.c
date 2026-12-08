/*
 * FUN_100216a0 at 100216a0
 * undefined FUN_100216a0(void)
 * Address ranges: 100216a0-10021707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100216a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x220) == '\0') {
    iVar1 = FUN_10020cb0(param_1);
    *(int *)(param_1 + 0x21c) = iVar1;
    param_2 = param_3;
    if (iVar1 != -1) {
      *(char *)(param_1 + 0x220) = '\x01';
      param_2 = 0;
    }
  }
  return param_2;
}

