/*
 * FUN_10023430 at 10023430
 * undefined FUN_10023430(void)
 * Address ranges: 10023430-10023493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10023430(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x220) == '\0') {
    iVar1 = FUN_100228f0(param_1);
    *(int *)(param_1 + 0x21c) = iVar1;
    param_2 = param_3;
    if (iVar1 != -1) {
      *(char *)(param_1 + 0x220) = '\x01';
      param_2 = 0;
    }
  }
  return param_2;
}

