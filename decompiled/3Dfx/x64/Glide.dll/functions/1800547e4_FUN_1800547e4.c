/*
 * FUN_1800547e4 at 1800547e4
 * undefined __fastcall FUN_1800547e4(longlong param_1)
 * Address ranges: 1800547e4-18005489b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800547e4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = 0;
  do {
    uVar4 = 0;
    if (*(int *)(param_1 + 0x28 + lVar1 * 0x10) != 0) {
      do {
        FUN_18005c7e8(*(LPVOID *)(*(longlong *)(param_1 + (lVar1 + 2) * 0x10) + uVar4 * 8));
        uVar3 = (int)uVar4 + 1;
        uVar4 = (ulonglong)uVar3;
      } while (uVar3 < *(uint *)(param_1 + 0x28 + lVar1 * 0x10));
    }
    FUN_18005c7e8(*(LPVOID *)(param_1 + 0x20 + lVar1 * 0x10));
    *(undefined8 *)(param_1 + 0x20 + lVar1 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28 + lVar1 * 0x10) = 0;
    FUN_18005c7e8(*(LPVOID *)(param_1 + 0x120 + lVar1 * 0x10));
    *(undefined8 *)(param_1 + 0x120 + lVar1 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x128 + lVar1 * 0x10) = 0;
    FUN_18005c7e8(*(LPVOID *)(param_1 + 0x220 + lVar1 * 0x10));
    lVar2 = lVar1 + 1;
    *(undefined8 *)(param_1 + 0x220 + lVar1 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x228 + lVar1 * 0x10) = 0;
    lVar1 = lVar2;
  } while (lVar2 != 0x10);
  return;
}

