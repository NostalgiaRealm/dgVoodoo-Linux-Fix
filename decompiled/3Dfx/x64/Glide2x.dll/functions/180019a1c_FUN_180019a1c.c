/*
 * FUN_180019a1c at 180019a1c
 * undefined __fastcall FUN_180019a1c(longlong param_1)
 * Address ranges: 180019a1c-180019a54
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019a1c(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
  piVar1 = (int *)(lVar2 + 0x684);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(lVar2 + 0x680) <= *(int *)(lVar2 + 0x678))) {
    FUN_1800466e4(lVar2 + 8,'\0');
  }
  return;
}

