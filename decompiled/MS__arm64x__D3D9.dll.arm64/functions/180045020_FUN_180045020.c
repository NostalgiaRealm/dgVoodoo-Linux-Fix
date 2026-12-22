/*
 * FUN_180045020 at 180045020
 * undefined FUN_180045020(void)
 * Address ranges: 180045020-1800450c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180045020(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong uVar3;
  
  *param_1 = &PTR_FUN_18022da50;
  param_1[0x1eda] = &PTR_FUN_18022da48;
  FUN_18003b620();
  thunk_FUN_1800ffb38(param_1[8000]);
  param_1[0x1f42] = 0;
  param_1[8000] = 0;
  param_1[0x1f41] = 0;
  param_1[0x1f01] = &PTR_FUN_18022dd08;
  thunk_FUN_1800ffb38(param_1[0x1f0e]);
  param_1[0x1f10] = 0;
  param_1[0x1f0e] = 0;
  param_1[0x1f0f] = 0;
  thunk_FUN_1800ffb38(param_1[0x1f09]);
  thunk_FUN_1800ffb38(param_1[0x1f06]);
  param_1[0x1f08] = 0;
  param_1[0x1f06] = 0;
  param_1[0x1f07] = 0;
  thunk_FUN_1800ffb38(param_1[0x1efa]);
  if (*(int *)(param_1 + 0x1ef9) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    if (*(int *)(param_1 + 0x1ef9) == 0) {
      puVar1 = (undefined8 *)&DAT_00000008;
      goto LAB_1800450f8;
    }
    do {
      iVar2 = (int)uVar3;
      puVar1 = (undefined8 *)(param_1[0x1ef8] + uVar3 * 0x18 + 0x10);
LAB_1800450f8:
      FUN_1800ffb38(*puVar1,0x254);
      uVar3 = (ulonglong)(iVar2 + 1U);
    } while (iVar2 + 1U < *(uint *)(param_1 + 0x1ef9));
  }
  thunk_FUN_1800ffb38(param_1[0x1ef7]);
  param_1[0x1ef7] = 0;
  param_1[0x1ef8] = 0;
  param_1[0x1ef9] = 0;
  FUN_1800553a8(param_1 + 0x1ef2);
  thunk_FUN_1800ffb38(param_1[0x1eef]);
  FUN_180052208(param_1 + 0x1ee9);
  *param_1 = &PTR_FUN_18022d3b8;
  FUN_1800ffc90(param_1[-1]);
  return;
}

