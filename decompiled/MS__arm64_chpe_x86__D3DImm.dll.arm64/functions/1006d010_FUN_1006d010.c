/*
 * FUN_1006d010 at 1006d010
 * undefined FUN_1006d010(void)
 * Address ranges: 1006d010-1006d057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006d010(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10058620(*(undefined4 *)(param_1 + 4),&DAT_100a4550,uVar1,param_3,param_4);
  return uVar1;
}

