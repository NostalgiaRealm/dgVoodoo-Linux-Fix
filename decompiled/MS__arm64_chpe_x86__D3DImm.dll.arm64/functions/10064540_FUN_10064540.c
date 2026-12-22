/*
 * FUN_10064540 at 10064540
 * undefined FUN_10064540(void)
 * Address ranges: 10064540-10064627
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10064540(int param_1,int param_2,int param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  iVar1 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar1 == 0) {
    FUN_1004f240(0);
  }
  uVar3 = 0x88760082;
  if ((param_2 != 0) && (param_5 != 0)) {
    uVar3 = 0x80070057;
    if ((*(int *)(param_3 + 0x84) == param_1) &&
       (uVar3 = 0x88760305, *(char *)(param_3 + 0xd0) != '\0')) {
      uVar3 = 0x80004005;
      uVar2 = FUN_10061f80(param_1,param_2,param_3,0);
      if ((uVar2 & 1) != 0) {
        FUN_10062e80(param_1,param_2,param_5);
        FUN_10062210(param_1,param_2);
        uVar3 = 0;
        *(undefined8 *)(param_2 + 0x7c) = 0;
        *(undefined8 *)(param_2 + 0x74) = 0;
        *(undefined8 *)(param_2 + 0x84) = 0;
      }
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar3;
}

