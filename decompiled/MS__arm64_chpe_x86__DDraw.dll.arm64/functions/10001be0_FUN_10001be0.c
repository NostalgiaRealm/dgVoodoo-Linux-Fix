/*
 * FUN_10001be0 at 10001be0
 * undefined FUN_10001be0(void)
 * Address ranges: 10001be0-10001c73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001be0(uint param_1)

{
  int iVar1;
  undefined1 auStack_40 [32];
  
  if (param_1 < *(uint *)(DAT_100d1a74 + 0x18)) {
    iVar1 = (*(code *)PTR_FUN_100c9164)();
    while (iVar1 == 0) {
      (*(code *)PTR_FUN_100c9284)(auStack_40,0,0,0,0x400000);
      iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
    }
  }
  else {
    (*(code *)PTR_FUN_100c90b0)(DAT_100d1a74);
  }
  return;
}

