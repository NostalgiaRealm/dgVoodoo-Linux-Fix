/*
 * FUN_100062e0 at 100062e0
 * undefined FUN_100062e0(void)
 * Address ranges: 100062e0-10006323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100062e0(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < *(uint *)(param_1 + 0x4c)) {
    uVar1 = (&DAT_10138918)[*(int *)(*(int *)(param_1 + 0x48) + param_2 * 4) * 0x8a];
  }
  return uVar1;
}

