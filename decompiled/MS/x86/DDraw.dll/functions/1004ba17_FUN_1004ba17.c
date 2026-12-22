/*
 * FUN_1004ba17 at 1004ba17
 * undefined __fastcall FUN_1004ba17(undefined4 * param_1)
 * Address ranges: 1004ba17-1004ba85
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004ba17(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_10066a04;
  FUN_1004bd58(param_1);
  piVar1 = param_1 + 0xd;
  for (uVar3 = 0; uVar3 < (uint)param_1[0xe]; uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(*piVar1 + uVar3 * 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_10061061(*(LPVOID *)(*piVar1 + 4 + uVar3 * 8));
  }
  thunk_FUN_10061061((LPVOID)*piVar1);
  *piVar1 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[6] = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_1000a444(param_1 + 0x10);
  thunk_FUN_10061061((LPVOID)*piVar1);
  return;
}

