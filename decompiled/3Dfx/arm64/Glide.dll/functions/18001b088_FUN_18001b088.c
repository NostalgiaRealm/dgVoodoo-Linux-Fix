/*
 * FUN_18001b088 at 18001b088
 * undefined __cdecl FUN_18001b088(longlong param_1)
 * Address ranges: 18001b088-18001b0bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b088(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
  iVar1 = *(int *)(lVar2 + 0x684) + -1;
  *(int *)(lVar2 + 0x684) = iVar1;
  if ((iVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_18004bc20(lVar2 + 8,0);
    return;
  }
  return;
}

