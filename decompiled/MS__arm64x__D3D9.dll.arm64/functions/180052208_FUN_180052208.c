/*
 * FUN_180052208 at 180052208
 * undefined FUN_180052208(void)
 * Address ranges: 180052208-1800522ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180052208(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      lVar2 = 0;
      goto LAB_18005224c;
    }
    do {
      lVar2 = *(longlong *)(param_1 + 0x20) + uVar3 * 0x40;
LAB_18005224c:
      puVar4 = *(undefined8 **)(lVar2 + 0x38);
      if (puVar4 != (undefined8 *)0x0) {
        *puVar4 = &PTR_FUN_18022dcf8;
        FUN_180051ef8(puVar4);
        FUN_1800ffb38(puVar4,0x90);
      }
      uVar1 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x28));
  }
  thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0x18));
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  thunk_FUN_1800ffb38(0);
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

