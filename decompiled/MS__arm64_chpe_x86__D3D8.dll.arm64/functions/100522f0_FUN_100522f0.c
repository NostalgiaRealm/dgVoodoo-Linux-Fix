/*
 * FUN_100522f0 at 100522f0
 * undefined FUN_100522f0(void)
 * Address ranges: 100522f0-10052343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100522f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1344);
  iVar2 = *(int *)(iVar1 + 0x634) + -1;
  *(int *)(iVar1 + 0x634) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x630) <= *(int *)(iVar1 + 0x624))) {
    FUN_100fac70(iVar1 + 4,0);
    return;
  }
  return;
}

