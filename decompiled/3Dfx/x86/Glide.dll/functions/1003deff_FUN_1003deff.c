/*
 * FUN_1003deff at 1003deff
 * int __stdcall FUN_1003deff(int param_1, byte * param_2, int * param_3)
 * Address ranges: 1003deff-1003e0a1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003deff(int param_1,byte *param_2,int *param_3)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = param_3;
  pbVar2 = param_2;
  iVar4 = param_1;
  iVar3 = 0;
  *param_3 = 0;
  do {
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10052370)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003df37;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_1003dfb0;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003df37:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10052260)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003df50;
    }
  }
  goto LAB_1003dfb0;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003df50:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10052270)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003df69;
    }
  }
  goto LAB_1003dfb0;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003df69:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10052330)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003df82;
    }
  }
  goto LAB_1003dfb0;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003df82:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10052340)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003df9b;
    }
  }
  goto LAB_1003dfb0;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dfe5:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10052360)[iVar3]) goto LAB_1003e000;
  }
  if (*puVar1 < 2) {
LAB_1003e000:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10052290)[iVar3]) goto LAB_1003e01d;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_1003e01d:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100522a0)[iVar3]) goto LAB_1003e039;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_1003e039:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100522f0)[iVar3]) goto LAB_1003e056;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_1003e056:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10052300)[iVar3]) {
              return -0x7fffbffe;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 != 4);
          if (*puVar1 < 6) {
            return -0x7fffbffe;
          }
        }
      }
    }
  }
LAB_1003e073:
  if (iVar4 == 0) {
    return -0x7fffbffe;
  }
  param_1 = 0;
  iVar3 = (**(code **)**(undefined4 **)(iVar4 + 0x638))
                    (*(undefined4 **)(iVar4 + 0x638),pbVar2,&param_1);
  if (-1 < iVar3) {
    *piVar5 = iVar4;
    return iVar3;
  }
  return iVar3;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003df9b:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10052260)[iVar3]) {
      iVar3 = FUN_10050e20(param_2,&DAT_10052350,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_1003e073;
      iVar3 = 0;
      goto LAB_1003dfe5;
    }
  }
LAB_1003dfb0:
  *param_3 = param_1;
  FUN_1003e0a2(param_1);
  return 0;
}

