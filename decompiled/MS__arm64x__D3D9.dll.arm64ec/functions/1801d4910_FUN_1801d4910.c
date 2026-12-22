/*
 * FUN_1801d4910 at 1801d4910
 * undefined FUN_1801d4910(void)
 * Address ranges: 1801d4910-1801d4a0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801d4910(longlong param_1,uint param_2,longlong *param_3)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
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
  *param_3 = 0;
  lVar3 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0x5500);
  if (lVar3 != 0) {
    iVar2 = *(int *)(lVar3 + 0x20);
    if (iVar2 == 3) {
      *param_3 = lVar3 + 0x98;
      FUN_1801bf5b0();
    }
    else if (iVar2 == 4) {
      *param_3 = lVar3 + 0x118;
      FUN_1801de510();
    }
    else if (iVar2 == 5) {
      *param_3 = lVar3 + 0x98;
      FUN_1801bf5b0();
    }
  }
  if (bVar1) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return 0;
}

