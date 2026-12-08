/*
 * FUN_180163268 at 180163268
 * undefined FUN_180163268(void)
 * Address ranges: 180163268-1801632f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180163268(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      lVar3 = 0;
      goto LAB_1801632a8;
    }
    do {
      lVar3 = *(longlong *)(param_1 + 0x18) + uVar2 * 0x30;
LAB_1801632a8:
      lVar3 = *(longlong *)(lVar3 + 0x28);
      if (lVar3 != 0) {
        FUN_1801632f8(lVar3);
        FUN_180222cb8(lVar3,0x2f8);
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x20));
  }
  FUN_180222cb8(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

