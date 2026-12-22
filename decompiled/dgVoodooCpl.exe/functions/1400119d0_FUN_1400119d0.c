/*
 * FUN_1400119d0 at 1400119d0
 * undefined __fastcall FUN_1400119d0(longlong param_1)
 * Address ranges: 1400119d0-140011a8e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400119d0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x28 + uVar2 * 0x10) != 0) {
      uVar3 = 0;
      do {
        FUN_140024c18(*(LPVOID *)(*(longlong *)(param_1 + (uVar2 + 2) * 0x10) + uVar3 * 8));
        uVar1 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + 0x28 + uVar2 * 0x10));
    }
    FUN_140024c18(*(LPVOID *)(param_1 + 0x20 + uVar2 * 0x10));
    *(undefined8 *)(param_1 + 0x20 + uVar2 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28 + uVar2 * 0x10) = 0;
    FUN_140024c18(*(LPVOID *)(param_1 + 0x120 + uVar2 * 0x10));
    *(undefined8 *)(param_1 + 0x120 + uVar2 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x128 + uVar2 * 0x10) = 0;
    FUN_140024c18(*(LPVOID *)(param_1 + 0x220 + uVar2 * 0x10));
    uVar3 = uVar2 + 1;
    *(undefined8 *)(param_1 + 0x220 + uVar2 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x228 + uVar2 * 0x10) = 0;
    uVar2 = uVar3;
  } while (uVar3 != 0x10);
  return;
}

