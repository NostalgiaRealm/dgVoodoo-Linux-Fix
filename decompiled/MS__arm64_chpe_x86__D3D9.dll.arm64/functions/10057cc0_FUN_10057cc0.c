/*
 * FUN_10057cc0 at 10057cc0
 * undefined FUN_10057cc0(void)
 * Address ranges: 10057cc0-10057d1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057cc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xac);
  iVar2 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700;
  *(int *)(param_1 + 0xcc) = iVar2 + 0x6c0;
  FUN_1013a768(iVar2 + 0x1d40,*puVar1);
  FUN_10156200(*puVar1,8);
  *puVar1 = 0;
  return;
}

