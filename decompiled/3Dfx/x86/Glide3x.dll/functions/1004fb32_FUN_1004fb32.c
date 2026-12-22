/*
 * FUN_1004fb32 at 1004fb32
 * bool __stdcall FUN_1004fb32(int param_1)
 * Address ranges: 1004fb32-1004fbd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1004fb32(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_1005b9f8 & 1) == 0) {
    DAT_1005b9f8 = DAT_1005b9f8 | 1;
    _DAT_1005b968 = 0x6d99cbf4;
    _DAT_1005b96c = 0xbc2bdf05;
    _DAT_1005b970 = 0x9bd05598;
    _DAT_1005b974 = 0x50b94372;
    _DAT_1005b978 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_10053729(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_100581d8)[uVar3]) != (&DAT_1005b968)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_1004faa9(*(int *)(param_1 + 0x18),FUN_1004fbd4);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

