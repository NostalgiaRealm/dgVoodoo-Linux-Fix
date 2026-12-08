/*
 * FUN_10032040 at 10032040
 * undefined FUN_10032040(void)
 * Address ranges: 10032040-1003217b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032040(int param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  piVar1 = (int *)(param_1 + 0xa8);
  uVar6 = FUN_1004bb20(*piVar1 + 0x11c0);
  if ((uVar6 & 1) == 0) {
    FUN_1004ba78(*piVar1 + 0x11c0);
  }
  puVar2 = (undefined4 *)(param_1 + 0xa4);
  FUN_10066670(*puVar2,*(undefined4 *)(param_2 + 1));
  FUN_10066670(*puVar2,*(undefined4 *)param_2);
  FUN_10066670(*puVar2,*(undefined4 *)((int)param_2 + 4));
  *param_2 = 0;
  iVar4 = *(int *)(param_2 + 2);
  if (iVar4 != -1) {
    iVar5 = *(int *)(*piVar1 + 0x161c);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar3);
    FUN_100676a8(iVar5,iVar4,2);
    (*(code *)PTR_FUN_100a8090)(iVar3);
  }
  iVar4 = *(int *)((int)param_2 + 0xc);
  if (iVar4 != -1) {
    iVar5 = *(int *)(*piVar1 + 0x1618);
    iVar3 = iVar5 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar3);
    FUN_100676a8(iVar5,iVar4,2);
    (*(code *)PTR_FUN_100a8090)(iVar3);
  }
  *(int *)((int)param_2 + 0xc) = -1;
  *(int *)(param_2 + 2) = -1;
  return;
}

