/*
 * FUN_18002d8f4 at 18002d8f4
 * undefined __fastcall FUN_18002d8f4(longlong param_1, ushort param_2)
 * Address ranges: 18002d8f4-18002d92c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d8f4(longlong param_1,ushort param_2)

{
  ulonglong uVar1;
  
  if (((byte)param_2 & 0xf0) == 0x80) {
    uVar1 = (ulonglong)(param_2 & 0xf);
    FUN_180056998(param_1,*(uint *)(param_1 + 0x98 + (ulonglong)(param_2 & 0xf) * 4));
    *(undefined4 *)(param_1 + 0x98 + uVar1 * 4) = 0;
  }
  return;
}

