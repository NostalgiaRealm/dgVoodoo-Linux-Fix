/*
 * FUN_10024968 at 10024968
 * undefined FUN_10024968(void)
 * Address ranges: 10024968-100249bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024968(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x1344);
  iVar2 = *(int *)(iVar1 + 0x634) + -1;
  *(int *)(iVar1 + 0x634) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x630) <= *(int *)(iVar1 + 0x624))) {
    FUN_10071e80(iVar1 + 4,0);
    return;
  }
  return;
}

