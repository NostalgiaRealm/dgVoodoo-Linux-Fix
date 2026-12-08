/*
 * FUN_100bb5b9 at 100bb5b9
 * int __stdcall FUN_100bb5b9(int param_1, byte * param_2, int * param_3)
 * Address ranges: 100bb5b9-100bb757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bb5b9(int param_1,byte *param_2,int *param_3)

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
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2530)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bb5f1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_100bb66a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bb5f1:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2500)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bb60a;
    }
  }
  goto LAB_100bb66a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bb60a:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2510)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bb623;
    }
  }
  goto LAB_100bb66a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bb623:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d24c0)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bb63c;
    }
  }
  goto LAB_100bb66a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bb63c:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d24d0)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bb655;
    }
  }
  goto LAB_100bb66a;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bb69f:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d24f0)[iVar3]) goto LAB_100bb6ba;
  }
  if (*puVar1 < 2) {
LAB_100bb6ba:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d2430)[iVar3]) goto LAB_100bb6d7;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_100bb6d7:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d2440)[iVar3]) goto LAB_100bb6f3;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_100bb6f3:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d2490)[iVar3]) goto LAB_100bb710;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_100bb710:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d24a0)[iVar3]) {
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
LAB_100bb72d:
  param_1 = 0;
  iVar3 = (**(code **)**(undefined4 **)(iVar4 + 0x638))
                    (*(undefined4 **)(iVar4 + 0x638),pbVar2,&param_1);
  if (-1 < iVar3) {
    *piVar5 = iVar4;
    return iVar3;
  }
  return iVar3;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bb655:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2500)[iVar3]) {
      iVar3 = FUN_100d02d1(param_2,&DAT_100d24e0,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_100bb72d;
      iVar3 = 0;
      goto LAB_100bb69f;
    }
  }
LAB_100bb66a:
  *param_3 = param_1;
  FUN_100bb758(param_1);
  return 0;
}

