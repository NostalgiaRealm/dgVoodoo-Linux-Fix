/*
 * FUN_10006d80 at 10006d80
 * undefined FUN_10006d80(void)
 * Address ranges: 10006d80-10006e13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10006d80(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [32];
  
  if (param_1 < *(uint *)(DAT_1015d114 + 0x18)) {
    iVar1 = (*(code *)PTR_FUN_10154124)();
    while (iVar1 == 0) {
      (*(code *)PTR_FUN_1015423c)(auStack_40,0,0,0,0x400000);
      iVar1 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    }
  }
  else {
    (*(code *)PTR_FUN_10154074)(DAT_1015d114);
  }
  return;
}

