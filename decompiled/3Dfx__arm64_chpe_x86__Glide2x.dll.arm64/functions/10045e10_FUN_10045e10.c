/*
 * FUN_10045e10 at 10045e10
 * undefined FUN_10045e10(void)
 * Address ranges: 10045e10-10045f7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045e10(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_10039380(param_1,*(undefined4 *)(param_1 + 0x54));
  piVar1 = (int *)(param_1 + 0xa8);
  iVar2 = *piVar1;
  if ((*(char *)(iVar2 + 0x1328) != '\0') &&
     (iVar4 = (*(code *)PTR_FUN_100a6058)(), *(int *)(iVar2 + 0x131c) != iVar4)) {
    FUN_1005b060(*piVar1 + 0x11c0);
  }
  FUN_10063210(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar2 = *(int *)(param_1 + 0xd4);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1620);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a603c)(iVar4);
    FUN_10064310(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100a6090)(iVar4);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1618);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a603c)(iVar4);
    FUN_10064310(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100a6090)(iVar4);
    *(int *)(param_1 + 0xd0) = -1;
  }
  FUN_10044ef8(param_1,param_1 + 0xfc);
  FUN_10044ef8(param_1,param_1 + 0xdc);
  FUN_10045418(param_1);
  return;
}

