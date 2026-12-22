/*
 * FUN_1006fc88 at 1006fc88
 * undefined FUN_1006fc88(void)
 * Address ranges: 1006fc88-1006fd37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006fc88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_1008d150(0x968);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_1006f708(iVar1,param_1,param_2,param_3,param_4,param_5), iVar1 != 0)) {
    uVar2 = FUN_1006fd38(iVar1);
    if ((uVar2 & 1) != 0) {
      return iVar1;
    }
    FUN_1006f8c0(iVar1);
    FUN_1008d1f0(iVar1,0x968);
  }
  return 0;
}

