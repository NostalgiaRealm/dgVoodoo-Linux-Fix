/*
 * FUN_1800a37f0 at 1800a37f0
 * undefined FUN_1800a37f0(void)
 * Address ranges: 1800a37f0-1800a3a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a37f0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  lVar7 = 0;
  if (param_1 != 0) {
    lVar7 = param_1 + 0x88;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x98) != 0) {
    do {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x90) + uVar6 * 8);
      (**(code **)(*plVar3 + 8))(plVar3,lVar7);
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x98));
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar6 * 4);
      thunk_FUN_1801033d0((&DAT_180253368)[uVar5 * 5]);
      (&DAT_180253368)[uVar5 * 5] = 0;
      (&DAT_180253370)[uVar5 * 5] = 0;
      thunk_FUN_1801033d0((&DAT_180253378)[uVar5 * 5]);
      (&DAT_180253378)[uVar5 * 5] = 0;
      (&DAT_180253380)[uVar5 * 5] = 0;
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x70));
  }
  thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x20));
  thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x18));
  thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x28));
  thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x30));
  thunk_FUN_1801033d0(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  uVar6 = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (*(int *)(param_1 + 0x70) != 0) {
    do {
      if (((*(char *)(param_1 + 0x46 + uVar6) != '\0') && ((&DAT_180253888)[uVar6 * 0x96] != 0)) &&
         (iVar2 = FUN_180001590(&DAT_180253888 + uVar6 * 0x96), iVar2 == 0)) {
        (**(code **)(*(longlong *)(&DAT_180253880)[uVar6 * 0x4b] + 0x10))();
        puVar4 = (undefined8 *)(&DAT_180253880)[uVar6 * 0x4b];
        if (puVar4 != (undefined8 *)0x0) {
          (**(code **)*puVar4)(puVar4,1);
        }
        (&DAT_180253880)[uVar6 * 0x4b] = 0;
      }
      uVar5 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x68) + uVar6 * 4);
      iVar2 = FUN_180001590(&DAT_180253878 + uVar5 * 0x96);
      if (iVar2 == 0) {
        lVar7 = *(longlong *)(&DAT_180253a60 + uVar5 * 600);
        if (lVar7 != 0) {
          FUN_180021000(lVar7);
          FUN_1801033d0(lVar7,0xb8);
        }
        plVar3 = (longlong *)(&DAT_180253870)[uVar5 * 0x4b];
        *(undefined8 *)(&DAT_180253a60 + uVar5 * 600) = 0;
        iVar2 = 0;
        lVar7 = 0;
        do {
          if ((longlong *)(&DAT_180253870)[lVar7 * 0x4b] == plVar3) {
            iVar2 = (&DAT_180253878)[lVar7 * 0x96] + iVar2;
          }
          lVar7 = lVar7 + 1;
        } while (lVar7 != 0x20);
        if (iVar2 == 0) {
          (**(code **)(*plVar3 + 0x18))();
          (**(code **)(*(longlong *)(&DAT_180253870)[uVar5 * 0x4b] + 8))();
        }
        (&DAT_180253870)[uVar5 * 0x4b] = 0;
        thunk_FUN_1801033d0((&DAT_180253a98)[uVar5 * 0x4b]);
        (&DAT_180253a98)[uVar5 * 0x4b] = 0;
        (&DAT_180253aa0)[uVar5 * 0x4b] = 0;
        thunk_FUN_1801033d0((&DAT_180253aa8)[uVar5 * 0x4b]);
        (&DAT_180253aa8)[uVar5 * 0x4b] = 0;
        (&DAT_180253ab0)[uVar5 * 0x4b] = 0;
        thunk_FUN_1801033d0((&DAT_180253ab8)[uVar5 * 0x4b]);
        (&DAT_180253ab8)[uVar5 * 0x4b] = 0;
        (&DAT_180253ac0)[uVar5 * 0x4b] = 0;
      }
      uVar1 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x70));
  }
  iVar2 = FUN_180001590(&DAT_18024de54);
  if ((iVar2 == 0) && (DAT_18024de58 != 0)) {
    (*__imp_KERNEL32_dll_RemoveVectoredExceptionHandler)();
    (*__imp_KERNEL32_dll_RemoveVectoredContinueHandler)(DAT_18024de68);
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}

