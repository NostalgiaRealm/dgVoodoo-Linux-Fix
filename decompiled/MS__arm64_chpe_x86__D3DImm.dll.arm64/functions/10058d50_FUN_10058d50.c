/*
 * FUN_10058d50 at 10058d50
 * undefined FUN_10058d50(void)
 * Address ranges: 10058d50-10058e97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10058d50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int iStack_34;
  
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  uVar6 = 0x80070057;
  if ((param_2 != 0) && (param_3 != 0)) {
    local_3c = *(undefined4 *)(*(int *)(param_2 + 4) + 0x60);
    local_40 = *(undefined4 *)(*(int *)(param_3 + 4) + 0x60);
    iVar3 = param_1 + 0x17c8;
    piVar4 = (int *)FUN_1005cfd0(iVar3,&local_3c);
    piVar5 = (int *)FUN_1005cfd0(iVar3,&local_40);
    if ((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) {
      iVar1 = *piVar5;
      iVar2 = *piVar4;
      local_38 = iVar2;
      iStack_34 = iVar1;
      FUN_1005d130(iVar3,&local_3c,&iStack_34);
      FUN_1005d130(iVar3,&local_40,&local_38);
      FUN_1005d370(param_1 + 0x17b8,&local_38,&local_40);
      FUN_1005d370(param_1 + 0x17b8,&iStack_34,&local_3c);
      piVar4 = (int *)(param_1 + 0x294);
      if (*piVar4 == iVar2) {
        *piVar4 = iVar1;
      }
      else if (*piVar4 == iVar1) {
        *piVar4 = iVar2;
      }
      uVar6 = 0;
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar6;
}

