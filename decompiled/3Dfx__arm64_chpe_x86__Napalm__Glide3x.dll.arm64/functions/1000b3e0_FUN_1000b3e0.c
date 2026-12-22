/*
 * FUN_1000b3e0 at 1000b3e0
 * undefined FUN_1000b3e0(void)
 * Address ranges: 1000b3e0-1000b43f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000b3e0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_100b21a4)(param_2);
  pcVar1 = (code *)PTR_FUN_100b21f4;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_100b21f8;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

