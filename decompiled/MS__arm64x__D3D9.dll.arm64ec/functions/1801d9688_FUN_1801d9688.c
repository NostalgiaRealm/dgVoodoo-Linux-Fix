/*
 * FUN_1801d9688 at 1801d9688
 * undefined FUN_1801d9688(void)
 * Address ranges: 1801d9688-1801d9767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d9688(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + -0x18) == 0) ||
     (uVar3 = 0x8876086c, (*(uint *)(param_1 + -0x30) >> 10 & 1) == 0)) {
    if (((*(uint *)(*(longlong *)(param_1 + -0x58) + 0xe78) >> 2 & 1) == 0) &&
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
    uVar3 = FUN_1801170c8(param_1 + -0x80,param_2,param_3,param_4,1,0);
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  return uVar3;
}

