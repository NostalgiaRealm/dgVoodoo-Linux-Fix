/*
 * FUN_18001a290 at 18001a290
 * undefined __fastcall FUN_18001a290(longlong param_1, char param_2)
 * Address ranges: 18001a290-18001a331
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001a290(longlong param_1,char param_2)

{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x32da) != '\0') {
    *(undefined4 *)(param_1 + 0x3268) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3288) = 2;
    lVar1 = FUN_1800415fc(*(longlong *)(param_1 + 0x31c0) + 0x1a18,(byte *)(param_1 + 0x3228));
    *(longlong *)(param_1 + 13000) = lVar1;
  }
  if ((*(char *)(param_1 + 0x32da) != '\0') || (param_2 != '\0')) {
    FUN_1800480a8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong *)(param_1 + 13000));
    FUN_180047ab8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_1 + 13000));
    *(undefined1 *)(param_1 + 0x32da) = 0;
  }
  return;
}

