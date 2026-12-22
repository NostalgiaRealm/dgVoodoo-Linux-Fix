/*
 * FUN_180039e88 at 180039e88
 * undefined __fastcall FUN_180039e88(longlong param_1, ushort param_2)
 * Address ranges: 180039e88-180039ec0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039e88(longlong param_1,ushort param_2)

{
  ulonglong uVar1;
  
  if (((byte)param_2 & 0xf0) == 0x80) {
    uVar1 = (ulonglong)(param_2 & 0xf);
    FUN_180053498(param_1,*(uint *)(param_1 + 0x98 + (ulonglong)(param_2 & 0xf) * 4));
    *(undefined4 *)(param_1 + 0x98 + uVar1 * 4) = 0;
  }
  return;
}

