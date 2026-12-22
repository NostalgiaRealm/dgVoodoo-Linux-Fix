/*
 * FUN_180071250 at 180071250
 * undefined __fastcall FUN_180071250(longlong param_1, longlong param_2, undefined8 param_3, char param_4)
 * Address ranges: 180071250-180071337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180071250(longlong param_1,longlong param_2,undefined8 param_3,char param_4)

{
  if (param_4 != '\0') {
    FUN_1800ec424(0xe4,*(byte *)(param_2 + 4));
    FUN_1800ebf34(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),1,param_2);
    FUN_1800ebf34(*(uint **)(param_1 + 8),*(longlong **)(param_1 + 0x10),0x3c,
                  *(uint **)(param_1 + 8) + 0xd0);
  }
  return;
}

