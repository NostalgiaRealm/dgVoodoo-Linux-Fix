/*
 * FUN_100c51fa at 100c51fa
 * bool __stdcall FUN_100c51fa(int param_1)
 * Address ranges: 100c51fa-100c529b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_100c51fa(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_100e5acc & 1) == 0) {
    DAT_100e5acc = DAT_100e5acc | 1;
    _DAT_100e59e8 = 0x6d99cbf4;
    _DAT_100e59ec = 0xbc2bdf05;
    _DAT_100e59f0 = 0x9bd05598;
    _DAT_100e59f4 = 0x50b94372;
    _DAT_100e59f8 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_100d0ef5(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_100da234)[uVar3]) != (&DAT_100e59e8)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_100c5171(*(int *)(param_1 + 0x18),FUN_100c529c);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

