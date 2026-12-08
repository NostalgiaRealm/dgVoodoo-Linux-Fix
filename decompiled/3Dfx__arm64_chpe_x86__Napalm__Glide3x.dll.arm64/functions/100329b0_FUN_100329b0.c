/*
 * FUN_100329b0 at 100329b0
 * undefined FUN_100329b0(void)
 * Address ranges: 100329b0-10032acb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100329b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  piVar1 = (int *)(param_1 + 0xa8);
  uVar5 = FUN_1004bb20(*piVar1 + 0x11c0);
  if ((uVar5 & 1) == 0) {
    FUN_1004ba78(*piVar1 + 0x11c0);
  }
  FUN_10066670(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar3 = *(int *)(param_1 + 0xd4);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1620);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar2);
    FUN_100676a8(iVar4,iVar3,1);
    (*(code *)PTR_FUN_100a8090)(iVar2);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar3 = *(int *)(param_1 + 0xd0);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar2);
    FUN_100676a8(iVar4,iVar3,1);
    (*(code *)PTR_FUN_100a8090)(iVar2);
    *(int *)(param_1 + 0xd0) = -1;
  }
  return;
}

