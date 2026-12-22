/*
 * FUN_180060208 at 180060208
 * undefined __cdecl FUN_180060208(longlong param_1, longlong param_2)
 * Address ranges: 180060208-18006037f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060208(longlong param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong local_50 [2];
  
  uVar3 = *(uint *)(param_2 + 0xd98);
  if (uVar3 != 0xffffffff) {
    lVar7 = *(longlong *)(param_1 + (ulonglong)*(uint *)(param_2 + 0x10) * 0x1b00 + 0x2278);
    EnterCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
    uVar2 = uVar3 & 0xffff;
    uVar1 = uVar2 + 2;
    if (uVar2 < uVar1) {
      lVar6 = *(longlong *)(*(longlong *)(lVar7 + 0x50) + (ulonglong)(uVar3 >> 0x10) * 0x10 + 8);
      do {
        uVar5 = -1L << ((ulonglong)uVar2 & 0x3f);
        uVar3 = (uVar2 & 0xffffffc0) + 0x40;
        if (uVar1 < uVar3) {
          uVar5 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar1 & 0x3f) & uVar5;
        }
        *(ulonglong *)(lVar6 + (ulonglong)(uVar2 >> 6) * 8) =
             *(ulonglong *)(lVar6 + (ulonglong)(uVar2 >> 6) * 8) & (uVar5 ^ 0xffffffffffffffff);
        uVar2 = uVar3;
      } while (uVar3 < uVar1);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(lVar7 + 0x28));
    lVar7 = param_2 + 0xd88;
    lVar6 = 0;
    do {
      local_50[0] = *(ulonglong *)(lVar7 + lVar6 * 8);
      plVar8 = *(longlong **)(param_1 + 0x1b900);
      EnterCriticalSection((LPCRITICAL_SECTION)(plVar8 + 5));
      lVar4 = FUN_180048978(plVar8,local_50);
      if (lVar4 != 0) {
        FUN_180047920(lVar4,lVar4,0);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(plVar8 + 5));
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    lVar6 = 0;
    do {
      FUN_18004afb0(param_1,*(longlong **)(lVar7 + lVar6 * 8));
      *(undefined8 *)(lVar7 + lVar6 * 8) = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 2);
    (**(code **)(**(longlong **)(param_2 + 0xd80) + 0x10))();
    *(undefined8 *)(param_2 + 0xd80) = 0;
    *(undefined4 *)(param_2 + 0xd98) = 0xffffffff;
  }
  return;
}

