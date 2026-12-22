/*
 * FUN_10046f50 at 10046f50
 * undefined FUN_10046f50(void)
 * Address ranges: 10046f50-100470bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10046f50(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_1003a4c0(param_1,*(undefined4 *)(param_1 + 0x54));
  piVar1 = (int *)(param_1 + 0xa8);
  iVar2 = *piVar1;
  if ((*(char *)(iVar2 + 0x1328) != '\0') &&
     (iVar4 = (*(code *)PTR_FUN_100a7058)(), *(int *)(iVar2 + 0x131c) != iVar4)) {
    FUN_1005c1a0(*piVar1 + 0x11c0);
  }
  FUN_10064350(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar2 = *(int *)(param_1 + 0xd4);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1620);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar4);
    FUN_10065450(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100a7090)(iVar4);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1618);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar4);
    FUN_10065450(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100a7090)(iVar4);
    *(int *)(param_1 + 0xd0) = -1;
  }
  FUN_10046038(param_1,param_1 + 0xfc);
  FUN_10046038(param_1,param_1 + 0xdc);
  FUN_10046558(param_1);
  return;
}

