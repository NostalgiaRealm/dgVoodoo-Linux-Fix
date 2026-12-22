/*
 * FUN_10138f88 at 10138f88
 * undefined FUN_10138f88(void)
 * Address ranges: 10138f88-10139043
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10138f88(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    piVar1 = (int *)(param_2 + uVar5 * 0x24 + 0x1c);
    iVar3 = *piVar1;
    if (iVar3 != -1) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar2 = iVar4 + 0x1c;
      (*(code *)PTR_FUN_10191078)(iVar2);
      FUN_10130010(iVar4,iVar3,1);
      (*(code *)PTR_FUN_101910c4)(iVar2);
      FUN_1013aaa8(*(undefined4 *)(param_1 + 0x10),piVar1);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x14);
  FUN_10156200(param_2,0x2d0);
  return;
}

