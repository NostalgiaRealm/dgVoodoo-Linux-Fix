/*
 * FUN_10083490 at 10083490
 * undefined FUN_10083490(void)
 * Address ranges: 10083490-100834d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10083490(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_100a8078)();
    (*(code *)PTR_FUN_100a8088)(uVar1,0,param_1);
  }
  return;
}

