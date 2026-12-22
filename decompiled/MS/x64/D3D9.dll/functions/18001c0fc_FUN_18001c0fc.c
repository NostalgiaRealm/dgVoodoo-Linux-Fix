/*
 * FUN_18001c0fc at 18001c0fc
 * undefined __fastcall FUN_18001c0fc(longlong param_1, uint param_2)
 * Address ranges: 18001c0fc-18001c232
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001c0fc(longlong param_1,uint param_2)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x358);
  uVar6 = (ulonglong)param_2;
  uVar5 = 0;
  while (*(uint *)(lVar1 + uVar5 * 4) != param_2) {
    uVar4 = (int)uVar5 + 1;
    uVar5 = (ulonglong)uVar4;
    if (7 < uVar4) {
      if (uVar4 == 8) {
        uVar4 = *(uint *)(param_1 + 0x360);
        uVar5 = 8;
        if (8 < uVar4) {
          do {
            uVar8 = (int)uVar5 + 1;
            uVar6 = (ulonglong)uVar8;
            if (*(uint *)(lVar1 + uVar5 * 4) == param_2) {
              if (uVar8 < uVar4) {
                do {
                  iVar2 = (int)uVar6;
                  lVar1 = uVar6 * 4;
                  uVar4 = iVar2 + 1;
                  uVar6 = (ulonglong)uVar4;
                  *(undefined4 *)(*(longlong *)(param_1 + 0x358) + (ulonglong)(iVar2 - 1) * 4) =
                       *(undefined4 *)(*(longlong *)(param_1 + 0x358) + lVar1);
                } while (uVar4 < *(uint *)(param_1 + 0x360));
              }
              *(int *)(param_1 + 0x360) = *(int *)(param_1 + 0x360) + -1;
              return;
            }
            uVar5 = uVar6;
          } while (uVar8 < uVar4);
        }
      }
      return;
    }
  }
  if (*(uint *)(param_1 + 0x360) < 9) {
    *(undefined4 *)(lVar1 + uVar5 * 4) = 0xffffffff;
    (**(code **)(**(longlong **)(param_1 + 0x28) + 200))(*(longlong **)(param_1 + 0x28),uVar5,0);
    return;
  }
  uVar8 = *(uint *)(param_1 + 0x360) - 1;
  uVar4 = 0;
  *(uint *)(param_1 + 0x360) = uVar8;
  *(undefined4 *)(lVar1 + uVar5 * 4) = *(undefined4 *)(lVar1 + (ulonglong)uVar8 * 4);
  uVar8 = *(uint *)(param_1 + 0x328);
  if (uVar8 == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 800);
  uVar9 = uVar8;
  do {
    uVar7 = uVar9 + uVar4 >> 1;
    uVar5 = *(ulonglong *)(lVar1 + (ulonglong)uVar7 * 0x78);
    uVar3 = uVar7;
    if (uVar5 <= uVar6) {
      if (uVar6 <= uVar5) break;
      uVar4 = uVar7 + 1;
      uVar3 = uVar9;
      uVar7 = uVar4;
    }
    uVar9 = uVar3;
  } while (uVar9 != uVar4);
  if (uVar7 == uVar8) {
    return;
  }
  if (*(ulonglong *)((ulonglong)uVar7 * 0x78 + lVar1) != uVar6) {
    return;
  }
  if (lVar1 + 0xc + (ulonglong)uVar7 * 0x78 == 0) {
    return;
  }
  (**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))();
  return;
}

