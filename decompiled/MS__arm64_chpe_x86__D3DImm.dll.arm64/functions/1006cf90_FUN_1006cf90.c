/*
 * FUN_1006cf90 at 1006cf90
 * undefined FUN_1006cf90(void)
 * Address ranges: 1006cf90-1006cfcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006cf90(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10058370(*(undefined4 *)(param_1 + 4),param_2,uVar1);
  return uVar1;
}

