/*
 * FUN_10048860 at 10048860
 * undefined FUN_10048860(void)
 * Address ranges: 10048860-100488bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10048860(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0xac);
  iVar2 = *(int *)(param_1 + 0xc4) + *(int *)(param_1 + 200) * 0x1700;
  *(int *)(param_1 + 0xcc) = iVar2 + 0x6c0;
  FUN_10103040(iVar2 + 0x1d40,*puVar1);
  FUN_1011e240(*puVar1,8);
  *puVar1 = 0;
  return;
}

