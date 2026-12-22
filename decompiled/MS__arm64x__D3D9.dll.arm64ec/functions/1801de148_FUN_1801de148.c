/*
 * FUN_1801de148 at 1801de148
 * undefined FUN_1801de148(void)
 * Address ranges: 1801de148-1801de223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801de148(longlong param_1,ulonglong param_2)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  
  param_1 = param_1 + (param_2 & 0xffffffff) * 8;
  lVar3 = *(longlong *)(param_1 + 0x40);
  iVar2 = FUN_1801012d0(lVar3 + 0xcc);
  if (*(int *)(lVar3 + 200) + iVar2 == 0) {
    if (((*(uint *)(*(longlong *)(lVar3 + 0x80) + 0xe78) >> 2 & 1) == 0) &&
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
    FUN_180131c88(lVar3,0,0);
    FUN_18021c0c0(*(undefined8 *)(lVar3 + 0x90));
    *(undefined8 *)(lVar3 + 0x90) = 0;
    if (lVar3 != 0) {
      FUN_1801dd100(lVar3);
      FUN_18021c0c0(lVar3,0xd8);
    }
    if (bVar1) {
      thunk_FUN_18021cdec(DAT_1802516c0);
    }
    else {
      *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
    }
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}

