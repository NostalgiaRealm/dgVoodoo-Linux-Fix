/*
 * FUN_10039a98 at 10039a98
 * undefined FUN_10039a98(void)
 * Address ranges: 10039a98-10039c07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039a98(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_100293c0(param_1,*(undefined4 *)(param_1 + 0x54));
  piVar1 = (int *)(param_1 + 0xa8);
  iVar2 = *piVar1;
  if ((*(char *)(iVar2 + 0x1328) != '\0') &&
     (iVar4 = (*(code *)PTR_FUN_100b2058)(), *(int *)(iVar2 + 0x131c) != iVar4)) {
    FUN_10052390(*piVar1 + 0x11c0);
  }
  FUN_1006d850(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar2 = *(int *)(param_1 + 0xd4);
  if (iVar2 != -1) {
    iVar3 = *(int *)(&DAT_00001620 + *piVar1);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100b203c)(iVar4);
    FUN_1006e950(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100b2090)(iVar4);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1618);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100b203c)(iVar4);
    FUN_1006e950(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100b2090)(iVar4);
    *(int *)(param_1 + 0xd0) = -1;
  }
  FUN_10038b80(param_1,param_1 + 0xfc);
  FUN_10038b80(param_1,param_1 + 0xdc);
  FUN_100390a0(param_1);
  return;
}

