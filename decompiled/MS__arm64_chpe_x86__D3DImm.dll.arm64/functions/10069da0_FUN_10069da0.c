/*
 * FUN_10069da0 at 10069da0
 * undefined FUN_10069da0(void)
 * Address ranges: 10069da0-10069de7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10069da0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10054ab0(*(undefined4 *)(param_1 + 4),&DAT_1009c530,uVar1,param_3,param_4);
  return uVar1;
}

