/*
 * FUN_1001f1de at 1001f1de
 * undefined __fastcall FUN_1001f1de(int param_1)
 * Address ranges: 1001f1de-1001f28d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1001f1de(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_ECX;
  
  FUN_1001f3c3(param_1);
  FUN_1001f791(param_1 + 0x214);
  piVar1 = *(int **)(param_1 + 0x20c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x1e8) + 0x3300);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1e8) + 0x3304);
  EnterCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x4a0));
  iVar3 = iVar3 * 0x1510;
  if (piVar1 == *(int **)(iVar3 + 0x7c4 + iVar2)) {
    *(undefined4 *)(iVar3 + 0x7c4 + iVar2) = 0;
  }
  (**(code **)(*piVar1 + 8))(piVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar2 + 0x4a0));
  FUN_10044883(*(void **)(*(int *)(param_1 + 0x1e8) + 0x3300),
               *(int *)(*(int *)(param_1 + 0x1e8) + 0x3304),*(int **)(param_1 + 0x208));
  FUN_10044615(extraout_ECX,2,param_1 + 0x1f8,param_1 + 0x200);
  FUN_1001a7f8(param_1);
  return;
}

