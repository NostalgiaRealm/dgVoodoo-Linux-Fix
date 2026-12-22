/*
 * FUN_1801d47f0 at 1801d47f0
 * undefined FUN_1801d47f0(void)
 * Address ranges: 1801d47f0-1801d48d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801d47f0(longlong param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  lVar3 = DAT_1802516c0;
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = thunk_FUN_18021cdc4(DAT_1802516c0);
    lVar3 = DAT_1802516c0;
    if (iVar2 == 0) {
      FUN_180105a30();
      lVar3 = DAT_1802516c0;
    }
  }
  uVar4 = 0x8876086c;
  if ((param_2 < 0xd2 && param_2 != 0) && param_3 != (undefined4 *)0x0) {
    if (*(char *)(*(longlong *)(param_1 + -0x6830) +
                 (-(ulonglong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulonglong)param_2 << 3)) ==
        '\0') {
      *param_3 = 0;
    }
    else {
      uVar4 = 0;
      *param_3 = *(undefined4 *)(param_1 + (longlong)(int)param_2 * 4 + -0x63c0);
    }
  }
  if (bVar1) {
    thunk_FUN_18021cdec();
  }
  else {
    *(undefined4 *)(lVar3 + 0x2c) = 0;
  }
  return uVar4;
}

