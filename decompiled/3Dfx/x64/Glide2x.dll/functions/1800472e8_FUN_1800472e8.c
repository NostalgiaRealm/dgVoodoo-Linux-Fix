/*
 * FUN_1800472e8 at 1800472e8
 * undefined __fastcall FUN_1800472e8(longlong param_1)
 * Address ranges: 1800472e8-18004737d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800472e8(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0xb54);
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0xb54) = 0;
  if (uVar1 != 0) {
    do {
      FUN_180043108(*(longlong **)(param_1 + 0xb18),*(ulonglong *)(param_1 + 0x810 + uVar2 * 8),
                    '\x01');
      (**(code **)(**(longlong **)(param_1 + 0x810 + uVar2 * 8) + 0x10))();
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
    } while (uVar3 < uVar1);
  }
  uVar1 = *(uint *)(param_1 + 0xb58);
  uVar2 = 0;
  *(undefined4 *)(param_1 + 0xb58) = 0;
  if (uVar1 != 0) {
    do {
      FUN_180042f6c(*(longlong *)(param_1 + 0xb18),*(ulonglong *)(param_1 + 0x910 + uVar2 * 0x10),
                    *(undefined **)(param_1 + 0x918 + uVar2 * 0x10),'\x01');
      uVar3 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar3;
    } while (uVar3 < uVar1);
  }
  return;
}

