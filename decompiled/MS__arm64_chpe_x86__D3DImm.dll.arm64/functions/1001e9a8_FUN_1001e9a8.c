/*
 * FUN_1001e9a8 at 1001e9a8
 * undefined FUN_1001e9a8(void)
 * Address ranges: 1001e9a8-1001ea07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001e9a8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xb4);
  iVar2 = *(int *)(param_1 + 0xcc) + *(int *)(param_1 + 0xd0) * 0x1700;
  *(int *)(param_1 + 0xd4) = iVar2 + 0x6c0;
  FUN_1007a400(iVar2 + 0x1d40,*puVar1);
  FUN_10089570(*puVar1,8);
  *puVar1 = 0;
  return;
}

