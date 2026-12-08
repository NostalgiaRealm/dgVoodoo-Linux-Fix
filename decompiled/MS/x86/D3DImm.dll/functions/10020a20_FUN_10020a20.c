/*
 * FUN_10020a20 at 10020a20
 * undefined __fastcall FUN_10020a20(int param_1)
 * Address ranges: 10020a20-10020a4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10020a20(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x1344);
  piVar1 = (int *)(iVar2 + 0x634);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(int *)(iVar2 + 0x630) <= *(int *)(iVar2 + 0x624))) {
    FUN_10052345((void *)(iVar2 + 4),'\0');
  }
  return;
}

