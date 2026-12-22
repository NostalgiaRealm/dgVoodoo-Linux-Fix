/*
 * FUN_100412a0 at 100412a0
 * undefined __fastcall FUN_100412a0(int param_1)
 * Address ranges: 100412a0-100412cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100412a0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344);
  piVar1 = (int *)(iVar2 + 0x634);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(iVar2 + 0x630) <= *(int *)(iVar2 + 0x624))) {
    FUN_100bb91a((void *)(iVar2 + 4),'\0');
  }
  return;
}

