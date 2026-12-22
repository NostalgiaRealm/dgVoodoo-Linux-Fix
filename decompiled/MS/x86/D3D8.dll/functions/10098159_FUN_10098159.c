/*
 * FUN_10098159 at 10098159
 * undefined __fastcall FUN_10098159(undefined4 * param_1)
 * Address ranges: 10098159-100981c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10098159(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100b6318;
  FUN_1009849a(param_1);
  piVar1 = param_1 + 0xd;
  for (uVar3 = 0; uVar3 < (uint)param_1[0xe]; uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(*piVar1 + uVar3 * 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_100ae36c(*(LPVOID *)(*piVar1 + 4 + uVar3 * 8));
  }
  thunk_FUN_100ae36c((LPVOID)*piVar1);
  *piVar1 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[6] = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10007c6d(param_1 + 0x10);
  thunk_FUN_100ae36c((LPVOID)*piVar1);
  return;
}

