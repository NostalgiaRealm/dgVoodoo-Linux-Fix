/*
 * FUN_1004bd08 at 1004bd08
 * undefined FUN_1004bd08(void)
 * Address ranges: 1004bd08-1004bd93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004bd08(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar1 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar1 == 0) {
    FUN_10001be0(0);
  }
  uVar2 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x20)) {
    uVar5 = *(undefined8 *)(param_1 + 0x198);
    uVar4 = *(undefined8 *)(param_1 + 0x1b0);
    uVar3 = *(undefined8 *)(param_1 + 0x1a8);
    uVar2 = 0;
    *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x1a0);
    *(undefined8 *)param_2 = uVar5;
    *(undefined8 *)(param_2 + 6) = uVar4;
    *(undefined8 *)(param_2 + 4) = uVar3;
  }
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar2;
}

