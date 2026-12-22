/*
 * FUN_180081fb0 at 180081fb0
 * undefined FUN_180081fb0(void)
 * Address ranges: 180081fb0-18008228b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180081fb0(longlong param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined1 auVar8 [16];
  
  if (*(longlong *)(param_1 + 0x1cf60) != 0) {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x1d0f4) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1d0e8) + uVar4 * 0x18 + 0x10) + 0x10)
        )();
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1d0f4));
    }
    *(undefined4 *)(param_1 + 0x1d0f4) = 0;
    uVar4 = 0;
    if (*(int *)(param_1 + 0x1d0d0) != 0) {
      if (*(int *)(param_1 + 0x1d0d0) == 0) {
        puVar2 = (undefined8 *)&DAT_00000008;
        goto LAB_180082078;
      }
      do {
        puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x1d0c8) + uVar4 * 0x18 + 0x10);
LAB_180082078:
        lVar3 = *(longlong *)(param_1 + 0x1d0d8);
        plVar5 = (longlong *)*puVar2;
        lVar6 = lVar3 + (ulonglong)*(uint *)(param_1 + 0x1d0e0) * 0x18c0;
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar3 + 0x620);
        if (plVar5 == *(longlong **)(lVar6 + 0xbb0)) {
          *(undefined8 *)(lVar6 + 0xbb0) = 0;
        }
        (**(code **)(*plVar5 + 0x10))(plVar5);
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar3 + 0x620);
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1d0d0));
    }
    thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x1d0c0));
    *(undefined8 *)(param_1 + 0x1d0c0) = 0;
    *(undefined4 *)(param_1 + 0x1d0d0) = 0;
    uVar4 = 0;
    *(undefined8 *)(param_1 + 0x1d0c8) = 0;
    *(undefined4 *)(param_1 + 0x1d0d4) = 0;
    if (*(int *)(param_1 + 0x1d524) != 0) {
      do {
        lVar3 = *(longlong *)(param_1 + 0x1d518) + uVar4 * 0x48;
        plVar7 = *(longlong **)(lVar3 + 0x40);
        plVar5 = *(longlong **)(lVar3 + 0x38);
        if (plVar7 != (longlong *)0x0) {
          (**(code **)(*plVar7 + 0x10))();
        }
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x10))();
        }
        uVar1 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x1d524));
    }
    *(undefined4 *)(param_1 + 0x1d524) = 0;
    if (*(longlong *)(param_1 + 0x1d548) != 0) {
      FUN_1800dd450(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
      *(undefined8 *)(param_1 + 0x1d548) = 0;
    }
    if (*(longlong **)(param_1 + 0x1d540) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x1d540) + 0x10))();
      *(undefined8 *)(param_1 + 0x1d540) = 0;
    }
    lVar3 = 0;
    do {
      if (*(longlong *)(param_1 + 0x1d308 + lVar3 * 8) != 0) {
        FUN_1800dd450(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
        *(undefined8 *)(param_1 + 0x1d308 + lVar3 * 8) = 0;
      }
      plVar5 = *(longlong **)(param_1 + 0x1d108 + lVar3 * 8);
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x10))();
        *(undefined8 *)(param_1 + 0x1d108 + lVar3 * 8) = 0;
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != 0x40);
    FUN_1800dd500(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68),
                  *(undefined8 *)(param_1 + 0x1d508));
    *(undefined8 *)(param_1 + 0x1d508) = 0;
    auVar8 = (**(code **)(**(longlong **)(param_1 + 0x1d510) + 0x10))();
    *(undefined8 *)(param_1 + 0x1d510) = 0;
    auVar8 = FUN_1800dd098(auVar8._0_8_,auVar8._8_8_,0x28,param_1 + 0x1cf70);
    FUN_1800dd238(auVar8._0_8_,auVar8._8_8_,1,param_1 + 0x1d0b0,param_1 + 0x1d0b8);
    FUN_1800012e0(*(longlong *)(param_1 + 0x1cf60) + 0x618,0,param_1);
    FUN_1800def18(*(undefined8 *)(param_1 + 0x1cf60),*(undefined4 *)(param_1 + 0x68));
    FUN_1800dcf10(*(undefined8 *)(param_1 + 0x1cf60));
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
  }
  return;
}

