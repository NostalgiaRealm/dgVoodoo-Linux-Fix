/*
 * FUN_180151760 at 180151760
 * undefined FUN_180151760(void)
 * Address ranges: 180151760-180151803
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180151760(undefined8 *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  ulonglong uVar3;
  
  *param_1 = &PTR_FUN_1802249c0;
  param_1[0x1eda] = &PTR_FUN_1802249b8;
  FUN_180147250();
  FUN_18021c0c0(param_1[8000]);
  param_1[0x1f42] = 0;
  param_1[8000] = 0;
  param_1[0x1f41] = 0;
  param_1[0x1f01] = &PTR_FUN_180224c78;
  FUN_18021c0c0(param_1[0x1f0e]);
  param_1[0x1f10] = 0;
  param_1[0x1f0e] = 0;
  param_1[0x1f0f] = 0;
  FUN_18021c0c0(param_1[0x1f09]);
  FUN_18021c0c0(param_1[0x1f06]);
  param_1[0x1f08] = 0;
  param_1[0x1f06] = 0;
  param_1[0x1f07] = 0;
  FUN_18021c0c0(param_1[0x1efa]);
  if (*(int *)(param_1 + 0x1ef9) != 0) {
    uVar3 = 0;
    iVar2 = 0;
    if (*(int *)(param_1 + 0x1ef9) == 0) {
      puVar1 = (undefined8 *)&DAT_00000008;
      goto LAB_180151838;
    }
    do {
      iVar2 = (int)uVar3;
      puVar1 = (undefined8 *)(param_1[0x1ef8] + uVar3 * 0x18 + 0x10);
LAB_180151838:
      FUN_18021c0c0(*puVar1,0x254);
      uVar3 = (ulonglong)(iVar2 + 1U);
    } while (iVar2 + 1U < *(uint *)(param_1 + 0x1ef9));
  }
  FUN_18021c0c0(param_1[0x1ef7]);
  param_1[0x1ef7] = 0;
  param_1[0x1ef8] = 0;
  param_1[0x1ef9] = 0;
  FUN_180162e20(param_1 + 0x1ef2);
  FUN_18021c0c0(param_1[0x1eef]);
  FUN_18015fb40(param_1 + 0x1ee9);
  *param_1 = &PTR_FUN_180223c58;
  FUN_18021c210(param_1[-1]);
  return;
}

