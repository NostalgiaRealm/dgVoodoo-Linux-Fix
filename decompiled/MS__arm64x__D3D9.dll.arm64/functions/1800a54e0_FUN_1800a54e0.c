/*
 * FUN_1800a54e0 at 1800a54e0
 * undefined FUN_1800a54e0(void)
 * Address ranges: 1800a54e0-1800a5747
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a54e0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  
  lVar8 = 0;
  if (param_1 != 0) {
    lVar8 = param_1 + 0x88;
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    do {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x90) + uVar7 * 8);
      (**(code **)(*plVar3 + 8))(plVar3,lVar8);
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x98));
  }
  uVar7 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      uVar6 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar7 * 4);
      thunk_FUN_1800ffb38((&DAT_18024c428)[uVar6 * 5]);
      (&DAT_18024c428)[uVar6 * 5] = 0;
      (&DAT_18024c430)[uVar6 * 5] = 0;
      thunk_FUN_1800ffb38((&DAT_18024c438)[uVar6 * 5]);
      (&DAT_18024c438)[uVar6 * 5] = 0;
      (&DAT_18024c440)[uVar6 * 5] = 0;
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x70));
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x20));
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x18));
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x28));
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x30));
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar7 = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      if (((*(char *)(param_1 + 0x46 + uVar7) != '\0') && ((&DAT_18024c948)[uVar7 * 0x98] != 0)) &&
         (iVar2 = FUN_180001320(&DAT_18024c948 + uVar7 * 0x98), iVar2 == 0)) {
        (**(code **)(*(longlong *)(&DAT_18024c940)[uVar7 * 0x4c] + 0x10))();
        puVar4 = (undefined8 *)(&DAT_18024c940)[uVar7 * 0x4c];
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
        (&DAT_18024c940)[uVar7 * 0x4c] = 0;
      }
      uVar1 = *(uint *)(*(longlong *)(param_1 + 0x68) + uVar7 * 4);
      uVar6 = (ulonglong)uVar1;
      plVar3 = &DAT_18024c930 + uVar6 * 0x4c;
      iVar2 = FUN_180001320(&DAT_18024c938 + (ulonglong)uVar1 * 0x98);
      if (iVar2 == 0) {
        lVar8 = *(longlong *)(&DAT_18024cb28 + uVar6 * 0x260);
        if (lVar8 != 0) {
          FUN_1800258a8(lVar8);
          FUN_1800ffb38(lVar8,0xb8);
        }
        plVar5 = (longlong *)*plVar3;
        *(undefined8 *)(&DAT_18024cb28 + uVar6 * 0x260) = 0;
        iVar2 = 0;
        lVar8 = 0;
        do {
          if ((longlong *)(&DAT_18024c930)[lVar8 * 0x4c] == plVar5) {
            iVar2 = (&DAT_18024c938)[lVar8 * 0x98] + iVar2;
          }
          lVar8 = lVar8 + 1;
        } while (lVar8 != 0x20);
        if (iVar2 == 0) {
          (**(code **)(*plVar5 + 0x18))();
          (**(code **)(*(longlong *)*plVar3 + 8))();
        }
        *plVar3 = 0;
        thunk_FUN_1800ffb38((&DAT_18024cb60)[uVar6 * 0x4c]);
        (&DAT_18024cb60)[uVar6 * 0x4c] = 0;
        (&DAT_18024cb68)[uVar6 * 0x4c] = 0;
        thunk_FUN_1800ffb38((&DAT_18024cb70)[uVar6 * 0x4c]);
        (&DAT_18024cb70)[uVar6 * 0x4c] = 0;
        (&DAT_18024cb78)[uVar6 * 0x4c] = 0;
        thunk_FUN_1800ffb38((&DAT_18024cb80)[uVar6 * 0x4c]);
        (&DAT_18024cb80)[uVar6 * 0x4c] = 0;
        (&DAT_18024cb88)[uVar6 * 0x4c] = 0;
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x70));
  }
  iVar2 = FUN_180001320(&DAT_180246e14);
  if ((iVar2 == 0) && (DAT_180246e18 != 0)) {
    (*__imp_KERNEL32_dll_RemoveVectoredExceptionHandler)();
    (*__imp_KERNEL32_dll_RemoveVectoredContinueHandler)(DAT_180246e28);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}

