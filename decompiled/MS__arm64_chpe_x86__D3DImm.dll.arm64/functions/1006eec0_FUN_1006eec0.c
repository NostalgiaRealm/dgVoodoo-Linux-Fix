/*
 * FUN_1006eec0 at 1006eec0
 * undefined FUN_1006eec0(void)
 * Address ranges: 1006eec0-1006ef6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006eec0(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar2 == 0) {
    FUN_1004f240(0);
  }
  uVar3 = 0x80070057;
  if ((param_2 != (int *)0x0) && (*param_2 == 0x50)) {
    uVar6 = *(undefined8 *)param_2;
    uVar5 = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)(param_2 + 4);
    uVar3 = 0;
    *(undefined8 *)(iVar1 + 0x88) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)(iVar1 + 0x80) = uVar6;
    *(undefined8 *)(iVar1 + 0x98) = uVar5;
    *(undefined8 *)(iVar1 + 0x90) = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(iVar1 + 0xa8) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(iVar1 + 0xa0) = uVar6;
    *(undefined8 *)(iVar1 + 0xb8) = uVar5;
    *(undefined8 *)(iVar1 + 0xb0) = uVar4;
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(iVar1 + 200) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(iVar1 + 0xc0) = uVar4;
    *(undefined1 *)(iVar1 + 0xd4) = 1;
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar3;
}

