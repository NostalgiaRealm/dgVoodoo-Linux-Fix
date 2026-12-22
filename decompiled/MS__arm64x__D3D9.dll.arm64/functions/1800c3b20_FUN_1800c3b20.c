/*
 * FUN_1800c3b20 at 1800c3b20
 * undefined FUN_1800c3b20(void)
 * Address ranges: 1800c3b20-1800c3b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c3b20(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_180001330(param_1 + 8);
  if (iVar2 == 1) {
    lVar1 = 0x6844;
    if (*(longlong *)(param_1 + -0x50) != 0) {
      lVar1 = *(longlong *)(param_1 + -0x50) + 0xc;
    }
    FUN_180001330(lVar1);
  }
  return iVar2;
}

