/*
 * FUN_100f72e0 at 100f72e0
 * undefined FUN_100f72e0(void)
 * Address ranges: 100f72e0-100f748b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100f72e0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  
  piVar1 = (int *)&DAT_0000003c;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 0x34);
  }
  iVar2 = *piVar1;
  piVar1 = (int *)&DAT_00000130;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 0x128);
  }
  if (iVar2 != 0) {
    iVar3 = *piVar1;
    uVar7 = FUN_1000bc60(iVar3,iVar2);
    if ((uVar7 & 1) != 0) {
      FUN_1000bd00(iVar3,iVar2);
      iVar4 = *(int *)(iVar3 + 0x18);
      if (iVar4 != 0) {
        FUN_1000bd80(iVar3,iVar4);
      }
      iVar4 = *(int *)(iVar2 + 4);
      *(undefined8 *)(iVar3 + 0x2c) = 0;
      *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(iVar4 + 100);
      *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar4 + 0x68);
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined4 *)(iVar3 + 0x40) = 0x3f800000;
      *(undefined1 *)(iVar3 + 0xc2ef) = 1;
      iVar4 = *(int *)(iVar2 + 4);
      uVar5 = *(undefined4 *)(iVar4 + 100);
      uVar6 = *(undefined4 *)(iVar4 + 0x68);
      *(undefined8 *)(iVar3 + 0x6d80) = 0;
      *(undefined4 *)(iVar3 + 0x6d88) = uVar5;
      *(undefined4 *)(iVar3 + 0x6d8c) = uVar6;
      *(int *)(iVar3 + 0x18) = iVar2;
      *(undefined1 *)(iVar3 + 0xc2f0) = 1;
      *(undefined1 *)(iVar3 + 0xc2ed) = 1;
    }
  }
  iVar2 = *piVar1;
  piVar1 = (int *)&DAT_00000048;
  if (param_2 != 0) {
    piVar1 = (int *)(param_2 + 0x40);
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar7 = FUN_1000bcc0(iVar2,iVar3);
    if ((uVar7 & 1) == 0) goto LAB_100f7464;
    FUN_1000bd00(iVar2,iVar3);
  }
  iVar4 = *(int *)(iVar2 + 0x28);
  if (iVar4 != 0) {
    FUN_1000bd80(iVar2,iVar4);
  }
  *(int *)(iVar2 + 0x28) = iVar3;
  *(undefined1 *)(iVar2 + 0xc2ed) = 1;
LAB_100f7464:
  *(undefined2 *)(param_1 + 0xc2ef) = 0x101;
  return;
}

