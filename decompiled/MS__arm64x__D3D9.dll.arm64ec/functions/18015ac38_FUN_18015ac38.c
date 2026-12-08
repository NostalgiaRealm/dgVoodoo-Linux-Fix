/*
 * FUN_18015ac38 at 18015ac38
 * undefined FUN_18015ac38(void)
 * Address ranges: 18015ac38-18015acc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015ac38(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  FUN_180152828(lVar1,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),
                *(undefined8 *)((longlong)param_1 + 0x14),*(undefined8 *)((longlong)param_1 + 0x1c),
                0,*(undefined4 *)((longlong)param_1 + 0x24),param_1[5],(int)param_1[6],
                *(undefined4 *)((longlong)param_1 + 0x34),(char)param_1[7],1);
  if (*(longlong *)((longlong)param_1 + 0x3c) != 0) {
    FUN_180212130(*(longlong *)(lVar1 + 0xf6e0) + 0x1830,*(undefined4 *)((longlong)param_1 + 0x4c),
                  *(longlong *)((longlong)param_1 + 0x3c),*(undefined8 *)((longlong)param_1 + 0x44))
    ;
  }
  return;
}

