/*
 * FUN_140013ad0 at 140013ad0
 * undefined __cdecl FUN_140013ad0(longlong param_1)
 * Address ranges: 140013ad0-140013b7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140013ad0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = 0;
  do {
    lVar2 = param_1 + lVar4 * 0x10;
    uVar5 = 0;
    if (*(int *)(lVar2 + 0x28) != 0) {
      do {
        thunk_FUN_1400257c0(*(LPVOID *)(*(longlong *)(param_1 + (lVar4 + 2) * 0x10) + uVar5 * 8));
        uVar1 = (int)uVar5 + 1;
        uVar5 = (ulonglong)uVar1;
      } while (uVar1 < *(uint *)(param_1 + lVar4 * 0x10 + 0x28));
    }
    thunk_FUN_1400257c0(*(LPVOID *)(lVar2 + 0x20));
    lVar3 = param_1 + lVar4 * 0x10;
    *(undefined8 *)(lVar2 + 0x20) = 0;
    *(undefined4 *)(lVar2 + 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x2c) = 0;
    thunk_FUN_1400257c0(*(LPVOID *)(lVar2 + 0x120));
    *(undefined8 *)(lVar2 + 0x120) = 0;
    *(undefined8 *)(lVar3 + 0x128) = 0;
    thunk_FUN_1400257c0(*(LPVOID *)(lVar2 + 0x220));
    lVar4 = lVar4 + 1;
    *(undefined8 *)(lVar2 + 0x220) = 0;
    *(undefined8 *)(lVar3 + 0x228) = 0;
  } while (lVar4 != 0x10);
  return;
}

