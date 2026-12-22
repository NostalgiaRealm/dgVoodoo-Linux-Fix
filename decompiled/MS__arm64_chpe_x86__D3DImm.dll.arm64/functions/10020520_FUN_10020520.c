/*
 * FUN_10020520 at 10020520
 * undefined FUN_10020520(void)
 * Address ranges: 10020520-1002067b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10020520(undefined4 *param_1,ulonglong param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100a47c8;
  FUN_100217a0(param_1);
  FUN_100895e0(param_1[0x7b0]);
  *(undefined8 *)(param_1 + 0x7b0) = 0;
  *(undefined8 *)(param_1 + 0x7b2) = 0;
  FUN_100895e0(param_1[0x778]);
  puVar1 = param_1 + 0x776;
  uVar3 = 0;
  if (*puVar1 != 0) {
    if (*puVar1 == 0) {
      puVar2 = (undefined4 *)&DAT_00000004;
      goto LAB_100205d8;
    }
    do {
      puVar2 = (undefined4 *)(param_1[0x775] + (uVar3 << 4 | 0xc));
LAB_100205d8:
      FUN_10089570(*puVar2,0xb0);
      uVar3 = uVar3 + 1;
    } while (uVar3 < *puVar1);
  }
  FUN_100895e0(param_1[0x774]);
  param_1[0x774] = 0;
  param_1[0x775] = 0;
  *puVar1 = 0;
  param_1[0x777] = 0;
  FUN_10035130(param_1 + 0x76d);
  FUN_100895e0(param_1[0x769]);
  FUN_10034be0(param_1 + 0x762);
  *param_1 = &PTR_FUN_100a46d0;
  if ((param_2 & 1) != 0) {
    FUN_10089570(param_1,0x21e0);
  }
  return param_1;
}

