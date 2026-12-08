/*
 * FUN_100e09d8 at 100e09d8
 * undefined FUN_100e09d8(void)
 * Address ranges: 100e09d8-100e0a87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100e09d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_100febf0(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_100e0318(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_100e0a88(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_100e04d0(iVar1);
    FUN_100fec90(iVar1,0x968);
  }
  return 0;
}

