/*
 * FUN_180055480 at 180055480
 * undefined FUN_180055480(void)
 * Address ranges: 180055480-18005550b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180055480(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      lVar3 = 0;
      goto LAB_1800554c0;
    }
    do {
      lVar3 = *(longlong *)(param_1 + 0x18) + uVar2 * 0x30;
LAB_1800554c0:
      lVar3 = *(longlong *)(lVar3 + 0x28);
      if (lVar3 != 0) {
        FUN_180055510(lVar3);
        FUN_1800ffb38(lVar3,0x2f8);
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x20));
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

