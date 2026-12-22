/*
 * FUN_1801d8308 at 1801d8308
 * undefined FUN_1801d8308(void)
 * Address ranges: 1801d8308-1801d834b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1801d8308(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 == 8) || (iVar1 == 9)) {
LAB_1801d8344:
    uVar2 = 4;
  }
  else {
    if (iVar1 != 10) {
      if (iVar1 == 0xb) goto LAB_1801d8344;
      if (iVar1 != 0xc) {
        return 0;
      }
    }
    uVar2 = 8;
  }
  return uVar2;
}

