/*
 * FUN_18003dfc0 at 18003dfc0
 * undefined FUN_18003dfc0(void)
 * Address ranges: 18003dfc0-18003dffb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003dfc0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  iVar1 = *(int *)(lVar2 + 0x684) + -1;
  *(int *)(lVar2 + 0x684) = iVar1;
  if ((iVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_1800e8778(lVar2 + 8,0);
    return;
  }
  return;
}

