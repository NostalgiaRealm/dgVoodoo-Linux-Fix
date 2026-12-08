/*
 * FUN_1006e6e0 at 1006e6e0
 * undefined FUN_1006e6e0(void)
 * Address ranges: 1006e6e0-1006e767
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e6e0(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (*(code *)PTR_FUN_100ba23c)(param_2,0);
  iVar2 = (*(code *)PTR_FUN_100ba0b8)();
  if ((iVar2 == iVar1) &&
     (uVar3 = (*(code *)PTR_FUN_100ba22c)(param_2,0xffffffec), (uVar3 >> 3 & 1) != 0)) {
    (*(code *)PTR_FUN_100ba2cc)(param_2,0xfffffffe,0,0,0,0,0x41b);
  }
  return;
}

