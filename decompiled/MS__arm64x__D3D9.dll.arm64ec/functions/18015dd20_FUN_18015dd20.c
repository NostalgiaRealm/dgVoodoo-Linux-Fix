/*
 * FUN_18015dd20 at 18015dd20
 * undefined FUN_18015dd20(void)
 * Address ranges: 18015dd20-18015dd5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18015dd20(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1801442e0(param_1 + 8);
  if (iVar1 == 1) {
    uVar2 = 1;
  }
  else if (iVar1 == 2) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

