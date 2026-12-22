/*
 * FUN_1006a4e8 at 1006a4e8
 * undefined FUN_1006a4e8(void)
 * Address ranges: 1006a4e8-1006a597
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006a4e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_100879b0(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_10069f68(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_1006a598(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_1006a120(iVar1);
    FUN_10087a50(iVar1,0x968);
  }
  return 0;
}

