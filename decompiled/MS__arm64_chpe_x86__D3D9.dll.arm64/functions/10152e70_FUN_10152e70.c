/*
 * FUN_10152e70 at 10152e70
 * undefined FUN_10152e70(void)
 * Address ranges: 10152e70-10152ecf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10152e70(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_1019121c)(param_2);
  pcVar1 = (code *)PTR_FUN_1019127c;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_10191280;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

