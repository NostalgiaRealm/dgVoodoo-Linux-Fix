/*
 * FUN_1000699b at 1000699b
 * undefined __fastcall FUN_1000699b(undefined4 * param_1)
 * Address ranges: 1000699b-10006a35
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000699b(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_1[2] != 0) {
    do {
      iVar1 = param_1[5];
      piVar2 = *(int **)(param_1[1] + 0xc + uVar4 * 0x10);
      iVar3 = param_1[4];
      EnterCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x4a0));
      if (piVar2 == *(int **)(iVar1 * 0x1510 + 0x7f4 + iVar3)) {
        *(undefined4 *)(iVar1 * 0x1510 + 0x7f4 + iVar3) = 0;
      }
      (**(code **)(*piVar2 + 8))(piVar2);
      LeaveCriticalSection((LPCRITICAL_SECTION)(iVar3 + 0x4a0));
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[2]);
  }
  thunk_FUN_10061061((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

