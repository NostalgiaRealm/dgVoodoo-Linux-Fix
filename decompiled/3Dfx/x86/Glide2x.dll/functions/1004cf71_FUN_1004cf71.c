/*
 * FUN_1004cf71 at 1004cf71
 * bool __stdcall FUN_1004cf71(int param_1)
 * Address ranges: 1004cf71-1004d012
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1004cf71(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_100598c8 & 1) == 0) {
    DAT_100598c8 = DAT_100598c8 | 1;
    _DAT_10059818 = 0x6d99cbf4;
    _DAT_1005981c = 0xbc2bdf05;
    _DAT_10059820 = 0x9bd05598;
    _DAT_10059824 = 0x50b94372;
    _DAT_10059828 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_10050a54(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_10054f90)[uVar3]) != (&DAT_10059818)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_1004cee8(*(int *)(param_1 + 0x18),FUN_1004d013);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

