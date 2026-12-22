/*
 * FUN_10007840 at 10007840
 * undefined FUN_10007840(void)
 * Address ranges: 10007840-10007883
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10007840(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < *(uint *)(param_1 + 0x4c)) {
    uVar1 = (&DAT_101964d8)[*(int *)(*(int *)(param_1 + 0x48) + param_2 * 4) * 0x8c];
  }
  return uVar1;
}

