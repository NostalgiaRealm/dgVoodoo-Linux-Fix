/*
 * FUN_1000e9f0 at 1000e9f0
 * undefined FUN_1000e9f0(void)
 * Address ranges: 1000e9f0-1000eae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000e9f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10091510(0x184);
  if (iVar1 != 0) {
    iVar1 = FUN_100144b8(iVar1,param_1,param_4,param_5,param_7,param_8,param_2,param_3,param_6);
    if (iVar1 != 0) {
      uVar2 = FUN_10012bc0(iVar1);
      if ((uVar2 & 1) != 0) {
        return iVar1 + 0x88;
      }
      FUN_100146a0(iVar1);
      FUN_100915b0(iVar1,0x184);
    }
  }
  return 0;
}

