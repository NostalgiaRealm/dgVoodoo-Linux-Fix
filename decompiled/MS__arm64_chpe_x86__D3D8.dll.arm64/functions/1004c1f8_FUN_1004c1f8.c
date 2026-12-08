/*
 * FUN_1004c1f8 at 1004c1f8
 * undefined FUN_1004c1f8(void)
 * Address ranges: 1004c1f8-1004c24f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c1f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1344);
  iVar2 = *(int *)(iVar1 + 0x634) + -1;
  *(int *)(iVar1 + 0x634) = iVar2;
  if ((iVar2 == 0) && (*(int *)(iVar1 + 0x630) <= *(int *)(iVar1 + 0x624))) {
    FUN_100e0fd0(iVar1 + 4,0);
    return;
  }
  return;
}

