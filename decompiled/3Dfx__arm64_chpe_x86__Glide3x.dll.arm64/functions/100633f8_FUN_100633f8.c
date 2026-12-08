/*
 * FUN_100633f8 at 100633f8
 * undefined FUN_100633f8(void)
 * Address ranges: 100633f8-100634a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100633f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_1007dd60(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_10062d38(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_100634a8(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_10062ef0(iVar1);
    FUN_1007de00(iVar1,0x968);
  }
  return 0;
}

