/*
 * FUN_1000ade0 at 1000ade0
 * undefined FUN_1000ade0(void)
 * Address ranges: 1000ade0-1000ae3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000ade0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_100a71a0)(param_2);
  pcVar1 = (code *)PTR_FUN_100a71f0;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_100a71f4;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

