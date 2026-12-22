/*
 * FUN_100a2ac7 at 100a2ac7
 * bool __stdcall FUN_100a2ac7(int param_1)
 * Address ranges: 100a2ac7-100a2b68
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_100a2ac7(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((DAT_100c10a4 & 1) == 0) {
    DAT_100c10a4 = DAT_100c10a4 | 1;
    _DAT_100c0fc0 = 0x6d99cbf4;
    _DAT_100c0fc4 = 0xbc2bdf05;
    _DAT_100c0fc8 = 0x9bd05598;
    _DAT_100c0fcc = 0x50b94372;
    _DAT_100c0fd0 = 0x446f;
  }
  if (*(ushort *)(param_1 + 0x2c) >> 1 == 9) {
    uVar3 = 0;
    do {
      uVar1 = FUN_100aec14(*(ushort *)(*(int *)(param_1 + 0x30) + uVar3 * 2));
      if ((ushort)(uVar1 - (&DAT_100b67e4)[uVar3]) != (&DAT_100c0fc0)[uVar3]) {
        return false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 9);
    if (uVar3 == 9) {
      uVar2 = FUN_100a2a3e(*(int *)(param_1 + 0x18),FUN_100a2b69);
      return (char)uVar2 != '\0';
    }
  }
  return false;
}

