/*
 * FUN_18004ab30 at 18004ab30
 * undefined FUN_18004ab30(void)
 * Address ranges: 18004ab30-18004ab97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004ab30(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_180043958(lVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
                *(undefined8 *)((longlong)param_1 + 0x14),*(undefined8 *)((longlong)param_1 + 0x1c),
                0,*(undefined4 *)((longlong)param_1 + 0x24),1);
  if (param_1[5] != 0) {
    FUN_1800f3780(*(longlong *)(lVar1 + 0xf6e0) + 0x1830,(int)param_1[7],param_1[5],param_1[6]);
  }
  return;
}

