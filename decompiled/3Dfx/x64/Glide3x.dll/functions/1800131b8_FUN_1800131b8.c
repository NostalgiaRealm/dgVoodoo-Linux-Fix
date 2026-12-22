/*
 * FUN_1800131b8 at 1800131b8
 * undefined __fastcall FUN_1800131b8(longlong * param_1)
 * Address ranges: 1800131b8-1800132d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800131b8(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  uint uVar6;
  
  RemoveVectoredExceptionHandler((PVOID)param_1[0x27]);
  DAT_18006ca60 = 0;
  lVar1 = *(longlong *)(param_1[1] + 0x29f0);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  uVar5 = 0;
  if (*(uint *)(lVar1 + 0x660) != 0) {
    do {
      uVar4 = (uint)uVar5;
      if (*(longlong **)(*(longlong *)(lVar1 + 0x658) + uVar5 * 8) == param_1) {
        if (uVar4 != 0xffffffff) {
          for (uVar5 = 0; (uint)uVar5 < *(uint *)(lVar1 + 0x650);
              uVar5 = (ulonglong)((uint)uVar5 + 1)) {
            lVar2 = *(longlong *)(*(longlong *)(lVar1 + 0x648) + uVar5 * 8);
            if (*(longlong **)(lVar2 + 0xd70) == param_1) {
              *(undefined8 *)(lVar2 + 0xd70) = 0;
            }
          }
          uVar3 = *(uint *)(lVar1 + 0x660);
          if (uVar4 < uVar3) {
            while( true ) {
              uVar6 = uVar4 + 1;
              if (uVar3 <= uVar6) break;
              *(undefined8 *)(*(longlong *)(lVar1 + 0x658) + (ulonglong)uVar4 * 8) =
                   *(undefined8 *)(*(longlong *)(lVar1 + 0x658) + (ulonglong)uVar6 * 8);
              uVar3 = *(uint *)(lVar1 + 0x660);
              uVar4 = uVar6;
            }
            *(uint *)(lVar1 + 0x660) = uVar3 - 1;
          }
        }
        break;
      }
      uVar5 = (ulonglong)(uVar4 + 1);
    } while (uVar4 + 1 < *(uint *)(lVar1 + 0x660));
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  (**(code **)(*param_1 + 0x20))(param_1);
  FUN_180051198(*(longlong **)(param_1[1] + 0x29f0),*(longlong *)(param_1[1] + 0xa0),
                (longlong)param_1);
  param_1[2] = 0;
  return;
}

