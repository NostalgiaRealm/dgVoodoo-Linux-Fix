/*
 * FUN_1007a550 at 1007a550
 * undefined FUN_1007a550(void)
 * Address ranges: 1007a550-1007a593
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007a550(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (*(code *)PTR_FUN_1009d078)();
    (*(code *)PTR_FUN_1009d088)(uVar1,0,param_1);
  }
  return;
}

