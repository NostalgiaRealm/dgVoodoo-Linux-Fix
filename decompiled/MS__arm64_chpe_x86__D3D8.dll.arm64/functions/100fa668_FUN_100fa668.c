/*
 * FUN_100fa668 at 100fa668
 * undefined FUN_100fa668(void)
 * Address ranges: 100fa668-100fa717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100fa668(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_1011e1a0(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_100fa0e0(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_100fa718(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_100fa2a0(iVar1);
    FUN_1011e240(iVar1,0x968);
  }
  return 0;
}

