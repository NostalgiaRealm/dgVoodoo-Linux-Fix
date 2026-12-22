/*
 * FUN_1800556f0 at 1800556f0
 * undefined __cdecl FUN_1800556f0(longlong param_1, longlong param_2)
 * Address ranges: 1800556f0-18005582b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800556f0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  
  lVar1 = param_1 + 0x328;
  lVar9 = 0;
  do {
    lVar8 = lVar9 * 0x60;
    if (*(longlong *)(param_1 + 0x318 + lVar8) != 0) {
      EnterCriticalSection((LPCRITICAL_SECTION)(lVar8 + param_1 + 0x338));
      lVar2 = param_1 + lVar8;
      uVar3 = *(uint *)(lVar1 + lVar8);
      while (uVar7 = uVar3, uVar7 != 0) {
        uVar3 = uVar7 - 1;
        lVar4 = (**(code **)(**(longlong **)(*(longlong *)(lVar2 + 800) + (ulonglong)uVar3 * 8) +
                            0x10))();
        if (lVar4 == param_2) {
          puVar5 = *(undefined8 **)(*(longlong *)(lVar2 + 800) + (ulonglong)uVar3 * 8);
          if (puVar5 != (undefined8 *)0x0) {
            (**(code **)*puVar5)(puVar5,1);
          }
          uVar6 = *(uint *)(lVar1 + lVar8);
          if (uVar3 < uVar6) {
            for (; uVar7 < uVar6; uVar7 = uVar7 + 1) {
              *(undefined8 *)(*(longlong *)(lVar2 + 800) + (ulonglong)(uVar7 - 1) * 8) =
                   *(undefined8 *)(*(longlong *)(lVar2 + 800) + (ulonglong)uVar7 * 8);
              uVar6 = *(uint *)(lVar1 + lVar8);
            }
            *(uint *)(lVar1 + lVar8) = uVar6 - 1;
          }
        }
      }
      lVar4 = *(longlong *)(lVar2 + 0x368);
      while (lVar4 == param_2) {
        Sleep(0);
        lVar4 = *(longlong *)(lVar2 + 0x368);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(lVar8 + param_1 + 0x338));
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 8);
  return;
}

