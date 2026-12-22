/*
 * FUN_10040733 at 10040733
 * int __stdcall FUN_10040733(int param_1, byte * param_2, int * param_3)
 * Address ranges: 10040733-100408d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10040733(int param_1,byte *param_2,int *param_3)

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
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10054370)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004076b;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_100407e4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004076b:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10054260)[iVar3]) {
      iVar3 = 0;
      goto LAB_10040784;
    }
  }
  goto LAB_100407e4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10040784:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10054270)[iVar3]) {
      iVar3 = 0;
      goto LAB_1004079d;
    }
  }
  goto LAB_100407e4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004079d:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10054330)[iVar3]) {
      iVar3 = 0;
      goto LAB_100407b6;
    }
  }
  goto LAB_100407e4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100407b6:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10054340)[iVar3]) {
      iVar3 = 0;
      goto LAB_100407cf;
    }
  }
  goto LAB_100407e4;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10040819:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10054360)[iVar3]) goto LAB_10040834;
  }
  if (*puVar1 < 2) {
LAB_10040834:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10054290)[iVar3]) goto LAB_10040851;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_10040851:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100542a0)[iVar3]) goto LAB_1004086d;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_1004086d:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100542f0)[iVar3]) goto LAB_1004088a;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_1004088a:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10054300)[iVar3]) {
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
LAB_100408a7:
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
LAB_100407cf:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10054260)[iVar3]) {
      iVar3 = FUN_10053780(param_2,&DAT_10054350,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_100408a7;
      iVar3 = 0;
      goto LAB_10040819;
    }
  }
LAB_100407e4:
  *param_3 = param_1;
  FUN_100408d6(param_1);
  return 0;
}

