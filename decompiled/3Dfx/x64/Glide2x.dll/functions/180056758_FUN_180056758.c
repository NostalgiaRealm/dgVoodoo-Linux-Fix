/*
 * FUN_180056758 at 180056758
 * undefined __fastcall FUN_180056758(longlong param_1, ulonglong * param_2)
 * Address ranges: 180056758-180056795
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180056758(longlong param_1,ulonglong *param_2)

{
  *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) - (int)param_2[2];
  FUN_180043108(*(longlong **)(param_1 + 0x38),*param_2,'\x01');
  (**(code **)(*(longlong *)*param_2 + 0x10))();
  FUN_18005d7d0((LPVOID)param_2[3]);
  FUN_18005d7d0((LPVOID)param_2[4]);
  return;
}

