/*
 * FUN_18012f2e8 at 18012f2e8
 * undefined FUN_18012f2e8(void)
 * Address ranges: 18012f2e8-18012f39f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18012f2e8(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  if (DAT_18024d9a0 == 0) {
    iVar2 = FUN_1801042e0(DAT_180258920 + 0x30);
    if ((iVar2 == 1) && (*(int *)(DAT_180258920 + 0x2c) != 0)) {
      FUN_1801042d0(DAT_180258920 + 0x30);
    }
    else {
      uVar3 = 0;
      while( true ) {
        iVar2 = thunk_FUN_1802239c4(DAT_18024d9a8);
        bVar1 = iVar2 != 0;
        if (iVar2 != 0) break;
        if (param_1 <= uVar3) {
          return false;
        }
        thunk_FUN_180223aa0(1);
        uVar3 = uVar3 + 1;
      }
      DAT_18024d9a0 = DAT_18024d9a0 + 1;
    }
  }
  return bVar1;
}

