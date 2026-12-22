/*
 * FUN_180019e24 at 180019e24
 * undefined __fastcall FUN_180019e24(longlong param_1, char param_2)
 * Address ranges: 180019e24-180019ec5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019e24(longlong param_1,char param_2)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x32da) != '\0') {
    *(undefined4 *)(param_1 + 0x3268) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3288) = 2;
    lVar1 = FUN_180040734(*(longlong *)(param_1 + 0x31c0) + 0x1a18,(byte *)(param_1 + 0x3228));
    *(longlong *)(param_1 + 13000) = lVar1;
  }
  if ((*(char *)(param_1 + 0x32da) != '\0') || (param_2 != '\0')) {
    FUN_18004736c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong *)(param_1 + 13000));
    FUN_180046da8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_1 + 13000));
    *(undefined1 *)(param_1 + 0x32da) = 0;
  }
  return;
}

