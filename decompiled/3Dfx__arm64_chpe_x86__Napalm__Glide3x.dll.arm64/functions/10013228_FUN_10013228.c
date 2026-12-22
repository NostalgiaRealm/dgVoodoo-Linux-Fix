/*
 * FUN_10013228 at 10013228
 * undefined FUN_10013228(void)
 * Address ranges: 10013228-100133ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10013228(undefined8 param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar3 = param_3[2];
  piVar2 = param_3;
  if (*param_3 == 4) {
    piVar2 = param_3 + 2;
  }
  bVar1 = *piVar2 - 8U < 2;
  iVar6 = param_3[4];
  if (param_3[4] == 4) {
    iVar6 = iVar3;
  }
  iVar4 = param_3[6];
  if (param_3[6] == 4) {
    iVar4 = iVar3;
  }
  if ((((*piVar2 - 8U < 2) && (param_3[1] != 0)) || ((iVar3 - 8U < 2 && (param_3[3] != 0)))) ||
     ((iVar6 - 8U < 2 || iVar4 == 8 || (uVar5 = 0, iVar4 == 9)))) {
    uVar5 = 0x30;
  }
  iVar3 = param_2[2];
  piVar2 = param_2;
  if (*param_2 == 4) {
    piVar2 = param_2 + 2;
  }
  iVar6 = 0x10;
  if (param_2[4] == 4) {
    iVar6 = 8;
  }
  iVar4 = *(int *)(iVar6 + (int)param_2);
  iVar6 = param_2[6];
  if (param_2[6] == 4) {
    iVar6 = iVar3;
  }
  if ((((*piVar2 == 8) && (param_2[1] != 0)) || ((iVar3 == 8 && (param_2[3] != 0)))) ||
     (iVar4 == 8 || iVar6 == 8)) {
    uVar5 = 0x30;
  }
  if ((((*piVar2 == 9) && (param_2[1] != 0)) || ((iVar3 == 9 && (param_2[3] != 0)))) ||
     ((((iVar4 == 9 || iVar6 == 9 || (iVar4 == 2 && bVar1)) || (iVar4 == 3 && bVar1)) ||
      (iVar6 == 2 && bVar1)))) {
    uVar5 = uVar5 | 0x28;
  }
  return uVar5;
}

