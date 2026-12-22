/*
 * FUN_101317a8 at 101317a8
 * undefined FUN_101317a8(void)
 * Address ranges: 101317a8-10131857
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_101317a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10156160(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_10131220(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_10131858(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_101313e0(iVar1);
    FUN_10156200(iVar1,0x968);
  }
  return 0;
}

