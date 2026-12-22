/*
 * FUN_1004d2fb at 1004d2fb
 * bool __stdcall FUN_1004d2fb(int param_1)
 * Address ranges: 1004d2fb-1004d39c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1004d2fb(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_1005a8f8 & 1) == 0) {
    DAT_1005a8f8 = DAT_1005a8f8 | 1;
    _DAT_1005a848 = 0x6d99cbf4;
    _DAT_1005a84c = 0xbc2bdf05;
    _DAT_1005a850 = 0x9bd05598;
    _DAT_1005a854 = 0x50b94372;
    _DAT_1005a858 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_10050dd4(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_10055f90)[uVar3]) != (&DAT_1005a848)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_1004d272(*(int *)(param_1 + 0x18),FUN_1004d39d);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

