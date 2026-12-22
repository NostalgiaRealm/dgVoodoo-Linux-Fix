/*
 * FUN_10078510 at 10078510
 * undefined FUN_10078510(void)
 * Address ranges: 10078510-1007855b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10078510(int param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 8) || (iVar1 == 9)) {
LAB_10078550:
    uVar2 = 4;
  }
  else {
    if (iVar1 != 10) {
      if (iVar1 == 0xb) goto LAB_10078550;
      if (iVar1 != 0xc) {
        return 0;
      }
    }
    uVar2 = 8;
  }
  return uVar2;
}

