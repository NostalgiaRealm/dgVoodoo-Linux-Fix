/*
 * FUN_1005f768 at 1005f768
 * undefined FUN_1005f768(void)
 * Address ranges: 1005f768-1005f817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005f768(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_1007a040(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_1005f0a8(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_1005f818(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_1005f260(iVar1);
    FUN_1007a0e0(iVar1,0x968);
  }
  return 0;
}

