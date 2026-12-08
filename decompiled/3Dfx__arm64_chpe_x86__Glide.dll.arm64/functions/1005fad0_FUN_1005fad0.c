/*
 * FUN_1005fad0 at 1005fad0
 * undefined FUN_1005fad0(void)
 * Address ranges: 1005fad0-1005fb33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005fad0(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x620);
  *(char *)(param_1 + 0x620) = '\0';
  iVar2 = 8;
  if (cVar1 == '\0') {
    iVar2 = 1;
  }
  iVar2 = iVar2 + *(int *)(param_1 + 0x624);
  *(int *)(param_1 + 0x624) = iVar2;
  if (((*(int *)(param_1 + 0x630) <= iVar2) && (*(int *)(param_1 + 0x8e0) != 0)) &&
     (*(int *)(param_1 + 0x634) == 0)) {
    FUN_100601d0(param_1 + 4,0);
    return;
  }
  return;
}

