/*
 * FUN_180140af0 at 180140af0
 * undefined FUN_180140af0(void)
 * Address ranges: 180140af0-180140b93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180140af0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      lVar2 = 0;
      goto LAB_180140b34;
    }
    do {
      lVar2 = *(longlong *)(param_1 + 0x18) + uVar3 * 0x40;
LAB_180140b34:
      puVar4 = *(undefined8 **)(lVar2 + 0x38);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = &PTR_D3DPERF_GetStatus_native_180223f40;
        FUN_180140680(puVar4 + 2);
        FUN_18021c0c0(puVar4,0x88);
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x20));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  FUN_18021c0c0(0);
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  return;
}

