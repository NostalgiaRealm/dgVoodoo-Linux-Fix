/*
 * FUN_1003db72 at 1003db72
 * int __stdcall FUN_1003db72(int param_1, byte * param_2, int * param_3)
 * Address ranges: 1003db72-1003dd14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1003db72(int param_1,byte *param_2,int *param_3)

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
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10051370)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003dbaa;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  goto LAB_1003dc23;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dbaa:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10051260)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003dbc3;
    }
  }
  goto LAB_1003dc23;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dbc3:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10051270)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003dbdc;
    }
  }
  goto LAB_1003dc23;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dbdc:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10051330)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003dbf5;
    }
  }
  goto LAB_1003dc23;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dbf5:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10051340)[iVar3]) {
      iVar3 = 0;
      goto LAB_1003dc0e;
    }
  }
  goto LAB_1003dc23;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1003dc58:
    iVar4 = param_1;
    if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10051360)[iVar3]) goto LAB_1003dc73;
  }
  if (*puVar1 < 2) {
LAB_1003dc73:
    iVar3 = 0;
    do {
      piVar5 = param_3;
      if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10051290)[iVar3]) goto LAB_1003dc90;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    if (*puVar1 < 3) {
LAB_1003dc90:
      iVar3 = 0;
      do {
        if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100512a0)[iVar3]) goto LAB_1003dcac;
        iVar3 = iVar3 + 1;
      } while (iVar3 != 4);
      if (*puVar1 < 4) {
LAB_1003dcac:
        iVar3 = 0;
        do {
          if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_100512f0)[iVar3]) goto LAB_1003dcc9;
          iVar3 = iVar3 + 1;
        } while (iVar3 != 4);
        if (*puVar1 < 5) {
LAB_1003dcc9:
          iVar3 = 0;
          do {
            if (*(int *)(pbVar2 + iVar3 * 4) != (&DAT_10051300)[iVar3]) {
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
LAB_1003dce6:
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
LAB_1003dc0e:
    if (*(int *)(param_2 + iVar3 * 4) != (&DAT_10051260)[iVar3]) {
      iVar3 = FUN_10050aa0(param_2,&DAT_10051350,0x10);
      puVar1 = (uint *)(iVar4 + 0x920);
      if ((iVar3 == 0) && (*puVar1 != 0)) goto LAB_1003dce6;
      iVar3 = 0;
      goto LAB_1003dc58;
    }
  }
LAB_1003dc23:
  *param_3 = param_1;
  FUN_1003dd15(param_1);
  return 0;
}

