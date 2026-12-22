/*
 * FUN_10006570 at 10006570
 * undefined FUN_10006570(void)
 * Address ranges: 10006570-100065ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10006570(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  bVar1 = false;
  if (DAT_100cd0e0 == 0) {
    uVar3 = 0;
    while( true ) {
      iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100cd0e4);
      bVar1 = iVar2 != 0;
      if (iVar2 != 0) break;
      if (param_1 <= uVar3) {
        return false;
      }
      (*(code *)PTR_FUN_100c9158)(1);
      uVar3 = uVar3 + 1;
    }
    DAT_100cd0e0 = DAT_100cd0e0 + 1;
  }
  return bVar1;
}

