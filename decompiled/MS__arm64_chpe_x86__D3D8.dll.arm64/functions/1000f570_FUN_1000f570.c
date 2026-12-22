/*
 * FUN_1000f570 at 1000f570
 * undefined FUN_1000f570(void)
 * Address ranges: 1000f570-1000f637
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1000f570(int *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (uint *)(param_1 + 2);
  puVar2 = (uint *)(param_1 + 1);
  uVar3 = *puVar1;
  if (*puVar2 == uVar3) {
    uVar4 = uVar3 << 1;
    if (uVar3 == 0) {
      uVar4 = 0x10;
    }
    iVar5 = uVar4 * 4;
    if (uVar4 >> 0x1e != 0) {
      iVar5 = -1;
    }
    iVar5 = FUN_1011e290(iVar5);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_1011ec30(iVar5,*param_1,((ulonglong)*puVar1 & 0x3fffffff) << 2);
    FUN_1011e2b0(*param_1);
    *param_1 = iVar5;
    *puVar1 = uVar4;
  }
  *(undefined4 *)(*param_1 + *puVar2 * 4) = *param_2;
  *puVar2 = *puVar2 + 1;
  return 1;
}

