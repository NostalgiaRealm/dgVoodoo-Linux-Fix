/*
 * FUN_180051e20 at 180051e20
 * undefined FUN_180051e20(void)
 * Address ranges: 180051e20-180051ebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051e20(undefined8 *param_1)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 2) != 0) {
    if (*(int *)(param_1 + 2) == 0) {
      lVar3 = 0;
      goto LAB_180051e5c;
    }
    do {
      lVar3 = param_1[1] + uVar2 * 0x40;
LAB_180051e5c:
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        FUN_1800e9eb8(param_1[3]);
        (**(code **)(**(longlong **)(lVar3 + 0x10) + 0x10))();
      }
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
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

