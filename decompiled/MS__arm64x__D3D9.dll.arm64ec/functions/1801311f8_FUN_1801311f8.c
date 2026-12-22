/*
 * FUN_1801311f8 at 1801311f8
 * undefined FUN_1801311f8(void)
 * Address ranges: 1801311f8-1801312af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801311f8(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  if (DAT_180246960 == 0) {
    iVar2 = FUN_1801012e0(DAT_1802516c0 + 0x30);
    if ((iVar2 == 1) && (*(int *)(DAT_1802516c0 + 0x2c) != 0)) {
      FUN_1801012d0(DAT_1802516c0 + 0x30);
    }
    else {
      uVar3 = 0;
      while( true ) {
        iVar2 = thunk_FUN_18021cdc4(DAT_180246968);
        bVar1 = iVar2 != 0;
        if (iVar2 != 0) break;
        if (param_1 <= uVar3) {
          return false;
        }
        thunk_FUN_18021cea0(1);
        uVar3 = uVar3 + 1;
      }
      DAT_180246960 = DAT_180246960 + 1;
    }
  }
  return bVar1;
}

