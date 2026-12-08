/*
 * FUN_10009d07 at 10009d07
 * bool __fastcall FUN_10009d07(int param_1)
 * Address ranges: 10009d07-10009d72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10009d07(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x3308) + 0x1344);
  iVar3 = *(int *)(iVar2 + 0x948);
  *(int *)(iVar2 + 0x948) = param_1;
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x3308) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  if (param_1 != iVar3) {
    FUN_1003fe5a(*(void **)(*(int *)(param_1 + 0x3308) + 0x1344),*(undefined4 *)(param_1 + 0x333c));
    FUN_100402fe(*(int *)(*(int *)(param_1 + 0x3308) + 0x1344),*(int *)(param_1 + 0x333c));
  }
  return param_1 != iVar3;
}

