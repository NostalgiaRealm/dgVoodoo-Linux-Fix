/*
 * FUN_1005a060 at 1005a060
 * undefined FUN_1005a060(void)
 * Address ranges: 1005a060-1005a0bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005a060(undefined8 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (((param_2 == 0) || (*(char *)(param_2 + 9) == '\0')) &&
     ((param_3 == 0 || (*(char *)(param_3 + 9) == '\0')))) {
    if (((param_2 == 0) || (*(char *)(param_2 + 8) == '\0')) &&
       ((param_3 == 0 || (*(char *)(param_3 + 8) == '\0')))) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x887601c2;
    }
  }
  else {
    uVar1 = 0x887601ae;
  }
  return uVar1;
}

