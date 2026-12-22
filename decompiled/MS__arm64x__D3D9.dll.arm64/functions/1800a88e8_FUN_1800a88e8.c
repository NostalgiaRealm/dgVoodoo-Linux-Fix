/*
 * FUN_1800a88e8 at 1800a88e8
 * undefined FUN_1800a88e8(void)
 * Address ranges: 1800a88e8-1800a8973
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a88e8(void)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  uint uVar4;
  
  lVar2 = FUN_1800fbcc0();
  if (lVar2 == 0) {
    return;
  }
  uVar4 = *(uint *)(lVar2 + 0x80);
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      if (*(undefined ***)(*(longlong *)(lVar2 + 0x78) + uVar3 * 8) == &PTR_PTR_1802455a0) {
        if ((int)uVar3 != -1) {
          while (uVar1 = (int)uVar3 + 1, uVar1 < uVar4) {
            *(undefined8 *)(*(longlong *)(lVar2 + 0x78) + uVar3 * 8) =
                 *(undefined8 *)(*(longlong *)(lVar2 + 0x78) + (ulonglong)uVar1 * 8);
            uVar3 = (ulonglong)uVar1;
            uVar4 = *(uint *)(lVar2 + 0x80);
          }
          *(int *)(lVar2 + 0x80) = *(int *)(lVar2 + 0x80) + -1;
        }
        break;
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < uVar4);
  }
  FUN_1800fc138();
  return;
}

