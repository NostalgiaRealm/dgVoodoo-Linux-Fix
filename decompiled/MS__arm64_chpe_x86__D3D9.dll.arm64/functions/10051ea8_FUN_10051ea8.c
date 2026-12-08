/*
 * FUN_10051ea8 at 10051ea8
 * undefined FUN_10051ea8(void)
 * Address ranges: 10051ea8-10051f07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10051ea8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xac);
  iVar2 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700;
  *(int *)(param_1 + 0xcc) = iVar2 + 0x6c0;
  FUN_1011b610(iVar2 + 0x1d40,*puVar1);
  FUN_101326d0(*puVar1,8);
  *puVar1 = 0;
  return;
}

