/*
 * FUN_10065648 at 10065648
 * undefined FUN_10065648(void)
 * Address ranges: 10065648-100656f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10065648(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_10082d30(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_100650c8(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_100656f8(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_10065280(iVar1);
    FUN_10082dd0(iVar1,0x968);
  }
  return 0;
}

