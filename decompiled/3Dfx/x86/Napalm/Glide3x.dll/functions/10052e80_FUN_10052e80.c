/*
 * FUN_10052e80 at 10052e80
 * bool __stdcall FUN_10052e80(int param_1)
 * Address ranges: 10052e80-10052f21
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_10052e80(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_1005fbd8 & 1) == 0) {
    DAT_1005fbd8 = DAT_1005fbd8 | 1;
    _DAT_1005fb48 = 0x6d99cbf4;
    _DAT_1005fb4c = 0xbc2bdf05;
    _DAT_1005fb50 = 0x9bd05598;
    _DAT_1005fb54 = 0x50b94372;
    _DAT_1005fb58 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_10056a79(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_1005b688)[uVar3]) != (&DAT_1005fb48)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_10052df7(*(int *)(param_1 + 0x18),FUN_10052f22);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

