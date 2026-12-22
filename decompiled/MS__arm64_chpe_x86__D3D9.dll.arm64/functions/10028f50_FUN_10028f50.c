/*
 * FUN_10028f50 at 10028f50
 * undefined FUN_10028f50(void)
 * Address ranges: 10028f50-10028fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10028f50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x3c4) == '\0') {
    iVar1 = FUN_10028270(param_1);
    *(int *)(param_1 + 0x3c0) = iVar1;
    param_2 = param_3;
    if (iVar1 != -1) {
      *(char *)(param_1 + 0x3c4) = '\x01';
      param_2 = 0;
    }
  }
  return param_2;
}

