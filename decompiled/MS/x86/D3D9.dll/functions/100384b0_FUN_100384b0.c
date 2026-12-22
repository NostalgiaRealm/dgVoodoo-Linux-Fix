/*
 * FUN_100384b0 at 100384b0
 * undefined __fastcall FUN_100384b0(undefined4 * param_1)
 * Address ranges: 100384b0-100384dd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100384b0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_100d6b68;
  FUN_100380cd((void *)param_1[3],param_1[1],param_1[2]);
  FUN_10008800(param_1 + 0x1a);
  *param_1 = &PTR_D3DPERF_GetStatus_100d6b60;
  param_1[4] = &PTR_FUN_100d7320;
  return;
}

