/*
 * FUN_10021870 at 10021870
 * undefined FUN_10021870(void)
 * Address ranges: 10021870-100218ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10021870(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong local_20 [2];
  
  iVar1 = *(int *)(param_1 + 0x365c);
  (*(code *)PTR_FUN_100b20b0)(local_20);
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

