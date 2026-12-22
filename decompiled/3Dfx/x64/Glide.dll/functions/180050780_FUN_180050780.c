/*
 * FUN_180050780 at 180050780
 * undefined __fastcall FUN_180050780(longlong param_1, longlong param_2)
 * Address ranges: 180050780-1800507e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050780(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint local_28 [8];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x6c8) != 0) {
    FUN_180056474(param_1,param_2,local_28);
    for (; (uint)uVar2 < *(uint *)(param_1 + 0x6c8); uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar2 * 8);
      (**(code **)(*plVar1 + 0x28))(plVar1,*(undefined4 *)(param_2 + 0x10),param_2,local_28);
    }
  }
  return;
}

