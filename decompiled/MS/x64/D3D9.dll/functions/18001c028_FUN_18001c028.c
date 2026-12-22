/*
 * FUN_18001c028 at 18001c028
 * undefined __fastcall FUN_18001c028(longlong param_1, uint param_2)
 * Address ranges: 18001c028-18001c0f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c028(longlong param_1,uint param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint local_res10 [2];
  
  uVar6 = 0;
  lVar1 = *(longlong *)(param_1 + 0x358);
  while (local_res10[0] = param_2, *(int *)(lVar1 + uVar6 * 4) != -1) {
    uVar5 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar5;
    if (7 < uVar5) {
      if (uVar5 == 8) {
        FUN_180004584((longlong *)(param_1 + 0x358),local_res10);
        return;
      }
      return;
    }
  }
  *(uint *)(lVar1 + uVar6 * 4) = param_2;
  uVar8 = 0;
  uVar5 = *(uint *)(param_1 + 0x328);
  if (uVar5 != 0) {
    lVar1 = *(longlong *)(param_1 + 800);
    uVar9 = (ulonglong)param_2;
    uVar7 = uVar5;
    do {
      uVar4 = uVar7 + uVar8 >> 1;
      uVar2 = *(ulonglong *)(lVar1 + (ulonglong)uVar4 * 0x78);
      uVar3 = uVar4;
      if (uVar2 <= uVar9) {
        if (uVar9 <= uVar2) break;
        uVar4 = uVar4 + 1;
        uVar8 = uVar4;
        uVar3 = uVar7;
      }
      uVar7 = uVar3;
    } while (uVar7 != uVar8);
    if (((uVar4 != uVar5) && (*(ulonglong *)((ulonglong)uVar4 * 0x78 + lVar1) == uVar9)) &&
       (lVar1 + 0xc + (ulonglong)uVar4 * 0x78 != 0)) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))(*(longlong **)(param_1 + 0x28),uVar6);
    }
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 200))(*(longlong **)(param_1 + 0x28),uVar6,1);
  return;
}

