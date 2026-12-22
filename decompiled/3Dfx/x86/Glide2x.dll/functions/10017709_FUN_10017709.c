/*
 * FUN_10017709 at 10017709
 * undefined __fastcall FUN_10017709(int param_1)
 * Address ranges: 10017709-1001779d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10017709(int param_1)

{
  int iVar1;
  int local_10 [3];
  
  local_10[0] = param_1 + 0x39e0;
  local_10[1] = param_1 + 0x6a04;
  local_10[2] = param_1 + 0x9a28;
  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar1 = iVar1 + 1) {
    FUN_10027421(local_10[iVar1]);
  }
  FUN_10027527(param_1 + 0x3950);
  FUN_1001c238((int *)(param_1 + 0x3440));
  FUN_100163bb(param_1);
  FUN_1003bf6a(*(void **)(param_1 + 0x3180),*(uint *)(param_1 + 0x31bc));
  (**(code **)(**(int **)(param_1 + 0x31bc) + 8))(*(int **)(param_1 + 0x31bc));
  *(undefined4 *)(param_1 + 0x31bc) = 0;
  FUN_1003b699(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184));
  return;
}

