/*
 * FUN_180049b10 at 180049b10
 * undefined FUN_180049b10(void)
 * Address ranges: 180049b10-180049b73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180049b10(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_180043958(lVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
                *(undefined8 *)((longlong)param_1 + 0x14),*(undefined8 *)((longlong)param_1 + 0x1c),
                *(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],0);
  if (*(longlong *)((longlong)param_1 + 0x2c) != 0) {
    FUN_1800f3780(*(longlong *)(lVar1 + 0xf6e0) + 0x1830,*(undefined4 *)((longlong)param_1 + 0x3c),
                  *(longlong *)((longlong)param_1 + 0x2c),*(undefined8 *)((longlong)param_1 + 0x34))
    ;
  }
  return;
}

