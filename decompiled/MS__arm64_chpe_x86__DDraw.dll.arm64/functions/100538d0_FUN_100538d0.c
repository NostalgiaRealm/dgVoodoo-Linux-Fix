/*
 * FUN_100538d0 at 100538d0
 * undefined FUN_100538d0(void)
 * Address ranges: 100538d0-1005390b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100538d0(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  uVar1 = FUN_100464d0(*(undefined4 *)(param_1 + 4),param_2,uVar1);
  return uVar1;
}

