/*
 * FUN_1000a578 at 1000a578
 * bool __fastcall FUN_1000a578(int param_1)
 * Address ranges: 1000a578-1000a5e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1000a578(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x3688) + 0x1344);
  iVar3 = *(int *)(iVar2 + 0x948);
  *(int *)(iVar2 + 0x948) = param_1;
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x3688) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  if (param_1 != iVar3) {
    FUN_10043275(*(void **)(*(int *)(param_1 + 0x3688) + 0x1344),*(undefined4 *)(param_1 + 0x36bc));
    FUN_10043719(*(int *)(*(int *)(param_1 + 0x3688) + 0x1344),*(int *)(param_1 + 0x36bc));
  }
  return param_1 != iVar3;
}

