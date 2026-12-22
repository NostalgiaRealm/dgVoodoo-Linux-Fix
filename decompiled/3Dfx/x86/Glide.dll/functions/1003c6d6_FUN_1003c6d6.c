/*
 * FUN_1003c6d6 at 1003c6d6
 * undefined __fastcall FUN_1003c6d6(undefined4 * param_1)
 * Address ranges: 1003c6d6-1003c736
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003c6d6(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_100553b8;
  if (param_1[4] != 0) {
    FUN_1003c7e4(param_1,param_1[6]);
    for (uVar3 = 0; uVar3 < (uint)param_1[4]; uVar3 = uVar3 + 1) {
      piVar2 = *(int **)(*piVar1 + 0xc + uVar3 * 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    thunk_FUN_100503f6((LPVOID)*piVar1);
    *piVar1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    CloseHandle((HANDLE)param_1[0xb]);
    param_1[0xb] = 0;
  }
  thunk_FUN_100503f6((LPVOID)*piVar1);
  return;
}

