/*
 * FUN_10124580 at 10124580
 * undefined FUN_10124580(void)
 * Address ranges: 10124580-101245d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10124580(int param_1,int param_2)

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

