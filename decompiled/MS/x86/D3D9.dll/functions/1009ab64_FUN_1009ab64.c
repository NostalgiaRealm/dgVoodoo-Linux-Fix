/*
 * FUN_1009ab64 at 1009ab64
 * undefined4 __stdcall FUN_1009ab64(int param_1, uint param_2, uint * param_3)
 * Address ranges: 1009ab64-1009ab8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009ab64(int param_1,uint param_2,uint *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_2 < *(uint *)(param_1 + -0x591c)) {
    uVar1 = FUN_10013c2a(*(void **)(*(int *)(param_1 + -0x5920) + param_2 * 4),param_3);
  }
  return uVar1;
}

