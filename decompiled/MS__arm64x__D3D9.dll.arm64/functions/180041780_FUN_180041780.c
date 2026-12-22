/*
 * FUN_180041780 at 180041780
 * undefined FUN_180041780(void)
 * Address ranges: 180041780-1800417bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180041780(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  iVar1 = *(int *)(lVar2 + 0x684) + -1;
  *(int *)(lVar2 + 0x684) = iVar1;
  if ((iVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_1800e4308(lVar2 + 8,0);
    return;
  }
  return;
}

