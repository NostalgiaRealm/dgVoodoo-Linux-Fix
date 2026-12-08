/*
 * FUN_10024bdd at 10024bdd
 * undefined __stdcall FUN_10024bdd(void)
 * Address ranges: 10024bdd-10024c0d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024bdd(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_100ba2b4;
  piVar1 = (int *)(DAT_100ba2b4 + 0xf8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x789) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(iVar2 + 0xf4));
    *(undefined4 *)(iVar2 + 0xf4) = 0;
  }
  return;
}

