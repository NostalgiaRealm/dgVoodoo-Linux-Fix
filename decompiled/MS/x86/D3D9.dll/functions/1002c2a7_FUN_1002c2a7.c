/*
 * FUN_1002c2a7 at 1002c2a7
 * undefined __stdcall FUN_1002c2a7(void)
 * Address ranges: 1002c2a7-1002c2d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002c2a7(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_100dfa74;
  piVar1 = (int *)(DAT_100dfa74 + 0xf8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar2 + 0x789) != '\0')) {
    SetThreadExecutionState(*(EXECUTION_STATE *)(iVar2 + 0xf4));
    *(undefined4 *)(iVar2 + 0xf4) = 0;
  }
  return;
}

