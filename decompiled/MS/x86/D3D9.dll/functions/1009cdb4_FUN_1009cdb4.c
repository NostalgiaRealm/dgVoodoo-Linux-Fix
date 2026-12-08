/*
 * FUN_1009cdb4 at 1009cdb4
 * undefined __fastcall FUN_1009cdb4(undefined4 * param_1)
 * Address ranges: 1009cdb4-1009ce07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1009cdb4(undefined4 *param_1)

{
  undefined4 uStack_8;
  
  uStack_8 = param_1;
  FUN_10003f34((void *)((int)&uStack_8 + 3),(byte)(*(uint *)(param_1[4] + 0xdd0) >> 2) & 1);
  FUN_100924bb((void *)param_1[4],(int)param_1);
  (**(code **)(*(int *)param_1[7] + 4))();
  param_1[7] = 0;
  *param_1 = &PTR_FUN_100d803c;
  FUN_100d019c(param_1);
  FUN_10003f7d((char *)((int)&uStack_8 + 3));
  return;
}

