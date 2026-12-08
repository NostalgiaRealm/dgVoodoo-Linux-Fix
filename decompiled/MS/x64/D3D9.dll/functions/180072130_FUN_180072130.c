/*
 * FUN_180072130 at 180072130
 * undefined __fastcall FUN_180072130(longlong param_1, longlong param_2, undefined8 param_3, char param_4)
 * Address ranges: 180072130-180072217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180072130(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  if (param_4 != '\0') {
    FUN_1800ee818(0xe4,*(byte *)(param_2 + 4));
    FUN_1800ee320(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),1,param_2);
    FUN_1800ee320(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),0x3c,
                  *(uint **)(param_1 + 8) + 0xd0);
  }
  return;
}

