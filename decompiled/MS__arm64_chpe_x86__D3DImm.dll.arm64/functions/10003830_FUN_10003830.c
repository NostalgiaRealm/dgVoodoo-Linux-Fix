/*
 * FUN_10003830 at 10003830
 * undefined FUN_10003830(void)
 * Address ranges: 10003830-10003893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10003830(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x224) == '\0') {
    iVar1 = FUN_100031a0(param_1);
    *(int *)(param_1 + 0x220) = iVar1;
    param_2 = param_3;
    if (iVar1 != -1) {
      *(char *)(param_1 + 0x224) = '\x01';
      param_2 = 0;
    }
  }
  return param_2;
}

