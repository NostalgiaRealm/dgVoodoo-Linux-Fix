/*
 * FUN_1001c5a0 at 1001c5a0
 * undefined FUN_1001c5a0(void)
 * Address ranges: 1001c5a0-1001c5ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001c5a0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xb4);
  iVar2 = *(int *)(param_1 + 0xcc) + *(int *)(param_1 + 0xd0) * 0x1700;
  *(int *)(param_1 + 0xd4) = iVar2 + 0x6c0;
  FUN_10075c40(iVar2 + 0x1d40,*puVar1);
  FUN_10081dd0(*puVar1,8);
  *puVar1 = 0;
  return;
}

