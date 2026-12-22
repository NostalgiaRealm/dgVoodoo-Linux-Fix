/*
 * FUN_1005b160 at 1005b160
 * undefined FUN_1005b160(void)
 * Address ranges: 1005b160-1005b1a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1005b160(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*param_1 + 0xd2);
  if (iVar1 == 2) {
    uVar2 = 1;
  }
  else if (iVar1 == 3) {
    uVar2 = 2;
  }
  else if (iVar1 == 4) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

