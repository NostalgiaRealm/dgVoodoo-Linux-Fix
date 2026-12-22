/*
 * FUN_1003bf70 at 1003bf70
 * undefined FUN_1003bf70(void)
 * Address ranges: 1003bf70-1003c0bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003bf70(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  uVar5 = 0x88760082;
  if ((*(char *)(param_1 + 0x5c) != '\0') && (uVar5 = 0x80070057, param_2 != (undefined4 *)0x0)) {
    piVar1 = (int *)(param_1 + 0x4c);
    *param_2 = 0;
    uVar5 = 0;
    if (*piVar1 != 0) {
      iVar2 = (*(code *)PTR_FUN_100c9014)(0,0,0,0);
      uVar3 = (*(code *)PTR_FUN_100c9210)(*piVar1,0,0x10000);
      (*(code *)PTR_FUN_100c9038)(uVar3,iVar2,4);
      (*(code *)PTR_FUN_100c92a4)(*piVar1,uVar3);
      piVar1 = (int *)(param_1 + 0x50);
      if (((iVar2 == 0) || (*piVar1 == 0)) ||
         (iVar4 = (*(code *)PTR_FUN_100c9024)(iVar2,*piVar1), iVar4 == 0)) {
        *param_2 = 1;
      }
      (*(code *)PTR_FUN_100c9020)(*piVar1);
      *piVar1 = iVar2;
    }
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar5;
}

