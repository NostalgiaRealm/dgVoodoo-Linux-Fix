/*
 * FUN_100975d5 at 100975d5
 * undefined __fastcall FUN_100975d5(undefined4 * param_1)
 * Address ranges: 100975d5-10097646
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100975d5(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100b4e78;
  FUN_1009795a(param_1);
  uVar3 = 0;
  piVar1 = param_1 + 0xd;
  if (param_1[0xe] != 0) {
    do {
      piVar2 = *(int **)(*piVar1 + uVar3 * 8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2);
      }
      FUN_100ad7ec(*(LPVOID *)(*piVar1 + 4 + uVar3 * 8));
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0xe]);
  }
  thunk_FUN_100ad7ec((LPVOID)*piVar1);
  *piVar1 = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[6] = 0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 7));
  FUN_10007cde(param_1 + 0x10);
  thunk_FUN_100ad7ec((LPVOID)*piVar1);
  return;
}

