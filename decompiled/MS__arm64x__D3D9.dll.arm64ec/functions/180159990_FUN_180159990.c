/*
 * FUN_180159990 at 180159990
 * undefined FUN_180159990(void)
 * Address ranges: 180159990-180159a13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180159990(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_180152828(lVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
                *(undefined8 *)((longlong)param_1 + 0x14),*(undefined8 *)((longlong)param_1 + 0x1c),
                *(undefined4 *)((longlong)param_1 + 0x24),(int)param_1[5],
                *(undefined8 *)((longlong)param_1 + 0x2c),*(undefined4 *)((longlong)param_1 + 0x34),
                (int)param_1[7],*(undefined1 *)((longlong)param_1 + 0x3c),0);
  if (param_1[8] != 0) {
    FUN_180212130(*(longlong *)(lVar1 + 0xf6e0) + 0x1830,(int)param_1[10],param_1[8],param_1[9]);
  }
  return;
}

