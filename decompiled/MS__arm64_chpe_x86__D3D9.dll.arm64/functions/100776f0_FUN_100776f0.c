/*
 * FUN_100776f0 at 100776f0
 * undefined FUN_100776f0(void)
 * Address ranges: 100776f0-1007776f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100776f0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(ulonglong *)(*(int *)(*(int *)(iVar1 + 0xf6b8) + 0x1344) + 0x938) <=
      *(ulonglong *)(param_1[1] + 0x10)) {
    FUN_10065560(iVar1,0,0,0);
    FUN_10131db0(*(int *)(*(int *)(iVar1 + 0xf6b8) + 0x1344) + 4,0);
  }
  return;
}

