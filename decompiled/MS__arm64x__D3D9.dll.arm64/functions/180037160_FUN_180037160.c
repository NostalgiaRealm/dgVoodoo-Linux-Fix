/*
 * FUN_180037160 at 180037160
 * undefined FUN_180037160(void)
 * Address ranges: 180037160-18003720f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180037160(undefined8 *param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong uVar3;
  
  *param_1 = &PTR_FUN_180234360;
  param_1[0x1eda] = &PTR_FUN_180234358;
  FUN_180038410();
  thunk_FUN_1801033d0(param_1[8000]);
  param_1[0x1f42] = 0;
  param_1[8000] = 0;
  param_1[0x1f41] = 0;
  param_1[0x1f01] = &PTR_FUN_180234618;
  thunk_FUN_1801033d0(param_1[0x1f0e]);
  param_1[0x1f10] = 0;
  param_1[0x1f0e] = 0;
  param_1[0x1f0f] = 0;
  thunk_FUN_1801033d0(param_1[0x1f09]);
  thunk_FUN_1801033d0(param_1[0x1f06]);
  param_1[0x1f08] = 0;
  param_1[0x1f06] = 0;
  param_1[0x1f07] = 0;
  thunk_FUN_1801033d0(param_1[0x1efa]);
  if (*(int *)(param_1 + 0x1ef9) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    if (*(int *)(param_1 + 0x1ef9) == 0) {
      puVar1 = (undefined8 *)&DAT_00000008;
      goto LAB_180037240;
    }
    do {
      iVar2 = (int)uVar3;
      puVar1 = (undefined8 *)(param_1[0x1ef8] + uVar3 * 0x18 + 0x10);
LAB_180037240:
      FUN_1801033d0(*puVar1,0x254);
      uVar3 = (ulonglong)(iVar2 + 1U);
    } while (iVar2 + 1U < *(uint *)(param_1 + 0x1ef9));
  }
  thunk_FUN_1801033d0(param_1[0x1ef7]);
  param_1[0x1ef7] = 0;
  param_1[0x1ef8] = 0;
  *(undefined4 *)(param_1 + 0x1ef9) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf7cc) = 0;
  FUN_180053478(param_1 + 0x1ef2);
  thunk_FUN_1801033d0(param_1[0x1eef]);
  FUN_18004fb40(param_1 + 0x1ee9);
  *param_1 = &PTR_FUN_180233cc8;
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x101a0);
  }
  return param_1;
}

