/*
 * FUN_100406f0 at 100406f0
 * undefined FUN_100406f0(void)
 * Address ranges: 100406f0-1004080b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100406f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  piVar1 = (int *)(param_1 + 0xa8);
  uVar5 = FUN_10055b80(*piVar1 + 0x11c0);
  if ((uVar5 & 1) == 0) {
    FUN_10055ad8(*piVar1 + 0x11c0);
  }
  FUN_1005d7c0(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar3 = *(int *)(param_1 + 0xd4);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1620);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_1009d03c)(iVar2);
    FUN_1005e7f8(iVar4,iVar3,1);
    (*(code *)PTR_FUN_1009d090)(iVar2);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar3 = *(int *)(param_1 + 0xd0);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_1009d03c)(iVar2);
    FUN_1005e7f8(iVar4,iVar3,1);
    (*(code *)PTR_FUN_1009d090)(iVar2);
    *(int *)(param_1 + 0xd0) = -1;
  }
  return;
}

