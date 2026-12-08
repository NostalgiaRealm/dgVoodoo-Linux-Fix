/*
 * FUN_10007280 at 10007280
 * undefined FUN_10007280(void)
 * Address ranges: 10007280-10007313
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007280(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [32];
  
  if (param_1 < *(uint *)(DAT_10176b54 + 0x18)) {
    iVar1 = (*(code *)PTR_FUN_1016d120)();
    while (iVar1 == 0) {
      (*(code *)PTR_FUN_1016d238)(auStack_40,0,0,0,0x400000);
      iVar1 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
    }
  }
  else {
    (*(code *)PTR_FUN_1016d074)(DAT_10176b54);
  }
  return;
}

