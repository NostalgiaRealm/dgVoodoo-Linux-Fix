/*
 * FUN_1006cf30 at 1006cf30
 * undefined FUN_1006cf30(void)
 * Address ranges: 1006cf30-1006cf83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006cf30(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + 4);
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 4);
  }
  uVar1 = FUN_10064420(*(undefined4 *)(param_1 + 4),uVar2,uVar1,param_4);
  return uVar1;
}

