/*
 * FUN_1800084a8 at 1800084a8
 * undefined __cdecl FUN_1800084a8(longlong param_1, undefined8 * param_2)
 * Address ranges: 1800084a8-18000851b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800084a8(longlong param_1,undefined8 *param_2)

{
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180063ef0((uint *)(param_1 + 0x60));
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x240))(*(longlong **)(param_1 + 0x18),param_2);
    FUN_180063ee0((uint *)(param_1 + 0x60));
  }
  uRam000000018006e9e8 = param_2[1];
  _DAT_18006e9e0 = *param_2;
  uRam000000018006e9f8 = param_2[3];
  _DAT_18006e9f0 = param_2[2];
  uRam000000018006ea08 = param_2[5];
  _DAT_18006ea00 = param_2[4];
  uRam000000018006ea18 = param_2[7];
  _DAT_18006ea10 = param_2[6];
  uRam000000018006ea28 = param_2[9];
  _DAT_18006ea20 = param_2[8];
  uRam000000018006ea38 = param_2[0xb];
  _DAT_18006ea30 = param_2[10];
  uRam000000018006ea48 = param_2[0xd];
  _DAT_18006ea40 = param_2[0xc];
  return;
}

