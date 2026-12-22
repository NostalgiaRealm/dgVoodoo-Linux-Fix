/*
 * FUN_1800399d4 at 1800399d4
 * undefined __fastcall FUN_1800399d4(longlong param_1, ushort param_2)
 * Address ranges: 1800399d4-180039a0c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800399d4(longlong param_1,ushort param_2)

{
  ulonglong uVar1;
  
  if (((byte)param_2 & 0xf0) == 0x80) {
    uVar1 = (ulonglong)(param_2 & 0xf);
    FUN_180052fe4(param_1,*(uint *)(param_1 + 0x98 + (ulonglong)(param_2 & 0xf) * 4));
    *(undefined4 *)(param_1 + 0x98 + uVar1 * 4) = 0;
  }
  return;
}

