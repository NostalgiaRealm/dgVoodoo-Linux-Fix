/*
 * FUN_101045f0 at 101045f0
 * undefined FUN_101045f0(void)
 * Address ranges: 101045f0-10104657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101045f0(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    FUN_10102ce8(iVar2);
    *(int *)(param_1 + 0x48) = 0;
  }
  uVar3 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar3 * 4 + 0x38);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_10102ce8(iVar2);
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

