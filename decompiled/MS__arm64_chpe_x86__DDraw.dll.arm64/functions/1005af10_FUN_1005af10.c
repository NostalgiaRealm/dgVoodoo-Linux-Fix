/*
 * FUN_1005af10 at 1005af10
 * undefined FUN_1005af10(void)
 * Address ranges: 1005af10-1005afdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005af10(int param_1,undefined8 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar2 == 0) {
    FUN_10001be0(0);
  }
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = 0x80070057;
    if (param_4 == (undefined4 *)0x0) goto LAB_1005afbc;
LAB_1005af9c:
    uVar3 = (undefined4)*(ulonglong *)(&DAT_100cd350 + *(int *)(iVar1 + 0x11c) * 0x230);
    if (0xffffffff < *(ulonglong *)(&DAT_100cd350 + *(int *)(iVar1 + 0x11c) * 0x230)) {
      uVar3 = 0xffffffff;
    }
    *param_4 = uVar3;
  }
  else {
    uVar3 = (undefined4)*(ulonglong *)(&DAT_100cd348 + *(int *)(iVar1 + 0x11c) * 0x230);
    if (0xffffffff < *(ulonglong *)(&DAT_100cd348 + *(int *)(iVar1 + 0x11c) * 0x230)) {
      uVar3 = 0xffffffff;
    }
    *param_3 = uVar3;
    if (param_4 != (undefined4 *)0x0) goto LAB_1005af9c;
  }
  uVar3 = 0;
LAB_1005afbc:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar3;
}

