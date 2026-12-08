/*
 * FUN_10016526 at 10016526
 * bool __fastcall FUN_10016526(int param_1)
 * Address ranges: 10016526-10016591
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10016526(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x3188) + 0x1344);
  iVar3 = *(int *)(iVar2 + 0x948);
  *(int *)(iVar2 + 0x948) = param_1;
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  if (param_1 != iVar3) {
    FUN_1003d6f7(*(void **)(*(int *)(param_1 + 0x3188) + 0x1344),*(undefined4 *)(param_1 + 0x31bc));
    FUN_1003db9b(*(int *)(*(int *)(param_1 + 0x3188) + 0x1344),*(int *)(param_1 + 0x31bc));
  }
  return param_1 != iVar3;
}

