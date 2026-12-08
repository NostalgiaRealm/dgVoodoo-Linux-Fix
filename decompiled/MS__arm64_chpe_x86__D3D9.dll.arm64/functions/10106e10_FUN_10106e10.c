/*
 * FUN_10106e10 at 10106e10
 * undefined FUN_10106e10(void)
 * Address ranges: 10106e10-10106e67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10106e10(int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x3a8) + param_2 * 0x1700 + 0x6c0);
  if (iVar1 == 0xb000) {
    uVar2 = 3;
  }
  else if (iVar1 == 0xc000) {
    uVar2 = 5;
  }
  else if (iVar1 == 0xc100) {
    uVar2 = 6;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

