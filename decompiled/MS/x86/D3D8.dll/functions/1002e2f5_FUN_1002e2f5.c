/*
 * FUN_1002e2f5 at 1002e2f5
 * undefined __fastcall FUN_1002e2f5(undefined4 * param_1)
 * Address ranges: 1002e2f5-1002e361
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002e2f5(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_100b360c;
  param_1[6] = &PTR_LAB_100b3608;
  FUN_10093706((void *)param_1[1],param_1[2],(int *)param_1[0xb]);
  FUN_10093706((void *)param_1[1],param_1[2],(int *)param_1[0xc]);
  FUN_1002e70d((void *)param_1[3],param_1[1],param_1[2]);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    FUN_10007c6d(puVar1);
    FUN_100ae36c(puVar1);
  }
  param_1[6] = &PTR_FUN_100b3614;
  *param_1 = &PTR_LAB_100b3618;
  param_1[4] = &PTR_FUN_100b3c2c;
  return;
}

