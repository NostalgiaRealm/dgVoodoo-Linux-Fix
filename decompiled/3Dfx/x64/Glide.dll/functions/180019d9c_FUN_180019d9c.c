/*
 * FUN_180019d9c at 180019d9c
 * undefined __fastcall FUN_180019d9c(longlong param_1, longlong param_2, undefined4 param_3, longlong param_4, undefined4 param_5)
 * Address ranges: 180019d9c-180019e23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019d9c(longlong param_1,longlong param_2,undefined4 param_3,longlong param_4,
                  undefined4 param_5)

{
  longlong local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_18 = *(longlong *)(param_2 + 0x80);
  local_10 = *(undefined4 *)(param_2 + 0x30);
  local_c = param_3;
  FUN_18004770c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),0,1,(longlong)&local_18);
  if (param_4 != 0) {
    local_18 = *(longlong *)(param_4 + 0x80);
    local_10 = *(undefined4 *)(param_4 + 0x30);
    local_c = param_5;
    FUN_1800477ec(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),&local_18);
  }
  return;
}

