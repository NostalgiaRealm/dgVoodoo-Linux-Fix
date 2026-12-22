/*
 * FUN_1800502cc at 1800502cc
 * undefined __fastcall FUN_1800502cc(longlong param_1, longlong param_2)
 * Address ranges: 1800502cc-18005032c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800502cc(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint local_28 [8];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x6c8) != 0) {
    FUN_180055fc0(param_1,param_2,local_28);
    for (; (uint)uVar2 < *(uint *)(param_1 + 0x6c8); uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar2 * 8);
      (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_2 + 0x10),param_2,local_28);
    }
  }
  return;
}

