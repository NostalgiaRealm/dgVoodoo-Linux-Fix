/*
 * FUN_1007e160 at 1007e160
 * undefined FUN_1007e160(void)
 * Address ranges: 1007e160-1007e1cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007e160(int *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar3 = *param_1;
  piVar2 = param_1 + 5;
  *(int *)(iVar3 + 0xc) = param_1[1];
  *(int *)(iVar3 + 0x8c) = param_1[2];
  *(int *)(iVar3 + 0x90) = param_1[3];
  *(int *)(iVar3 + 0x44) = param_1[4];
  puVar1 = (undefined8 *)(iVar3 + 0x48);
  iVar3 = 8;
  do {
    uVar4 = *(undefined8 *)piVar2;
    iVar3 = iVar3 + -1;
    piVar2 = piVar2 + 2;
    *puVar1 = uVar4;
    puVar1 = puVar1 + 1;
  } while (iVar3 != 0);
  return;
}

