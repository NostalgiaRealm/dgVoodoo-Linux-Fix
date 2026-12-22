/*
 * FUN_10009630 at 10009630
 * undefined FUN_10009630(void)
 * Address ranges: 10009630-1000968f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10009630(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_100aa1a4)(param_2);
  pcVar1 = (code *)PTR_FUN_100aa1f4;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_100aa1f8;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

