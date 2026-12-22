/*
 * FUN_180035620 at 180035620
 * undefined FUN_180035620(void)
 * Address ranges: 180035620-1800356c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180035620(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      lVar2 = 0;
      goto LAB_180035664;
    }
    do {
      lVar2 = *(longlong *)(param_1 + 0x18) + uVar3 * 0x40;
LAB_180035664:
      puVar4 = *(undefined8 **)(lVar2 + 0x38);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = &PTR_D3DPERF_GetStatus_18022d6a0;
        FUN_180035268(puVar4 + 2);
        FUN_1800ffb38(puVar4,0x88);
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x20));
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  thunk_FUN_1800ffb38(0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

