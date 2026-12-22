/*
 * FUN_1003c0d0 at 1003c0d0
 * undefined FUN_1003c0d0(void)
 * Address ranges: 1003c0d0-1003c1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003c0d0(int param_1,uint *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  uVar4 = 0x88760082;
  if (((*(char *)(param_1 + 0x5c) == '\0') || (uVar4 = 0x80070057, param_3 != 0)) ||
     (uVar4 = 0x88760237, *(int *)(param_1 + 0x4c) != 0)) goto LAB_1003c1b8;
  if (param_2 == (uint *)0x0) {
    FUN_1009ed30(*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  else {
    uVar4 = 0x8876006e;
    if (((*param_2 < 0x20) || (param_2[1] != 1)) || (param_2[2] == 0)) goto LAB_1003c1b8;
    piVar1 = (int *)(param_1 + 0x54);
    iVar2 = *param_2 + param_2[2] * 0x10;
    uVar4 = 0x8007000e;
    FUN_1009ed30(*piVar1);
    *piVar1 = 0;
    iVar3 = FUN_1009ed10(iVar2);
    *piVar1 = iVar3;
    if (iVar3 == 0) goto LAB_1003c1b8;
    FUN_1009f000(iVar3,param_2,iVar2);
  }
  uVar4 = 0;
LAB_1003c1b8:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar4;
}

