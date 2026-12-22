/*
 * FUN_180050330 at 180050330
 * undefined __fastcall FUN_180050330(longlong param_1, longlong param_2)
 * Address ranges: 180050330-180050390
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050330(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  uint local_28 [8];
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x6c8) != 0) {
    FUN_180055fc0(param_1,param_2,local_28);
    for (; (uint)uVar2 < *(uint *)(param_1 + 0x6c8); uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x6c0) + uVar2 * 8);
      (**(code **)(*plVar1 + 0x30))(plVar1,*(undefined4 *)(param_2 + 0x10),param_2,local_28);
    }
  }
  return;
}

