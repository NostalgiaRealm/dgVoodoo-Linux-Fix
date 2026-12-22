/*
 * FUN_18015fea0 at 18015fea0
 * undefined FUN_18015fea0(void)
 * Address ranges: 18015fea0-18015ff33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015fea0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      lVar2 = 0;
      goto LAB_18015fee4;
    }
    do {
      lVar2 = *(longlong *)(param_1 + 0x20) + uVar3 * 0x40;
LAB_18015fee4:
      puVar4 = *(undefined8 **)(lVar2 + 0x38);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = &PTR_FUN_180224c68;
        FUN_18015f818(puVar4);
        FUN_18021c0c0(puVar4,0x90);
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x28));
  }
  FUN_18021c0c0(*(undefined8 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

