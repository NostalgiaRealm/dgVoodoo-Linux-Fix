/*
 * FUN_10043c98 at 10043c98
 * undefined FUN_10043c98(void)
 * Address ranges: 10043c98-10043cf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10043c98(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xac);
  iVar2 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700;
  *(int *)(param_1 + 0xcc) = iVar2 + 0x6c0;
  FUN_100e8950(iVar2 + 0x1d40,*puVar1);
  FUN_100fec90(*puVar1,8);
  *puVar1 = 0;
  return;
}

