/*
 * FUN_18000d1f8 at 18000d1f8
 * undefined __fastcall FUN_18000d1f8(longlong param_1, char param_2)
 * Address ranges: 18000d1f8-18000d299
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000d1f8(longlong param_1,char param_2)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x345a) != '\0') {
    *(undefined4 *)(param_1 + 0x33e8) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3408) = 2;
    lVar1 = FUN_180043c08(*(longlong *)(param_1 + 0x3340) + 0x1a18,(byte *)(param_1 + 0x33a8));
    *(longlong *)(param_1 + 0x3448) = lVar1;
  }
  if ((*(char *)(param_1 + 0x345a) != '\0') || (param_2 != '\0')) {
    FUN_18004a6b4(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(longlong *)(param_1 + 0x3448));
    FUN_18004a0c4(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(ulonglong *)(param_1 + 0x3448));
    *(undefined1 *)(param_1 + 0x345a) = 0;
  }
  return;
}

