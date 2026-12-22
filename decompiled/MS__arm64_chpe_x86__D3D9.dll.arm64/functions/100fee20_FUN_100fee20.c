/*
 * FUN_100fee20 at 100fee20
 * undefined FUN_100fee20(void)
 * Address ranges: 100fee20-100fee6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fee20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd0) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_10100fc0(*(int *)(param_1 + 0x5bd0),&DAT_10183540,param_2);
  }
  return uVar1;
}

