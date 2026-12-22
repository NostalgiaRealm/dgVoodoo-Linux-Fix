/*
 * FUN_1800120fc at 1800120fc
 * undefined __fastcall FUN_1800120fc(longlong param_1)
 * Address ranges: 1800120fc-18001218a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800120fc(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar2 = param_1 + 0x150;
  lVar3 = 4;
  do {
    puVar1 = (undefined8 *)(lVar2 + -0x10);
    lVar2 = lVar2 + -0x20;
    FUN_1800f9cf0((LPVOID)*puVar1);
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  for (uVar4 = 0; (uint)uVar4 < *(uint *)(param_1 + 200); uVar4 = (ulonglong)((uint)uVar4 + 1)) {
    FUN_1800f9cf0(*(LPVOID *)(*(longlong *)(param_1 + 0xc0) + 0x18 + uVar4 * 0x28));
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0xb8));
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  return;
}

