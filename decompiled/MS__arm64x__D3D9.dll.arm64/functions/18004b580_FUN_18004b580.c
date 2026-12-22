/*
 * FUN_18004b580 at 18004b580
 * undefined FUN_18004b580(void)
 * Address ranges: 18004b580-18004b5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b580(undefined8 *param_1)

{
  undefined4 local_10;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_10 = *(undefined4 *)((longlong)param_1 + 0xc);
  uStack_c = *(undefined4 *)(param_1 + 2);
  local_8 = *(undefined4 *)((longlong)param_1 + 0x14);
  uStack_4 = *(undefined4 *)(param_1 + 3);
  FUN_18005a130(*param_1,*(undefined4 *)(param_1 + 1),&local_10);
  return;
}

