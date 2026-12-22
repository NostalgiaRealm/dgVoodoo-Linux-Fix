/*
 * FUN_1000b3c9 at 1000b3c9
 * undefined __fastcall FUN_1000b3c9(int param_1)
 * Address ranges: 1000b3c9-1000b45d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000b3c9(int param_1)

{
  int iVar1;
  int local_10 [3];
  
  local_10[0] = param_1 + 0x4668;
  local_10[1] = param_1 + 0x768c;
  local_10[2] = param_1 + 0xa6b0;
  for (iVar1 = 0; iVar1 < *(int *)(*(int *)(param_1 + 4) + 0x33); iVar1 = iVar1 + 1) {
    FUN_1001c6c0(local_10[iVar1]);
  }
  FUN_1001c851(param_1 + 0x42e8);
  FUN_10011123((int *)(param_1 + 0x3940));
  FUN_1000a175(param_1);
  FUN_10041e79(*(void **)(param_1 + 0x3680),*(uint *)(param_1 + 0x36bc));
  (**(code **)(**(int **)(param_1 + 0x36bc) + 8))(*(int **)(param_1 + 0x36bc));
  *(undefined4 *)(param_1 + 0x36bc) = 0;
  FUN_100415a8(*(void **)(param_1 + 0x3680),*(int *)(param_1 + 0x3684));
  return;
}

