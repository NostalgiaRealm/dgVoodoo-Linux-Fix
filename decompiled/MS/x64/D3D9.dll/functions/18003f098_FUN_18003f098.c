/*
 * FUN_18003f098 at 18003f098
 * undefined __fastcall FUN_18003f098(longlong param_1)
 * Address ranges: 18003f098-18003f114
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003f098(longlong param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  for (uVar3 = 0; (uint)uVar3 < uVar2; uVar3 = (ulonglong)((uint)uVar3 + 1)) {
    puVar1 = *(undefined8 **)(uVar3 * 0x30 + *(longlong *)(param_1 + 0x18) + 0x28);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_18003f118(puVar1);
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

