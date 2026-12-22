/*
 * FUN_1004b3fa at 1004b3fa
 * undefined __stdcall FUN_1004b3fa(int param_1, int param_2, byte param_3)
 * Address ranges: 1004b3fa-1004b473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004b3fa(int param_1,int param_2,byte param_3)

{
  if ((*(byte *)(param_2 * 0x10 + param_1 + 0xe4 + (uint)param_3 * 0x80) & 0xf0) == 0x20) {
    if (param_3 == 0) {
      *(ushort *)(param_1 + 0x2d2) = (ushort)(byte)((byte)param_2 | 0xa0);
    }
    else {
      *(ushort *)(param_1 + 0x2da) = (ushort)param_2 & 0xff | 0x1a0;
    }
  }
  else if (param_3 == 0) {
    *(ushort *)(param_1 + 0x2d0) = (ushort)(byte)((byte)param_2 | 0xa0);
  }
  else {
    *(ushort *)(param_1 + 0x2d8) = (ushort)param_2 & 0xff | 0x1a0;
  }
  return;
}

