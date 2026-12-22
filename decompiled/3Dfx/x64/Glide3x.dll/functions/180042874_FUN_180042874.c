/*
 * FUN_180042874 at 180042874
 * undefined __fastcall FUN_180042874(longlong * param_1)
 * Address ranges: 180042874-180042924
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180042874(longlong *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar3 = 0;
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    do {
      plVar1 = *(longlong **)(param_1[3] + 0x10 + uVar3 * 0x18);
      for (uVar4 = 0; (uint)uVar4 < *(uint *)(plVar1 + 1); uVar4 = (ulonglong)((uint)uVar4 + 1)) {
        FUN_18004404c(*param_1,*(ulonglong *)(*plVar1 + 0xa0 + uVar4 * 0xa8),(undefined *)0x0,'\x01'
                     );
        (**(code **)(**(longlong **)(*plVar1 + 0xa0 + uVar4 * 0xa8) + 0x10))();
      }
      uVar5 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar5;
    } while (uVar5 < *(uint *)((longlong)param_1 + 0x24));
    for (uVar3 = 0; (uint)uVar3 < *(uint *)((longlong)param_1 + 0x24);
        uVar3 = (ulonglong)((uint)uVar3 + 1)) {
      puVar2 = *(undefined8 **)(param_1[3] + 0x10 + uVar3 * 0x18);
      if (puVar2 != (undefined8 *)0x0) {
        FUN_18005f508((LPVOID)*puVar2);
        FUN_18005f508(puVar2);
      }
    }
  }
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  return;
}

