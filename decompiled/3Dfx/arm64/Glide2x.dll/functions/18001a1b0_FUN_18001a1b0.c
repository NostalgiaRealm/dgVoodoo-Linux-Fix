/*
 * FUN_18001a1b0 at 18001a1b0
 * undefined __cdecl FUN_18001a1b0(longlong param_1)
 * Address ranges: 18001a1b0-18001a1e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a1b0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
  iVar1 = *(int *)(lVar2 + 0x684) + -1;
  *(int *)(lVar2 + 0x684) = iVar1;
  if ((iVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_1800498e0(lVar2 + 8,0);
    return;
  }
  return;
}

