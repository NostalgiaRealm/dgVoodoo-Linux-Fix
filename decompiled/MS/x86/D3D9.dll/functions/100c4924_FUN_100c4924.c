/*
 * FUN_100c4924 at 100c4924
 * bool __stdcall FUN_100c4924(int param_1)
 * Address ranges: 100c4924-100c49cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_100c4924(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if ((DAT_100e4bd4 & 1) == 0) {
    DAT_100e4bd4 = DAT_100e4bd4 | 1;
    _DAT_100e4af0 = 0x6d99cbf4;
    _DAT_100e4af4 = 0xbc2bdf05;
    _DAT_100e4af8 = 0x9bd05598;
    _DAT_100e4afc = 0x50b94372;
    _DAT_100e4b00 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar4 = 0;
    do {
      sVar1 = (&DAT_100d9d9c)[uVar4];
      sVar2 = FUN_100d0f4f(*(short *)(*(int *)(param_1 + 0x30) + uVar4 * 2));
      if ((short)(sVar2 - sVar1) != (&DAT_100e4af0)[uVar4]) {
        return false;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 9);
    if (uVar4 == 9) {
      uVar3 = FUN_100c4884(*(int *)(param_1 + 0x18),FUN_100c49cd);
      return (char)uVar3 != '\0';
    }
  }
  return false;
}

