/*
 * FUN_18008b390 at 18008b390
 * undefined FUN_18008b390(void)
 * Address ranges: 18008b390-18008b44b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008b390(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 2) != 0) {
    uVar2 = *(uint *)(param_1 + 4);
    lVar3 = param_1[3];
    if (*(int *)(param_1 + 2) == 0) {
      puVar5 = (undefined8 *)&DAT_00000008;
      goto LAB_18008b3ec;
    }
    do {
      puVar5 = (undefined8 *)(param_1[1] + uVar4 * 0x18 + 0x10);
LAB_18008b3ec:
      FUN_1800e9eb8(lVar3 + (ulonglong)uVar2 * 0x1b00 + 0x2318,*puVar5);
      (**(code **)(*(longlong *)*puVar5 + 0x10))();
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 2));
  }
  thunk_FUN_1800ffb38(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  thunk_FUN_1800ffb38(0);
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0;
  return;
}

