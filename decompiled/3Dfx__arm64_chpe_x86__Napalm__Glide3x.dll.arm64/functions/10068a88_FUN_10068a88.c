/*
 * FUN_10068a88 at 10068a88
 * undefined FUN_10068a88(void)
 * Address ranges: 10068a88-10068b37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10068a88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_100833f0(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_100683c8(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_10068b38(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_10068580(iVar1);
    FUN_10083490(iVar1,0x968);
  }
  return 0;
}

