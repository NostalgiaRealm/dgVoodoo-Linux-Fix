/*
 * FUN_1800a3ff0 at 1800a3ff0
 * undefined FUN_1800a3ff0(void)
 * Address ranges: 1800a3ff0-1800a41db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800a3ff0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  iVar4 = FUN_180001590(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) + iVar4 == 0) {
    iVar5 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    if (iVar5 == 0) {
      FUN_180003318();
    }
    lVar3 = param_1 + -0xa0;
    lVar2 = 0;
    if (lVar3 != 0) {
      lVar2 = param_1 + -0x18;
    }
    uVar10 = 0;
    if (*(int *)(param_1 + -8) != 0) {
      do {
        plVar6 = *(longlong **)(*(longlong *)(param_1 + -0x10) + uVar10 * 8);
        (**(code **)(*plVar6 + 8))(plVar6,lVar2);
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -8));
    }
    uVar10 = 0;
    if (*(int *)(param_1 + -0x30) != 0) {
      do {
        uVar9 = (ulonglong)*(uint *)(*(longlong *)(param_1 + -0x38) + uVar10 * 4);
        thunk_FUN_1801033d0((&DAT_180253368)[uVar9 * 5]);
        (&DAT_180253368)[uVar9 * 5] = 0;
        (&DAT_180253370)[uVar9 * 5] = 0;
        thunk_FUN_1801033d0((&DAT_180253378)[uVar9 * 5]);
        (&DAT_180253378)[uVar9 * 5] = 0;
        (&DAT_180253380)[uVar9 * 5] = 0;
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -0x30));
    }
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + -0x80));
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + -0x88));
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + -0x78));
    thunk_FUN_1801033d0(*(undefined8 *)(param_1 + -0x70));
    uVar7 = thunk_FUN_1801033d0(*(undefined8 *)(param_1 + -0x68));
    *(undefined8 *)(param_1 + -0x88) = 0;
    *(undefined8 *)(param_1 + -0x80) = 0;
    uVar10 = 0;
    *(undefined8 *)(param_1 + -0x78) = 0;
    *(undefined8 *)(param_1 + -0x70) = 0;
    *(undefined8 *)(param_1 + -0x68) = 0;
    if (*(int *)(param_1 + -0x30) != 0) {
      do {
        if (((*(char *)(param_1 + uVar10 + -0x5a) != '\0') && ((&DAT_180253888)[uVar10 * 0x96] != 0)
            ) && (uVar7 = FUN_180001590(&DAT_180253888 + uVar10 * 0x96), (int)uVar7 == 0)) {
          (**(code **)(*(longlong *)(&DAT_180253880)[uVar10 * 0x4b] + 0x10))();
          puVar8 = (undefined8 *)(&DAT_180253880)[uVar10 * 0x4b];
          uVar7 = 0;
          if (puVar8 != (undefined8 *)0x0) {
            uVar7 = (**(code **)*puVar8)(puVar8,1);
          }
          (&DAT_180253880)[uVar10 * 0x4b] = 0;
        }
        uVar7 = FUN_18001f968(uVar7,*(undefined4 *)(*(longlong *)(param_1 + -0x38) + uVar10 * 4));
        uVar1 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + -0x30));
    }
    FUN_180020be8();
    *(undefined1 *)(param_1 + -0x5c) = 0;
    if (lVar3 != 0) {
      FUN_1800a36c0(lVar3);
      FUN_1801033d0(lVar3,0x100);
    }
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_18024e330);
  }
  return iVar4;
}

