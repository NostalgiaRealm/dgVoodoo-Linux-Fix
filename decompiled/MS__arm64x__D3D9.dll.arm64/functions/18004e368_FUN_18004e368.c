/*
 * FUN_18004e368 at 18004e368
 * undefined FUN_18004e368(void)
 * Address ranges: 18004e368-18004e3cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e368(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_180046c70(lVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
                *(undefined8 *)((longlong)param_1 + 0x14),*(undefined8 *)((longlong)param_1 + 0x1c),
                0,*(undefined4 *)((longlong)param_1 + 0x24),1);
  if (param_1[5] != 0) {
    FUN_1800ef088(*(longlong *)(lVar1 + 0xf6e0) + 0x1830,(int)param_1[7],param_1[5],param_1[6]);
  }
  return;
}

