/*
 * FUN_1800c1230 at 1800c1230
 * undefined FUN_1800c1230(void)
 * Address ranges: 1800c1230-1800c127b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800c1230(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = FUN_1800015a0(param_1 + 8);
  if (iVar2 == 1) {
    lVar1 = 0x6844;
    if (*(longlong *)(param_1 + -0x38) != 0) {
      lVar1 = *(longlong *)(param_1 + -0x38) + 0xc;
    }
    FUN_1800015a0(lVar1);
  }
  return iVar2;
}

