/*
 * FUN_1800ac150 at 1800ac150
 * undefined __fastcall FUN_1800ac150(void)
 * Address ranges: 1800ac150-1800ac196
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800ac150(void)

{
  undefined8 *puVar1;
  
  puVar1 = FUN_1800f6208();
  if (puVar1 != (undefined8 *)0x0) {
    PTR_DAT_18010f110 = (undefined *)puVar1[0x1c];
    _DAT_18010f118 = puVar1[0x1d];
    _DAT_18010f100 = puVar1[0x1a];
    _DAT_18010f108 = puVar1[0x1b];
    _DAT_18010f120 = puVar1[0x1e];
    FUN_1800f6298(puVar1);
  }
  return;
}

