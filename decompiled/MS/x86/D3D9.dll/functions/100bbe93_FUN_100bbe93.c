/*
 * FUN_100bbe93 at 100bbe93
 * int __stdcall FUN_100bbe93(int param_1, byte * param_2, int * param_3)
 * Address ranges: 100bbe93-100bc035
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bbe93(int param_1,byte *param_2,int *param_3)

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
      goto LAB_100bbecb;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_100bbf44;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bbecb:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2420)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bbee4;
    }
  }
  goto LAB_100bbf44;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bbee4:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2430)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bbefd;
    }
  }
  goto LAB_100bbf44;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bbefd:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d24e0)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bbf16;
    }
  }
  goto LAB_100bbf44;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bbf16:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d24f0)[iVar3]) {
      iVar3 = 0;
      goto LAB_100bbf2f;
    }
  }
  goto LAB_100bbf44;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_100bbf79:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d2510)[iVar3]) goto LAB_100bbf94;
  }
  if (*puVar1 < 2) {
LAB_100bbf94:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d2450)[iVar3]) goto LAB_100bbfb1;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_100bbfb1:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d2460)[iVar3]) goto LAB_100bbfcd;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_100bbfcd:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d24b0)[iVar3]) goto LAB_100bbfea;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_100bbfea:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100d24c0)[iVar3]) {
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
LAB_100bc007:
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
LAB_100bbf2f:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_100d2420)[iVar3]) {
      iVar3 = FUN_100d14dd(param_2,&DAT_100d2500,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_100bc007;
      iVar3 = 0;
      goto LAB_100bbf79;
    }
  }
LAB_100bbf44:
  *param_3 = param_1;
  FUN_100bc036(param_1);
  return 0;
}

