/*
 * FUN_180050008 at 180050008
 * undefined FUN_180050008(void)
 * Address ranges: 180050008-18005008b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050008(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_180047130(lVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
                *(undefined8 *)((longlong)param_1 + 0x14),*(undefined8 *)((longlong)param_1 + 0x1c),
                *(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],
                *(undefined4 *)((longlong)param_1 + 0x2c),(char)param_1[6],
                *(undefined1 *)((longlong)param_1 + 0x34),(char)param_1[7]);
  if (*(longlong *)((longlong)param_1 + 0x3c) != 0) {
    FUN_1800ef088(*(longlong *)(lVar1 + 0xf6e0) + 0x1830,*(undefined4 *)((longlong)param_1 + 0x4c),
                  *(longlong *)((longlong)param_1 + 0x3c),*(undefined8 *)((longlong)param_1 + 0x44))
    ;
  }
  return;
}

