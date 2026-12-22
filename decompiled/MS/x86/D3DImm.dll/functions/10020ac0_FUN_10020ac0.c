/*
 * FUN_10020ac0 at 10020ac0
 * undefined __fastcall FUN_10020ac0(int param_1)
 * Address ranges: 10020ac0-10020aef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10020ac0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x1344);
  piVar1 = (int *)(iVar2 + 0x634);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(iVar2 + 0x630) <= *(int *)(iVar2 + 0x624))) {
    FUN_100524ed((void *)(iVar2 + 4),'\0');
  }
  return;
}

