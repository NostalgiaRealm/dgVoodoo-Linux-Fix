/*
 * FUN_10044ef8 at 10044ef8
 * undefined FUN_10044ef8(void)
 * Address ranges: 10044ef8-1004501f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10044ef8(int param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_10044a90(param_1);
  puVar1 = (undefined4 *)(param_1 + 0xa4);
  FUN_10063210(*puVar1,*(undefined4 *)(param_2 + 1));
  FUN_10063210(*puVar1,*(undefined4 *)param_2);
  FUN_10063210(*puVar1,*(undefined4 *)((int)param_2 + 4));
  *param_2 = 0;
  iVar3 = *(int *)(param_2 + 2);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x161c);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a603c)(iVar2);
    FUN_10064310(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100a6090)(iVar2);
  }
  iVar3 = *(int *)((int)param_2 + 0xc);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*(int *)(param_1 + 0xa8) + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_100a603c)(iVar2);
    FUN_10064310(iVar4,iVar3,2);
    (*(code *)PTR_FUN_100a6090)(iVar2);
  }
  *(int *)((int)param_2 + 0xc) = -1;
  *(int *)(param_2 + 2) = -1;
  return;
}

