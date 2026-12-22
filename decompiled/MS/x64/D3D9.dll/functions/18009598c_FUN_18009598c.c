/*
 * FUN_18009598c at 18009598c
 * undefined __fastcall FUN_18009598c(longlong param_1)
 * Address ranges: 18009598c-180095c3c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009598c(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (*(longlong *)(param_1 + 0x1cf60) != 0) {
    FUN_180093278((undefined8 *)(param_1 + 0x1d178));
    FUN_1800f91e0(*(longlong *)(param_1 + 0x1cf68) + 0x12c0);
    FUN_1800e0ec4(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 8,'\0');
    plVar3 = *(longlong **)(param_1 + 0x1d1a0);
    if (plVar3 != (longlong *)0x0) {
      FUN_1800e840c(*(longlong **)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),(ulonglong)plVar3,
                    '\x01');
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
    uVar1 = *(uint *)(param_1 + 0x1d1a8);
    *(undefined8 *)(param_1 + 0x1d1a0) = 0;
    if (uVar1 != 0xffffffff) {
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1970);
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
      FUN_1800df8a8(lVar4,uVar1,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar4 + 0x28));
    }
    plVar3 = *(longlong **)(param_1 + 0x1cf70);
    if (plVar3 != (longlong *)0x0) {
      FUN_1800e840c(*(longlong **)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),(ulonglong)plVar3,
                    '\x01');
      (**(code **)(*plVar3 + 0x10))(plVar3);
    }
    lVar4 = (ulonglong)*(uint *)(param_1 + 0x68) * 0x1b00;
    *(undefined8 *)(param_1 + 0x1cf70) = 0;
    *(longlong *)(param_1 + 0x1cf68) = *(longlong *)(param_1 + 0x1cf60) + 0x900 + lVar4;
    FUN_1800e5ae4((longlong *)(*(longlong *)(param_1 + 0x1cf60) + 0x2318 + lVar4),
                  *(longlong *)(param_1 + 0x1d170));
    FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x1d170));
    *(undefined8 *)(param_1 + 0x1d170) = 0;
    if (*(undefined8 **)(param_1 + 0x1d018) != (undefined8 *)0x0) {
      FUN_1800423f0(*(undefined8 **)(param_1 + 0x1d018),1);
    }
    *(undefined8 *)(param_1 + 0x1d018) = 0;
    if (*(undefined8 **)(param_1 + 0x1d020) != (undefined8 *)0x0) {
      FUN_1800423f0(*(undefined8 **)(param_1 + 0x1d020),1);
    }
    *(undefined8 *)(param_1 + 0x1d020) = 0;
    lVar4 = *(longlong *)(param_1 + 0x1d168);
    if (lVar4 != 0) {
      FUN_1800e5844((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1a18),lVar4);
    }
    lVar4 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 0x1d028 + lVar4 * 8);
      if (lVar2 != 0) {
        FUN_1800e5844((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1a18),lVar2);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x28);
    FUN_1800e57a4((longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1a18),
                  *(longlong *)(param_1 + 0x1cf78));
    if (*(ulonglong *)(param_1 + 0x1cf78) != 0) {
      FUN_1800e8274(*(longlong *)(*(longlong *)(param_1 + 0x1cf60) + 0x1b900),
                    *(ulonglong *)(param_1 + 0x1cf78),(undefined *)0x0,'\x01');
    }
    plVar3 = *(longlong **)(param_1 + 0x1cf78);
    (**(code **)(*plVar3 + 0x10))();
    *(undefined8 *)(param_1 + 0x1cf78) = 0;
    FUN_1800e482c(plVar3,1,param_1 + 0x1d168);
    FUN_1800e482c(plVar3,0x28,param_1 + 0x1d028);
    plVar3 = (longlong *)(*(longlong *)(param_1 + 0x1cf60) + 0x618);
    LOCK();
    if (param_1 == *plVar3) {
      *plVar3 = 0;
    }
    UNLOCK();
    FUN_1800efc3c(*(longlong *)(param_1 + 0x1cf60),*(uint *)(param_1 + 0x68));
    FUN_1800dc8c0(*(longlong **)(param_1 + 0x1cf60));
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
    CloseHandle(*(HANDLE *)(param_1 + 0x1d1c0));
    *(undefined8 *)(param_1 + 0x1d1c0) = 0;
  }
  return;
}

