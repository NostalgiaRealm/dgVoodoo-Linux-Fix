/*
 * FUN_100e4950 at 100e4950
 * undefined FUN_100e4950(void)
 * Address ranges: 100e4950-100e4a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100e4950(undefined4 *param_1,undefined4 param_2,byte param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  
  FUN_10001500(param_1,param_2);
  param_1[0x1f] = 0;
  puVar2 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    puVar2 = param_1 + 0x1c;
  }
  puVar1 = (undefined8 *)(param_1 + 0x1d);
  param_1[0x20] = puVar2;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0x23) = 0;
  *(undefined8 *)(param_1 + 0x21) = 0;
  *(undefined8 *)(param_1 + 0x27) = 0;
  *(undefined8 *)(param_1 + 0x25) = 0;
  *(undefined8 *)(param_1 + 0x2b) = 0;
  *(undefined8 *)(param_1 + 0x29) = 0;
  *param_1 = &DAT_10184888;
  param_1[0x18] = &PTR_FUN_101836c0;
  param_1[0x1c] = &PTR_FUN_10184830;
  *(undefined8 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = 0;
  if (*(char *)((int)param_1 + 0x25) != '\0') {
    FUN_100e5e20(puVar1,&DAT_101836b0);
    FUN_100e5e20(puVar1,&DAT_10183480);
    if ((param_3 & 1) != 0) {
      FUN_100e5e20(puVar1,&DAT_10183570);
    }
    *(byte *)((int)param_1 + 0x47) = param_3;
  }
  return param_1;
}

