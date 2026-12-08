/*
 * FUN_18002444c at 18002444c
 * undefined __fastcall FUN_18002444c(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18002444c-1800244d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002444c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int local_res8 [2];
  longlong local_res10 [3];
  
  if (*(char *)(param_1 + 0x27c) != '\0') {
    local_res10[0] = 0;
    local_res8[0] = 0;
    FUN_18004f874(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x280) + 0x3338),0,param_4,
                  local_res10,local_res8,local_res8);
    FUN_18004f924(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330),
                  (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x280) + 0x3338),0,0x2a);
    *(undefined1 *)(param_1 + 0x27c) = 0;
  }
  return;
}

