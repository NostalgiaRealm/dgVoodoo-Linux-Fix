/*
 * FUN_10020fe0 at 10020fe0
 * undefined FUN_10020fe0(void)
 * Address ranges: 10020fe0-1002105f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10020fe0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong local_20 [2];
  
  iVar1 = *(int *)(param_1 + 0x32dc);
  (*(code *)PTR_FUN_100aa0b0)(local_20);
  iVar2 = 0;
  uVar3 = 0;
  do {
    if (local_20[0] <= *(longlong *)(iVar1 + ((*(int *)(iVar1 + 0x38) + uVar3) % 7 + 4) * 0x10)) {
      iVar2 = iVar2 + 1;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return iVar2;
}

