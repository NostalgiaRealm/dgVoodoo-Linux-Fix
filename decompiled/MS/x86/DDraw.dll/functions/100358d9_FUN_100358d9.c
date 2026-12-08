/*
 * FUN_100358d9 at 100358d9
 * undefined4 __stdcall FUN_100358d9(int param_1, int * param_2, undefined * param_3, undefined4 param_4)
 * Address ranges: 100358d9-10035a0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100358d9(int param_1,int *param_2,undefined *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_ec [27];
  int local_80 [31];
  
  FUN_10061055(local_80 + 1,0,0x78);
  FUN_10061055(local_ec + 1,0,0x68);
  piVar1 = param_2;
  local_ec[0] = 0x6c;
  local_80[0] = 0x7c;
  FUN_1002aee4(param_2,local_80);
  if (local_80[0] == 0x7c) {
    piVar6 = local_80;
    piVar7 = local_ec;
    for (iVar3 = 0x1b; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    local_ec[0] = 0x6c;
  }
  iVar3 = 0;
  do {
    iVar4 = 0;
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_100623c0)[iVar3]) goto LAB_10035963;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_10035991;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_10035963:
    iVar3 = 0;
    iVar5 = iVar3;
    if (*(int *)(param_1 + iVar4 * 4) != (&DAT_100623d0)[iVar4]) goto LAB_1003597c;
  }
  goto LAB_10035991;
  while (iVar4 = iVar4 + 1, iVar4 != 4) {
LAB_100359af:
    if (*(int *)(param_1 + iVar4 * 4) != (&DAT_100623f0)[iVar4]) goto LAB_100359e9;
  }
  goto LAB_100359c4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100359e9:
    if (*(int *)(param_1 + iVar3 * 4) != (&DAT_10062400)[iVar3]) goto LAB_10035a00;
  }
LAB_100359c4:
  param_2 = (int *)0x0;
  iVar3 = (**(code **)(*piVar1 + 0x34))(param_1,&param_2,0);
  if (iVar3 < 0) goto LAB_10035a00;
  piVar1 = local_80;
  goto LAB_100359db;
  while (iVar5 = iVar5 + 1, iVar5 != 4) {
LAB_1003597c:
    iVar4 = iVar3;
    if (*(int *)(param_1 + iVar5 * 4) != (&DAT_100623e0)[iVar5]) goto LAB_100359af;
  }
LAB_10035991:
  param_2 = (int *)0x0;
  iVar3 = (**(code **)(*piVar1 + 0x34))(param_1,&param_2,0);
  if (iVar3 < 0) {
LAB_10035a00:
    uVar2 = 0x80004005;
  }
  else {
    piVar1 = local_ec;
LAB_100359db:
    uVar2 = (*(code *)param_3)(param_2,piVar1,param_4);
  }
  return uVar2;
}

