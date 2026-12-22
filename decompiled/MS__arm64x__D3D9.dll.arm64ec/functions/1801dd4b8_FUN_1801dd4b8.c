/*
 * FUN_1801dd4b8 at 1801dd4b8
 * undefined FUN_1801dd4b8(void)
 * Address ranges: 1801dd4b8-1801dd573
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801dd4b8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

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
  uVar3 = FUN_180115ff0(param_1 + -0x50,param_2,param_3,param_4);
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar3;
}

