/*
 * FUN_10062c60 at 10062c60
 * undefined FUN_10062c60(void)
 * Address ranges: 10062c60-10062cb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10062c60(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xf6b8) + 0x1344);
  iVar2 = *(int *)(iVar1 + 0x634) + -1;
  *(int *)(iVar1 + 0x634) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x630) <= *(int *)(iVar1 + 0x624))) {
    FUN_10131db0(iVar1 + 4,0);
    return;
  }
  return;
}

