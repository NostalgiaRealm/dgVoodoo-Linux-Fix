/*
 * FUN_100b5c50 at 100b5c50
 * undefined FUN_100b5c50(void)
 * Address ranges: 100b5c50-100b5d43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100b5c50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10132630(0x1f0);
  if (iVar1 != 0) {
    iVar1 = FUN_100c07d8(iVar1,param_1,param_4,param_5,param_7,param_8,param_2,param_3,param_6);
    if (iVar1 != 0) {
      uVar2 = FUN_100bf310(iVar1);
      if ((uVar2 & 1) != 0) {
        return iVar1 + 0xc0;
      }
      FUN_100c09d0(iVar1);
      FUN_101326d0(iVar1,0x1f0);
    }
  }
  return 0;
}

