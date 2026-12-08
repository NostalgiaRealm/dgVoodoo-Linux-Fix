/*
 * FUN_18003e008 at 18003e008
 * undefined __fastcall FUN_18003e008(longlong param_1)
 * Address ranges: 18003e008-18003e097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003e008(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) == 0) {
      lVar2 = 0;
      goto LAB_18003e035;
    }
    do {
      lVar2 = (ulonglong)uVar3 * 0x40 + *(longlong *)(param_1 + 0x18);
LAB_18003e035:
      puVar1 = *(undefined8 **)(lVar2 + 0x38);
      if (puVar1 != (undefined8 *)0x0) {
        *puVar1 = &PTR_D3DPERF_GetStatus_180102cc8;
        FUN_18003d8a8(puVar1 + 2);
        FUN_1800fc3d0(puVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x20));
  }
  FUN_1800fc3d0(*(LPVOID *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}

