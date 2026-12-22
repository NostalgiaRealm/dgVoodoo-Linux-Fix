/*
 * FUN_180024260 at 180024260
 * undefined FUN_180024260(void)
 * Address ranges: 180024260-18002435b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024260(undefined8 param_1,ulonglong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  param_2 = param_2 & 0xffffffff;
  plVar3 = &DAT_18024c930 + param_2 * 0x4c;
  iVar1 = FUN_180001320(&DAT_18024c938 + param_2 * 0x98);
  if (iVar1 == 0) {
    lVar4 = *(longlong *)(&DAT_18024cb28 + param_2 * 0x260);
    if (lVar4 != 0) {
      FUN_1800258a8(lVar4);
      FUN_1800ffb38(lVar4,0xb8);
    }
    plVar2 = (longlong *)*plVar3;
    *(undefined8 *)(&DAT_18024cb28 + param_2 * 0x260) = 0;
    iVar1 = 0;
    lVar4 = 0;
    do {
      if ((longlong *)(&DAT_18024c930)[lVar4 * 0x4c] == plVar2) {
        iVar1 = (&DAT_18024c938)[lVar4 * 0x98] + iVar1;
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x20);
    if (iVar1 == 0) {
      (**(code **)(*plVar2 + 0x18))();
      (**(code **)(*(longlong *)*plVar3 + 8))();
    }
    *plVar3 = 0;
    thunk_FUN_1800ffb38((&DAT_18024cb60)[param_2 * 0x4c]);
    (&DAT_18024cb60)[param_2 * 0x4c] = 0;
    *(undefined4 *)(&DAT_18024cb68 + param_2 * 0x4c) = 0;
    *(undefined4 *)((longlong)&DAT_18024cb68 + param_2 * 0x260 + 4) = 0;
    thunk_FUN_1800ffb38((&DAT_18024cb70)[param_2 * 0x4c]);
    (&DAT_18024cb70)[param_2 * 0x4c] = 0;
    (&DAT_18024cb78)[param_2 * 0x4c] = 0;
    thunk_FUN_1800ffb38((&DAT_18024cb80)[param_2 * 0x4c]);
    (&DAT_18024cb80)[param_2 * 0x4c] = 0;
    (&DAT_18024cb88)[param_2 * 0x4c] = 0;
  }
  return;
}

