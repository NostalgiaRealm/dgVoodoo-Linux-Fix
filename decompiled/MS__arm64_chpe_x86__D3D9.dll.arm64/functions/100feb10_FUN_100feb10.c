/*
 * FUN_100feb10 at 100feb10
 * undefined FUN_100feb10(void)
 * Address ranges: 100feb10-100feb5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100feb10(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd4) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10107c30(*(int *)(param_1 + 0x5bd4),&DAT_10183530,param_2);
  }
  return uVar1;
}

