/*
 * FUN_1800412f0 at 1800412f0
 * undefined __fastcall FUN_1800412f0(undefined8 * param_1)
 * Address ranges: 1800412f0-180041353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800412f0(undefined8 *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_1 + 2);
  for (uVar2 = 0; (uint)uVar2 < uVar1; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
    FUN_1800f9cf0(*(LPVOID *)(param_1[1] + uVar2 * 0x18 + 0x10));
    uVar1 = *(uint *)(param_1 + 2);
  }
  FUN_1800f9cf0((LPVOID)*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}

