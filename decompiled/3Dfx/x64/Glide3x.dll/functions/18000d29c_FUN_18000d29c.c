/*
 * FUN_18000d29c at 18000d29c
 * undefined __fastcall FUN_18000d29c(longlong param_1)
 * Address ranges: 18000d29c-18000d2d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000d29c(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
  piVar1 = (int *)(lVar2 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_180049ec0(lVar2 + 8,'\0');
  }
  return;
}

