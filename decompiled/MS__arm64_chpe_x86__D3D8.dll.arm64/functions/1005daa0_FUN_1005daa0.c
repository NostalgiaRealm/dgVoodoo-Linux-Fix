/*
 * FUN_1005daa0 at 1005daa0
 * undefined FUN_1005daa0(void)
 * Address ranges: 1005daa0-1005db77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005daa0(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_10129858;
  param_1[6] = &PTR_FUN_10129854;
  FUN_100fd9e8(param_1[1] + param_1[2] * 0x1700 + 0x1880);
  FUN_1005de78(param_1[3],param_1[1],param_1[2]);
  puVar1 = (undefined8 *)param_1[3];
  if (puVar1 != (undefined8 *)0x0) {
    FUN_100fed00(*(undefined4 *)puVar1);
    *puVar1 = 0;
    puVar1[1] = 0;
    FUN_100fec90(puVar1,0xc0);
  }
  param_1[6] = &PTR_FUN_101296f4;
  *param_1 = &PTR_FUN_101296f8;
  param_1[0xd] = &PTR_FUN_1012993c;
  param_1[4] = &PTR_FUN_1012993c;
  return;
}

