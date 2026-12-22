/*
 * FUN_18008b3f8 at 18008b3f8
 * undefined __fastcall FUN_18008b3f8(longlong param_1)
 * Address ranges: 18008b3f8-18008b59c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008b3f8(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  uint uVar4;
  
  if (*(longlong *)(param_1 + 0x1cf60) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x1d0f4) != 0) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0x1d0e8) + 0x10 + uVar3 * 0x18) + 0x10)
        )();
        uVar4 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x1d0f4));
    }
    *(undefined4 *)(param_1 + 0x1d0f4) = 0;
    FUN_1800882c4((undefined8 *)(param_1 + 0x1d0c0));
    for (uVar3 = 0; (uint)uVar3 < *(uint *)(param_1 + 0x1d524); uVar3 = (ulonglong)((uint)uVar3 + 1)
        ) {
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x1d518) + 0x40 + uVar3 * 0x48);
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x1d518) + 0x38 + uVar3 * 0x48);
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x10))();
      }
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
      }
    }
    *(undefined4 *)(param_1 + 0x1d524) = 0;
    if (*(longlong **)(param_1 + 0x1d548) != (longlong *)0x0) {
      FUN_1800d9d74(*(longlong *)(param_1 + 0x1cf60),*(uint *)(param_1 + 0x68),
                    *(longlong **)(param_1 + 0x1d548));
      *(undefined8 *)(param_1 + 0x1d548) = 0;
    }
    if (*(longlong **)(param_1 + 0x1d540) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(param_1 + 0x1d540) + 0x10))();
      *(undefined8 *)(param_1 + 0x1d540) = 0;
    }
    FUN_180089254(param_1);
    uVar3 = (ulonglong)*(uint *)(param_1 + 0x68);
    FUN_1800d9dfc(*(longlong *)(param_1 + 0x1cf60),*(uint *)(param_1 + 0x68),
                  *(longlong **)(param_1 + 0x1d508));
    plVar2 = *(longlong **)(param_1 + 0x1d510);
    *(undefined8 *)(param_1 + 0x1d508) = 0;
    (**(code **)(*plVar2 + 0x10))();
    *(undefined8 *)(param_1 + 0x1d510) = 0;
    FUN_1800d96c8(plVar2,uVar3,0x28,param_1 + 0x1cf70);
    FUN_1800d98a8(plVar2,uVar3,1,param_1 + 0x1d0b0,param_1 + 0x1d0b8);
    plVar2 = (longlong *)(*(longlong *)(param_1 + 0x1cf60) + 0x618);
    LOCK();
    if (param_1 == *plVar2) {
      *plVar2 = 0;
    }
    UNLOCK();
    FUN_1800db550(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68));
    FUN_1800dc8c0(*(longlong **)(param_1 + 0x1cf60));
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
  }
  return;
}

