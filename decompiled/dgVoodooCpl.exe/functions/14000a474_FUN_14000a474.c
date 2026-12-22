/*
 * FUN_14000a474 at 14000a474
 * undefined __fastcall FUN_14000a474(longlong param_1, undefined8 param_2, wchar_t * param_3, ulonglong param_4)
 * Address ranges: 14000a474-14000a4e6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000a474(longlong param_1,undefined8 param_2,wchar_t *param_3,ulonglong param_4)

{
  FUN_140008060(param_1 + 0x528,param_2,param_3);
  FUN_1400094f4(param_1 + 0x660);
  FUN_140004db0(param_1 + 0x8f0,param_2,param_3,param_4);
  if (*(char *)(param_1 + 0x410) != '\0') {
    FUN_1400066dc(param_1 + 0xb80);
    FUN_140008d14(param_1 + 0xe00,param_2,param_3,param_4);
    FUN_140003608(param_1 + 0xf28,param_2,param_3,param_4);
    FUN_140002494(param_1 + 0x1168);
  }
  *(undefined1 *)(param_1 + 0x1d40) = 0;
  return;
}

