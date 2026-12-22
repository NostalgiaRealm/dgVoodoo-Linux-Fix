/*
 * FUN_1004f240 at 1004f240
 * undefined FUN_1004f240(void)
 * Address ranges: 1004f240-1004f2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f240(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [32];
  
  if (param_1 < *(uint *)(DAT_100acc4c + 0x18)) {
    iVar1 = (*(code *)PTR_FUN_100a9078)();
    while (iVar1 == 0) {
      (*(code *)PTR_FUN_100a908c)(auStack_40,0,0,0,0x400000);
      iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
    }
  }
  else {
    (*(code *)PTR_FUN_100a9014)(DAT_100acc4c);
  }
  return;
}

