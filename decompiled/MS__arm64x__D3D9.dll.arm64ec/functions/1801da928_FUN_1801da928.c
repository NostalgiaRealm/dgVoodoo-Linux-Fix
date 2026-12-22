/*
 * FUN_1801da928 at 1801da928
 * undefined FUN_1801da928(void)
 * Address ranges: 1801da928-1801daa0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801da928(longlong param_1,uint param_2,int param_3,undefined8 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(*(longlong *)(param_1 + 0x188) + 0xe78) >> 2 & 1) == 0) &&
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
  *param_4 = 0;
  uVar3 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0xd4)) && (param_3 == 0)) {
    uVar3 = FUN_1801d8fb0(*(longlong *)(param_1 + (ulonglong)(param_2 + 1) * 8 + 0x60) + 0x80,
                          &DAT_180222278,param_4);
  }
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar3;
}

