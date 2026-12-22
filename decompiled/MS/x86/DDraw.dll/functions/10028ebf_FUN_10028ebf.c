/*
 * FUN_10028ebf at 10028ebf
 * int __stdcall FUN_10028ebf(int param_1, int param_2, byte * param_3, int param_4)
 * Address ranges: 10028ebf-10028ff5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10028ebf(int param_1,int param_2,byte *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  if (param_4 == 0) {
    return -0x7ff8ffa9;
  }
  if (param_2 != 0) {
    return -0x7ffbfef0;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x48 + iVar2 * 4) != (&DAT_10062360)[iVar2]) {
      iVar2 = 0;
      do {
        if (*(int *)(param_1 + 0x48 + iVar2 * 4) != (&DAT_10062370)[iVar2]) {
          iVar2 = 0;
          do {
            if (*(int *)(param_1 + 0x48 + iVar2 * 4) != (&DAT_10062380)[iVar2]) {
              return 1;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 != 4);
          iVar2 = -0x7ff8fff2;
          piVar1 = FUN_100220b9(0);
          if ((piVar1 != (int *)0x0) &&
             (iVar2 = (**(code **)*piVar1)(piVar1,param_3,param_4), iVar2 < 0)) {
            (**(code **)(*piVar1 + 0x24))(1);
          }
          return iVar2;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      iVar2 = FUN_10061a8d(param_3,(byte *)&DAT_100623c0,0x10);
      piVar1 = FUN_100220d6(iVar2 != 0);
      if (piVar1 == (int *)0x0) {
        return -0x7ff8fff2;
      }
      iVar2 = (**(code **)(*piVar1 + 0x20))(param_3,param_4,0);
      if (-1 < iVar2) {
        return iVar2;
      }
      (**(code **)(*piVar1 + 0x58))(1);
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  iVar2 = FUN_10061a8d(param_3,(byte *)&DAT_100623c0,0x10);
  piVar1 = FUN_100220d6(iVar2 != 0);
  if (piVar1 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  iVar2 = (**(code **)(*piVar1 + 0x20))(param_3,param_4,0);
  if (-1 < iVar2) {
    return iVar2;
  }
  (**(code **)(*piVar1 + 0x58))(1);
  return iVar2;
}

