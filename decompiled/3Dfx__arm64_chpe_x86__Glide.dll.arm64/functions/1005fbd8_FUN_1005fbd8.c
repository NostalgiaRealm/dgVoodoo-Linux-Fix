/*
 * FUN_1005fbd8 at 1005fbd8
 * undefined FUN_1005fbd8(void)
 * Address ranges: 1005fbd8-1005fc87
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1005fbd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_1007a4b0(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_1005f518(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_1005fc88(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_1005f6d0(iVar1);
    FUN_1007a550(iVar1,0x968);
  }
  return 0;
}

