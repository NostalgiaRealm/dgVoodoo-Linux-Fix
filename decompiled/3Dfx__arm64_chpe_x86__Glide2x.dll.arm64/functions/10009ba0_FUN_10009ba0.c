/*
 * FUN_10009ba0 at 10009ba0
 * undefined FUN_10009ba0(void)
 * Address ranges: 10009ba0-10009bff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10009ba0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_100a61a0)(param_2);
  pcVar1 = (code *)PTR_FUN_100a61f0;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_100a61f4;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

