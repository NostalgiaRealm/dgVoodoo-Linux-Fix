/*
 * FUN_18003da74 at 18003da74
 * undefined __fastcall FUN_18003da74(longlong param_1)
 * Address ranges: 18003da74-18003daf9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003da74(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  for (uVar3 = 0; (uint)uVar3 < uVar2; uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    puVar1 = *(undefined8 **)(uVar3 * 0x40 + *(longlong *)(param_1 + 0x18) + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = &PTR_D3DPERF_GetStatus_1801000e8;
      FUN_18003d30c(puVar1 + 2);
      FUN_1800f9cf0(puVar1);
    }
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

