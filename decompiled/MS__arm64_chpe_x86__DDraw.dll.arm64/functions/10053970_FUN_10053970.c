/*
 * FUN_10053970 at 10053970
 * undefined FUN_10053970(void)
 * Address ranges: 10053970-100539ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10053970(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10043b30(*(undefined4 *)(param_1 + 4),uVar1,param_3);
  return uVar1;
}

