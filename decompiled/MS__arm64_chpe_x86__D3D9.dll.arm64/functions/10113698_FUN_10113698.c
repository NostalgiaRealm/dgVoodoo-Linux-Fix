/*
 * FUN_10113698 at 10113698
 * undefined FUN_10113698(void)
 * Address ranges: 10113698-10113747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10113698(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10132630(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_10112fd8(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_10113748(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_10113190(iVar1);
    FUN_101326d0(iVar1,0x968);
  }
  return 0;
}

