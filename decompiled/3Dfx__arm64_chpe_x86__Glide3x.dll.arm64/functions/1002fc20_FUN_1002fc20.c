/*
 * FUN_1002fc20 at 1002fc20
 * undefined FUN_1002fc20(void)
 * Address ranges: 1002fc20-1002fd3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002fc20(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  piVar1 = (int *)(param_1 + 0xa8);
  uVar5 = FUN_10046470(*piVar1 + 0x11c0);
  if ((uVar5 & 1) == 0) {
    FUN_100463c8(*piVar1 + 0x11c0);
  }
  FUN_10060fe0(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar3 = *(int *)(param_1 + 0xd4);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1620);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a003c)(iVar2);
    FUN_10062018(iVar4,iVar3,1);
    (*(code *)PTR_FUN_100a0090)(iVar2);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar3 = *(int *)(param_1 + 0xd0);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a003c)(iVar2);
    FUN_10062018(iVar4,iVar3,1);
    (*(code *)PTR_FUN_100a0090)(iVar2);
    *(int *)(param_1 + 0xd0) = -1;
  }
  return;
}

