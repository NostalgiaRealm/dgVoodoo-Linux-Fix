/*
 * FUN_10031fc0 at 10031fc0
 * undefined FUN_10031fc0(void)
 * Address ranges: 10031fc0-10032023
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10031fc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0xc18 + 0xa8;
  FUN_100918f0(iVar1,param_1 + 0xc228,0xc00);
  if (param_3 != 0) {
    FUN_10070240(*(undefined4 *)(param_1 + 0x10),param_3,iVar1,param_1 + 0xc);
  }
  return;
}

