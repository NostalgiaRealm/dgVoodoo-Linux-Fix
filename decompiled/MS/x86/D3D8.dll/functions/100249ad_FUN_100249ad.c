/*
 * FUN_100249ad at 100249ad
 * undefined __stdcall FUN_100249ad(void)
 * Address ranges: 100249ad-100249dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100249ad(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_100bc2b4;
  piVar1 = (int *)(DAT_100bc2b4 + 0xf8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x789) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(iVar2 + 0xf4));
    *(undefined4 *)(iVar2 + 0xf4) = 0;
  }
  return;
}

