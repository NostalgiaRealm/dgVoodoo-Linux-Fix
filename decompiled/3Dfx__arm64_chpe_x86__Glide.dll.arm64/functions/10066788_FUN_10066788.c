/*
 * FUN_10066788 at 10066788
 * undefined FUN_10066788(void)
 * Address ranges: 10066788-10066837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10066788(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10083e70(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_10066208(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_10066838(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_100663c0(iVar1);
    FUN_10083f10(iVar1,0x968);
  }
  return 0;
}

