/*
 * FUN_10007af0 at 10007af0
 * undefined FUN_10007af0(void)
 * Address ranges: 10007af0-10007b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10007af0(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [32];
  
  if (param_1 < *(uint *)(DAT_1019ac54 + 0x18)) {
    iVar1 = (*(code *)PTR_FUN_10191124)();
    while (iVar1 == 0) {
      (*(code *)PTR_FUN_1019123c)(auStack_40,0,0,0,0x400000);
      iVar1 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    }
  }
  else {
    (*(code *)PTR_FUN_10191078)(DAT_1019ac54);
  }
  return;
}

