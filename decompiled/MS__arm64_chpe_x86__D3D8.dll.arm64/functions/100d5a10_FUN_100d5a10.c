/*
 * FUN_100d5a10 at 100d5a10
 * undefined FUN_100d5a10(void)
 * Address ranges: 100d5a10-100d5a77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d5a10(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    FUN_100d4c28(iVar2);
    *(int *)(param_1 + 0x48) = 0;
  }
  uVar3 = 0;
  do {
    piVar1 = (int *)(param_1 + uVar3 * 4 + 0x38);
    iVar2 = *piVar1;
    if (iVar2 != 0) {
      FUN_100d4c28(iVar2);
      *piVar1 = 0;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 4);
  return;
}

