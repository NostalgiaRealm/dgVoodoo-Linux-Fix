/*
 * FUN_100910f2 at 100910f2
 * undefined4 __stdcall FUN_100910f2(int param_1, uint param_2)
 * Address ranges: 100910f2-10091115
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100910f2(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < *(uint *)(param_1 + -0x24)) {
    uVar1 = (&DAT_100e0440)[*(int *)(*(int *)(param_1 + -0x28) + param_2 * 4) * 0x8a];
  }
  return uVar1;
}

