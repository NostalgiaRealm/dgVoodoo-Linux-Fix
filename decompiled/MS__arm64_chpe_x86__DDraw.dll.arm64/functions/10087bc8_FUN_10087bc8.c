/*
 * FUN_10087bc8 at 10087bc8
 * undefined FUN_10087bc8(void)
 * Address ranges: 10087bc8-10087c77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10087bc8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_1009ec20(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_10087648(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_10087c78(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_10087800(iVar1);
    FUN_1009ecc0(iVar1,0x968);
  }
  return 0;
}

