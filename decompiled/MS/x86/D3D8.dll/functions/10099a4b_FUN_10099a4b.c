/*
 * FUN_10099a4b at 10099a4b
 * int __stdcall FUN_10099a4b(int param_1, byte * param_2, int * param_3)
 * Address ranges: 10099a4b-10099bed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10099a4b(int param_1,byte *param_2,int *param_3)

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
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100b04d0)[iVar3]) {
      iVar3 = 0;
      goto LAB_10099a83;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_10099afc;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10099a83:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100b03c0)[iVar3]) {
      iVar3 = 0;
      goto LAB_10099a9c;
    }
  }
  goto LAB_10099afc;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10099a9c:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100b03d0)[iVar3]) {
      iVar3 = 0;
      goto LAB_10099ab5;
    }
  }
  goto LAB_10099afc;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10099ab5:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100b0480)[iVar3]) {
      iVar3 = 0;
      goto LAB_10099ace;
    }
  }
  goto LAB_10099afc;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10099ace:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100b0490)[iVar3]) {
      iVar3 = 0;
      goto LAB_10099ae7;
    }
  }
  goto LAB_10099afc;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_10099b31:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100b04b0)[iVar3]) goto LAB_10099b4c;
  }
  if (*puVar1 < 2) {
LAB_10099b4c:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100b03f0)[iVar3]) goto LAB_10099b69;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_10099b69:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100b0400)[iVar3]) goto LAB_10099b85;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_10099b85:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100b0450)[iVar3]) goto LAB_10099ba2;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_10099ba2:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100b0460)[iVar3]) {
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
LAB_10099bbf:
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
LAB_10099ae7:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100b03c0)[iVar3]) {
      iVar3 = FUN_100aed9d(param_2,&DAT_100b04a0,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_10099bbf;
      iVar3 = 0;
      goto LAB_10099b31;
    }
  }
LAB_10099afc:
  *param_3 = param_1;
  FUN_10099bee(param_1);
  return 0;
}

