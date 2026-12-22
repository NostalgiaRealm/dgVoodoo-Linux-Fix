/*
 * FUN_18003de30 at 18003de30
 * undefined __fastcall FUN_18003de30(undefined8 * param_1)
 * Address ranges: 18003de30-18003df2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003de30(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  
  uVar4 = *(uint *)(param_1 + 2);
  for (uVar7 = 0; (uint)uVar7 < uVar4; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
    lVar5 = uVar7 * 0x2f0;
    lVar1 = param_1[1];
    plVar8 = (longlong *)(lVar1 + 0x10 + lVar5);
    lVar6 = 0;
    do {
      plVar2 = *(longlong **)(lVar1 + 0x28 + lVar5 + lVar6 * 0x50);
      if (plVar2 != (longlong *)0x0) {
        FUN_1800d9ec0(param_1[3],*(uint *)(param_1 + 4),plVar2);
        FUN_1800d9ec0(param_1[3],*(uint *)(param_1 + 4),
                      *(longlong **)(lVar1 + 0x30 + lVar5 + lVar6 * 0x50));
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != 8);
    FUN_1800f9cf0(*(LPVOID *)(lVar1 + 0x18 + lVar5));
    FUN_18003e8f8(*plVar8,param_1[3],*(uint *)(param_1 + 4));
    puVar3 = (undefined8 *)*plVar8;
    if (puVar3 != (undefined8 *)0x0) {
      FUN_18003e8d4(puVar3);
      FUN_1800f9cf0(puVar3);
    }
    uVar4 = *(uint *)(param_1 + 2);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  FUN_1800f9cf0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

