/*
 * FUN_180010640 at 180010640
 * undefined __cdecl FUN_180010640(longlong param_1, int param_2, longlong param_3, longlong param_4, longlong param_5)
 * Address ranges: 180010640-1800106cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180010640(longlong param_1,int param_2,longlong param_3,longlong param_4,longlong param_5)

{
  int local_20 [4];
  
  FUN_1800530b8(*(longlong *)(param_1 + 0x3330),(ulonglong)*(uint *)(param_1 + 0x3338),param_2,
                param_3,param_4,param_5);
  if (*(char *)(param_1 + 0x44dc) == '\0') {
    local_20[0] = 0;
    local_20[1] = 0x50;
    FUN_180052fd0(*(longlong *)(*(longlong *)(param_1 + 0x44e0) + 0x3330),
                  *(uint *)(*(longlong *)(param_1 + 0x44e0) + 0x3338),0,param_3,
                  (longlong *)(param_1 + 0x4520),local_20 + 1,local_20);
    FUN_180053060(*(longlong *)(*(longlong *)(param_1 + 0x44e0) + 0x3330),
                  *(uint *)(*(longlong *)(param_1 + 0x44e0) + 0x3338),
                  *(longlong *)(param_1 + 0x4528),0x2a);
    *(undefined1 *)(param_1 + 0x44dc) = 1;
  }
  return;
}

