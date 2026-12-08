/*
 * FUN_10040280 at 10040280
 * undefined FUN_10040280(void)
 * Address ranges: 10040280-1004039b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040280(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  
  piVar1 = (int *)(param_1 + 0xa8);
  uVar5 = FUN_10055710(*piVar1 + 0x11c0);
  if ((uVar5 & 1) == 0) {
    FUN_10055668(*piVar1 + 0x11c0);
  }
  FUN_1005d350(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xcc) = 0;
  iVar3 = *(int *)(param_1 + 0xd4);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1620);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_1009d03c)(iVar2);
    FUN_1005e388(iVar4,iVar3,1);
    (*(code *)PTR_FUN_1009d090)(iVar2);
  }
  *(int *)(param_1 + 0xd4) = -1;
  iVar3 = *(int *)(param_1 + 0xd0);
  if (iVar3 != -1) {
    iVar4 = *(int *)(*piVar1 + 0x1618);
    iVar2 = iVar4 + 0x1c;
    (*(code *)PTR_FUN_1009d03c)(iVar2);
    FUN_1005e388(iVar4,iVar3,1);
    (*(code *)PTR_FUN_1009d090)(iVar2);
    *(int *)(param_1 + 0xd0) = -1;
  }
  return;
}

