/*
 * FUN_100368f0 at 100368f0
 * undefined FUN_100368f0(void)
 * Address ranges: 100368f0-10036a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100368f0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_10028640(param_1,*(undefined4 *)(param_1 + 0x54));
  piVar1 = (int *)(param_1 + 0xa8);
  iVar2 = *piVar1;
  if ((*(char *)(iVar2 + 0x1328) != '\0') &&
     (iVar4 = (*(code *)PTR_FUN_100aa058)(), *(int *)(iVar2 + 0x131c) != iVar4)) {
    FUN_1004cbd0(*piVar1 + 0x11c0);
  }
  FUN_100680b0(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar2 = *(int *)(param_1 + 0xd4);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1620);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100aa03c)(iVar4);
    FUN_100691b0(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100aa090)(iVar4);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar2 = *(int *)(param_1 + 0xd0);
  if (iVar2 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1618);
    iVar4 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100aa03c)(iVar4);
    FUN_100691b0(iVar3,iVar2,1);
    (*(code *)PTR_FUN_100aa090)(iVar4);
    *(int *)(param_1 + 0xd0) = -1;
  }
  FUN_100359d8(param_1,param_1 + 0xfc);
  FUN_100359d8(param_1,param_1 + 0xdc);
  FUN_10035ef8(param_1);
  return;
}

