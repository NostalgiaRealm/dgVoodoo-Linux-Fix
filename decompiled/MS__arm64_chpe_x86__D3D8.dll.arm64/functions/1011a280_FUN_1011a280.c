/*
 * FUN_1011a280 at 1011a280
 * undefined FUN_1011a280(void)
 * Address ranges: 1011a280-1011a2c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1011a280(int *param_1)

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

