/*
 * FUN_10053480 at 10053480
 * undefined FUN_10053480(void)
 * Address ranges: 10053480-1005352b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10053480(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1008d950(param_2,&DAT_100a87b0,0x10);
  if (iVar1 == 0) {
    iVar1 = param_1 + 0x18;
  }
  else {
    iVar1 = FUN_1008d950(param_2,&DAT_100a87c0,0x10);
    if (iVar1 == 0) {
      iVar1 = param_1 + 0x24;
    }
    else {
      iVar1 = FUN_1008d950(param_2,&DAT_100a87d0,0x10);
      if (iVar1 == 0) {
        iVar1 = param_1 + 0x30;
      }
      else {
        iVar1 = 0;
        iVar2 = FUN_1008d950(param_2,&DAT_100a87e0,0x10);
        if (iVar2 == 0) {
          iVar1 = param_1 + 0x3c;
        }
      }
    }
  }
  return iVar1;
}

