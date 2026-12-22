/*
 * FUN_1011aeb0 at 1011aeb0
 * undefined FUN_1011aeb0(void)
 * Address ranges: 1011aeb0-1011af0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011aeb0(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (*(code *)PTR_FUN_1015421c)(param_2);
  pcVar1 = (code *)PTR_FUN_1015427c;
  if (iVar2 != 0) {
    pcVar1 = (code *)PTR_FUN_10154280;
  }
  uVar3 = (*pcVar1)(param_2,0xfffffffc,param_3);
  return uVar3;
}

