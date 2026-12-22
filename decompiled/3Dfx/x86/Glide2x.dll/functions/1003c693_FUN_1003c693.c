/*
 * FUN_1003c693 at 1003c693
 * undefined __fastcall FUN_1003c693(undefined4 * param_1)
 * Address ranges: 1003c693-1003c701
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1003c693(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100543c0;
  FUN_1003c9d4(param_1);
  piVar1 = param_1 + 0xd;
  for (uVar3 = 0; uVar3 < (uint)param_1[0xe]; uVar3 = uVar3 + 1) {
    piVar2 = *(int **)(*piVar1 + uVar3 * 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    FUN_10050076(*(LPVOID *)(*piVar1 + 4 + uVar3 * 8));
  }
  thunk_FUN_10050076((LPVOID)*piVar1);
  *piVar1 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[6] = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10038fa7(param_1 + 0x10);
  thunk_FUN_10050076((LPVOID)*piVar1);
  return;
}

