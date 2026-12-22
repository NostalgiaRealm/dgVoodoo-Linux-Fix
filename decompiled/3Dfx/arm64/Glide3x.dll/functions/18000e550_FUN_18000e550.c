/*
 * FUN_18000e550 at 18000e550
 * undefined __cdecl FUN_18000e550(longlong param_1)
 * Address ranges: 18000e550-18000e587
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000e550(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
  iVar1 = *(int *)(lVar2 + 0x684) + -1;
  *(int *)(lVar2 + 0x684) = iVar1;
  if ((iVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_18004cf10(lVar2 + 8,0);
    return;
  }
  return;
}

