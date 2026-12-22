/*
 * FUN_1004acbf at 1004acbf
 * bool __stdcall FUN_1004acbf(int param_1)
 * Address ranges: 1004acbf-1004ad60
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1004acbf(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_10070ac0 & 1) == 0) {
    DAT_10070ac0 = DAT_10070ac0 | 1;
    _DAT_100709e8 = 0x6d99cbf4;
    _DAT_100709ec = 0xbc2bdf05;
    _DAT_100709f0 = 0x9bd05598;
    _DAT_100709f4 = 0x50b94372;
    _DAT_100709f8 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_100614aa(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_100667e8)[uVar3]) != (&DAT_100709e8)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_1004ac36(*(int *)(param_1 + 0x18),FUN_1004ad61);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

