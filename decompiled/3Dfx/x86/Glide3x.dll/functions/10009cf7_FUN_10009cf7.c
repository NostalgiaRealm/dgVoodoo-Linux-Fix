/*
 * FUN_10009cf7 at 10009cf7
 * bool __fastcall FUN_10009cf7(int param_1)
 * Address ranges: 10009cf7-10009d62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10009cf7(int param_1)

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
    FUN_10040555(*(void **)(*(int *)(param_1 + 0x3308) + 0x1344),*(uint *)(param_1 + 0x333c));
    FUN_100409fb(*(int *)(*(int *)(param_1 + 0x3308) + 0x1344),*(int *)(param_1 + 0x333c));
  }
  return param_1 != iVar3;
}

