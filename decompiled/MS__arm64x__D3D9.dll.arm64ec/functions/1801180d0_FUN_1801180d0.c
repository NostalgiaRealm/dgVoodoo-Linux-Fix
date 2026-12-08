/*
 * FUN_1801180d0 at 1801180d0
 * undefined FUN_1801180d0(void)
 * Address ranges: 1801180d0-180118183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801180d0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((*(uint *)(*(longlong *)(param_1 + 8) + 0x100) >> 0xb & 1) != 0) {
    if (((*(uint *)(*(longlong *)(param_1 + 0x28) + 0xe78) >> 2 & 1) == 0) &&
       (*(int *)(DAT_180258920 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = thunk_FUN_1802239c4(DAT_180258920);
      if (iVar2 == 0) {
        FUN_180108540();
      }
    }
    uVar3 = FUN_180117e00(param_1,0);
    if (bVar1) {
      thunk_FUN_1802239ec(DAT_180258920);
    }
    else {
      *(undefined4 *)(DAT_180258920 + 0x2c) = 0;
    }
  }
  return uVar3;
}

