/*
 * FUN_10053174 at 10053174
 * int __stdcall FUN_10053174(int param_1, byte * param_2, int * param_3)
 * Address ranges: 10053174-10053316
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10053174(int param_1,byte *param_2,int *param_3)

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
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10062570)[iVar3]) {
      iVar3 = 0;
      goto LAB_100531ac;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_10053225;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100531ac:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10062460)[iVar3]) {
      iVar3 = 0;
      goto LAB_100531c5;
    }
  }
  goto LAB_10053225;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100531c5:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10062470)[iVar3]) {
      iVar3 = 0;
      goto LAB_100531de;
    }
  }
  goto LAB_10053225;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100531de:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10062520)[iVar3]) {
      iVar3 = 0;
      goto LAB_100531f7;
    }
  }
  goto LAB_10053225;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100531f7:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10062530)[iVar3]) {
      iVar3 = 0;
      goto LAB_10053210;
    }
  }
  goto LAB_10053225;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1005325a:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10062550)[iVar3]) goto LAB_10053275;
  }
  if (*puVar1 < 2) {
LAB_10053275:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10062490)[iVar3]) goto LAB_10053292;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_10053292:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100624a0)[iVar3]) goto LAB_100532ae;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_100532ae:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100624f0)[iVar3]) goto LAB_100532cb;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_100532cb:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10062500)[iVar3]) {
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
LAB_100532e8:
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
LAB_10053210:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10062460)[iVar3]) {
      iVar3 = FUN_10061a8d(param_2,&DAT_10062540,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_100532e8;
      iVar3 = 0;
      goto LAB_1005325a;
    }
  }
LAB_10053225:
  *param_3 = param_1;
  FUN_10053317(param_1);
  return 0;
}

