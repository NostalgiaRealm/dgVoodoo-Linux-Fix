/*
 * FUN_1801dd3e8 at 1801dd3e8
 * undefined FUN_1801dd3e8(void)
 * Address ranges: 1801dd3e8-1801dd4b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1801dd3e8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar2 == 0) {
      FUN_180105a30();
    }
  }
  uVar3 = FUN_180115c48(param_1 + -0x50,param_2,param_3,param_4,param_5);
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar3;
}

