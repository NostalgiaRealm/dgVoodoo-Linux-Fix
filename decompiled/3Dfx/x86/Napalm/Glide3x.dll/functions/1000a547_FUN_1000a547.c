/*
 * FUN_1000a547 at 1000a547
 * bool __fastcall FUN_1000a547(int param_1)
 * Address ranges: 1000a547-1000a5b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_1000a547(int param_1)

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
    FUN_100438a0(*(void **)(*(int *)(param_1 + 0x3688) + 0x1344),*(uint *)(param_1 + 0x36bc));
    FUN_10043d46(*(int *)(*(int *)(param_1 + 0x3688) + 0x1344),*(int *)(param_1 + 0x36bc));
  }
  return param_1 != iVar3;
}

