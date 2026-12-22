/*
 * FUN_100fea20 at 100fea20
 * undefined FUN_100fea20(void)
 * Address ranges: 100fea20-100fea6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fea20(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x5bd8) == 0) {
    *param_2 = 0;
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_101073d0(*(int *)(param_1 + 0x5bd8),&DAT_10183520,param_2);
  }
  return uVar1;
}

