/*
 * FUN_1012fc30 at 1012fc30
 * undefined FUN_1012fc30(void)
 * Address ranges: 1012fc30-1012fc8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1012fc30(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_1016d218)(param_2);
  pcVar1 = (code *)PTR_FUN_1016d278;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_1016d27c;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

