/*
 * FUN_1011e0c0 at 1011e0c0
 * undefined FUN_1011e0c0(void)
 * Address ranges: 1011e0c0-1011e16b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1011e0c0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1011ebe0(param_2,&DAT_10148070,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_1011ebe0(param_2,&DAT_10148080,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_1011ebe0(param_2,&DAT_10148090,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_1011ebe0(param_2,&DAT_101480a0,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

