/*
 * FUN_1007ac80 at 1007ac80
 * undefined FUN_1007ac80(void)
 * Address ranges: 1007ac80-1007ad1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007ac80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  int iVar1;
  
  iVar1 = FUN_1007b690(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    FUN_1007b710(param_2,param_3,param_7);
  }
  else if (iVar1 == 0x51) {
    FUN_1007b830(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return;
}

