/*
 * FUN_1009cdc0 at 1009cdc0
 * undefined __fastcall FUN_1009cdc0(undefined4 * param_1)
 * Address ranges: 1009cdc0-1009ce17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009cdc0(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003eef((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[4] + 0xdd0) >> 2) & 1);
  FUN_100925b2((void *)param_1[4],(int)param_1);
  (**(code **)(*(int *)param_1[7] + 4))();
  param_1[7] = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &PTR_FUN_100d84ec;
    FUN_100d0aac(param_1);
  }
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return;
}

