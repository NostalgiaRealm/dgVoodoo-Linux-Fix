/*
 * FUN_10035d40 at 10035d40
 * undefined __fastcall FUN_10035d40(int param_1)
 * Address ranges: 10035d40-10035d6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10035d40(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1344);
  piVar1 = (int *)(iVar2 + 0x634);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(iVar2 + 0x630) <= *(int *)(iVar2 + 0x624))) {
    FUN_100994d2((void *)(iVar2 + 4),'\0');
  }
  return;
}

