/*
 * FUN_180055cc8 at 180055cc8
 * undefined __fastcall FUN_180055cc8(longlong param_1)
 * Address ranges: 180055cc8-180055d4c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055cc8(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x28);
  for (uVar3 = 0; (uint)uVar3 < uVar2; uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    puVar1 = *(undefined8 **)(uVar3 * 0x40 + *(longlong *)(param_1 + 0x20) + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = &PTR_FUN_180100768;
      FUN_1800557a8(puVar1);
      FUN_1800f9cf0(puVar1);
    }
    uVar2 = *(uint *)(param_1 + 0x28);
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}

