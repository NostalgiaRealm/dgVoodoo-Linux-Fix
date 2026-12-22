/*
 * FUN_10017aa5 at 10017aa5
 * undefined __fastcall FUN_10017aa5(int param_1)
 * Address ranges: 10017aa5-10017b39
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10017aa5(int param_1)

{
  int iVar1;
  int local_10 [3];
  
  local_10[0] = param_1 + 0x39e0;
  local_10[1] = param_1 + 0x6a04;
  local_10[2] = param_1 + 0x9a28;
  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar1 = iVar1 + 1) {
    FUN_100277ba(local_10[iVar1]);
  }
  FUN_100278c0(param_1 + 0x3950);
  FUN_1001c5d1((int *)(param_1 + 0x3440));
  FUN_10016757(param_1);
  FUN_1003c2fa(*(void **)(param_1 + 0x3180),*(uint *)(param_1 + 0x31bc));
  (**(code **)(**(int **)(param_1 + 0x31bc) + 8))(*(int **)(param_1 + 0x31bc));
  *(undefined4 *)(param_1 + 0x31bc) = 0;
  FUN_1003ba29(*(void **)(param_1 + 0x3180),*(int *)(param_1 + 0x3184));
  return;
}

