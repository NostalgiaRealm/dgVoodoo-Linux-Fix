/*
 * FUN_18009e0fc at 18009e0fc
 * undefined __fastcall FUN_18009e0fc(longlong * param_1)
 * Address ranges: 18009e0fc-18009e16d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18009e0fc(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  byte bVar3;
  
  plVar1 = (longlong *)*param_1;
  if (((int)plVar1[7] != 0) && (*(char *)((longlong)plVar1 + 0x4c) != (char)param_1[1])) {
    *(char *)((longlong)plVar1 + 0x4c) = (char)param_1[1];
    for (uVar2 = 0; uVar2 < *(uint *)((longlong)plVar1 + 0x34); uVar2 = uVar2 + 1) {
      bVar3 = 0;
      FUN_1800abc74((longlong)plVar1,*(uint *)((longlong)plVar1 + 0x24),0);
      FUN_1800abcb0((longlong)plVar1,*(uint *)(plVar1 + 5),bVar3);
      (**(code **)(*plVar1 + 0x18))(plVar1,uVar2 * *(int *)((longlong)plVar1 + 0x3c));
    }
  }
  return;
}

