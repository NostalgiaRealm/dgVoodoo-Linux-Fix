/*
 * FUN_10023f3d at 10023f3d
 * undefined __fastcall FUN_10023f3d(undefined4 * param_1)
 * Address ranges: 10023f3d-10023f66
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10023f3d(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_100b184c;
  FUN_100260dc((int)(param_1 + 1));
  (**(code **)(*(int *)param_1[2] + 0x10))();
  *param_1 = &PTR_LAB_100b1d60;
  thunk_FUN_100ad7ec((LPVOID)param_1[3]);
  return;
}

