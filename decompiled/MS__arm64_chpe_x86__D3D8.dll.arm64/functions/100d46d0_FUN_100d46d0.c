/*
 * FUN_100d46d0 at 100d46d0
 * undefined FUN_100d46d0(void)
 * Address ranges: 100d46d0-100d4727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d46d0(int param_1,int param_2)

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

