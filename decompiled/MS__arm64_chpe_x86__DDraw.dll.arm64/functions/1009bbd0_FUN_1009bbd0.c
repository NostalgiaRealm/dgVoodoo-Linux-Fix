/*
 * FUN_1009bbd0 at 1009bbd0
 * undefined FUN_1009bbd0(void)
 * Address ranges: 1009bbd0-1009bc2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1009bbd0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_100c9264)(param_2);
  pcVar1 = (code *)PTR_FUN_100c92d8;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_100c92dc;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

