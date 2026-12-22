/*
 * FUN_10043a7e at 10043a7e
 * int __stdcall FUN_10043a7e(int param_1, byte * param_2, int * param_3)
 * Address ranges: 10043a7e-10043c20
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10043a7e(int param_1,byte *param_2,int *param_3)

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
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10057370)[iVar3]) {
      iVar3 = 0;
      goto LAB_10043ab6;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_10043b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10043ab6:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10057260)[iVar3]) {
      iVar3 = 0;
      goto LAB_10043acf;
    }
  }
  goto LAB_10043b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10043acf:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10057270)[iVar3]) {
      iVar3 = 0;
      goto LAB_10043ae8;
    }
  }
  goto LAB_10043b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10043ae8:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10057330)[iVar3]) {
      iVar3 = 0;
      goto LAB_10043b01;
    }
  }
  goto LAB_10043b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10043b01:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10057340)[iVar3]) {
      iVar3 = 0;
      goto LAB_10043b1a;
    }
  }
  goto LAB_10043b2f;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10043b64:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10057360)[iVar3]) goto LAB_10043b7f;
  }
  if (*puVar1 < 2) {
LAB_10043b7f:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10057290)[iVar3]) goto LAB_10043b9c;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_10043b9c:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100572a0)[iVar3]) goto LAB_10043bb8;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_10043bb8:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100572f0)[iVar3]) goto LAB_10043bd5;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_10043bd5:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10057300)[iVar3]) {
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
LAB_10043bf2:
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
LAB_10043b1a:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10057260)[iVar3]) {
      iVar3 = FUN_10056ad0(param_2,&DAT_10057350,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_10043bf2;
      iVar3 = 0;
      goto LAB_10043b64;
    }
  }
LAB_10043b2f:
  *param_3 = param_1;
  FUN_10043c21(param_1);
  return 0;
}

