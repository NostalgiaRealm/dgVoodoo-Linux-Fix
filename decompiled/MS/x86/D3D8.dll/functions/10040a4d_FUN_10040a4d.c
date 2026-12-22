/*
 * FUN_10040a4d at 10040a4d
 * undefined __fastcall FUN_10040a4d(undefined4 * param_1)
 * Address ranges: 10040a4d-10040ab8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10040a4d(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_100b3898;
  param_1[6] = &PTR_LAB_100b3894;
  FUN_100ad570(param_1[1] + param_1[2] * 0x1700 + 0x1880);
  FUN_10040dd4((void *)param_1[3],param_1[1],(void *)param_1[2]);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10007c6d(puVar1);
    FUN_100ae36c(puVar1);
  }
  param_1[6] = &PTR_FUN_100b3614;
  param_1[0xd] = &PTR_FUN_100b3c2c;
  *param_1 = &PTR_LAB_100b3618;
  param_1[4] = &PTR_FUN_100b3c2c;
  return;
}

