/*
 * FUN_1800264c8 at 1800264c8
 * undefined __fastcall FUN_1800264c8(longlong param_1)
 * Address ranges: 1800264c8-180026679
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800264c8(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  ulonglong uVar7;
  
  FUN_180026768(param_1);
  FUN_180054888(*(longlong *)(param_1 + 0x2e0),param_1 + 0x2d8);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x318) != 0) {
    do {
      lVar3 = *(longlong *)(param_1 + 0x310);
      uVar7 = 0;
      if (*(int *)(*(longlong *)(lVar3 + uVar5 * 8) + 8) != 0) {
        do {
          puVar1 = *(undefined8 **)(**(longlong **)(lVar3 + uVar5 * 8) + uVar7 * 8);
          if (puVar1 != (undefined8 *)0x0) {
            (**(code **)*puVar1)(puVar1,1);
          }
          lVar3 = *(longlong *)(param_1 + 0x310);
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
        } while (uVar6 < *(uint *)(*(longlong *)(lVar3 + uVar5 * 8) + 8));
      }
      puVar1 = *(undefined8 **)(lVar3 + uVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        FUN_18005f508((LPVOID)*puVar1);
        FUN_18005f508(puVar1);
      }
      uVar6 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar6;
    } while (uVar6 < *(uint *)(param_1 + 0x318));
  }
  FUN_18005f508(*(LPVOID *)(param_1 + 0x310));
  plVar2 = *(longlong **)(param_1 + 0x2c8);
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined4 *)(param_1 + 0x2f0) = 0;
  *(undefined4 *)(param_1 + 0x304) = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330);
  uVar6 = *(uint *)(*(longlong *)(param_1 + 0x280) + 0x3338);
  EnterCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x620));
  lVar4 = (ulonglong)uVar6 * 0x18c0;
  if (plVar2 == *(longlong **)(lVar4 + 0xb70 + lVar3)) {
    *(undefined8 *)(lVar4 + 0xb70 + lVar3) = 0;
  }
  (**(code **)(*plVar2 + 0x10))(plVar2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar3 + 0x620));
  uVar6 = *(uint *)(*(longlong *)(param_1 + 0x280) + 0x3338);
  uVar5 = (ulonglong)uVar6;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330);
  FUN_18004de04(lVar3,uVar6,*(longlong **)(param_1 + 0x2c0));
  FUN_18004db1c(lVar3,uVar5,2,param_1 + 0x2a0,param_1 + 0x2b0);
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined1 *)(param_1 + 600) = 0;
  return;
}

