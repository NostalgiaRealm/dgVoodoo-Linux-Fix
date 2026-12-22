/*
 * FUN_180048450 at 180048450
 * undefined __fastcall FUN_180048450(longlong param_1)
 * Address ranges: 180048450-180048480
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048450(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
  piVar1 = (int *)(lVar2 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_1800e0ec4(lVar2 + 8,'\0');
    return;
  }
  return;
}

