/*
 * FUN_100520fb at 100520fb
 * undefined __fastcall FUN_100520fb(undefined4 * param_1)
 * Address ranges: 100520fb-1005215b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100520fb(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_10066f9c;
  if (param_1[4] != 0) {
    FUN_10052209(param_1,param_1[6]);
    for (uVar3 = 0; uVar3 < (uint)param_1[4]; uVar3 = uVar3 + 1) {
      piVar2 = *(int **)(*piVar1 + 0xc + uVar3 * 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    thunk_FUN_10061061((LPVOID)*piVar1);
    *piVar1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    CloseHandle((HANDLE)param_1[0xb]);
    param_1[0xb] = 0;
  }
  thunk_FUN_10061061((LPVOID)*piVar1);
  return;
}

