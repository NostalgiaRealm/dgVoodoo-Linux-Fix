/*
 * FUN_10027a20 at 10027a20
 * undefined FUN_10027a20(void)
 * Address ranges: 10027a20-10027a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10027a20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x1344);
  iVar2 = *(int *)(iVar1 + 0x634) + -1;
  *(int *)(iVar1 + 0x634) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x630) <= *(int *)(iVar1 + 0x624))) {
    FUN_10076230(iVar1 + 4,0);
    return;
  }
  return;
}

