/*
 * FUN_100ecd30 at 100ecd30
 * undefined FUN_100ecd30(void)
 * Address ranges: 100ecd30-100ece5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ecd30(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar4 == 0) {
      FUN_10007af0(0);
    }
  }
  iVar4 = 0;
  if (param_2 != 0) {
    iVar4 = param_2 + -0x5c;
  }
  iVar1 = param_1 + -0x66b4;
  if (iVar4 != 0) {
    uVar6 = 0x8876086c;
    uVar5 = FUN_1000bcc0(iVar1,iVar4);
    if ((uVar5 & 1) == 0) goto LAB_100ecdf4;
    FUN_1000bd00(iVar1,iVar4);
  }
  iVar2 = *(int *)(param_1 + -0x668c);
  if (iVar2 != 0) {
    FUN_1000bd80(iVar1,iVar2);
  }
  *(int *)(param_1 + -0x668c) = iVar4;
  *(undefined1 *)(param_1 + 0x5c39) = 1;
  uVar6 = 0;
LAB_100ecdf4:
  if (bVar3) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar6;
}

