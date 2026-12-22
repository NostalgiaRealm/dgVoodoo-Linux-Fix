/*
 * FUN_10064420 at 10064420
 * undefined FUN_10064420(void)
 * Address ranges: 10064420-1006451b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10064420(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar2 = 0x88760082;
  if (param_2 != 0) {
    uVar2 = 0x80070057;
    if (((*(int *)(param_3 + 0x84) == param_1) &&
        (uVar2 = 0x88760305, *(char *)(param_3 + 0xd0) != '\0')) &&
       ((param_4 == 1 || (uVar2 = 0x80070057, param_4 == 2)))) {
      uVar2 = 0x80004005;
      uVar3 = FUN_10061f80(param_1,param_2,param_3,param_4 == 1);
      if ((uVar3 & 1) != 0) {
        uVar2 = FUN_10062330(param_1,param_2,param_4 == 1);
        FUN_10063c80(param_1,0);
        FUN_10062210(param_1,param_2);
      }
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar2;
}

