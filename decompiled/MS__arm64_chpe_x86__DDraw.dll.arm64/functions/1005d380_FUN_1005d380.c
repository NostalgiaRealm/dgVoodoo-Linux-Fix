/*
 * FUN_1005d380 at 1005d380
 * undefined FUN_1005d380(void)
 * Address ranges: 1005d380-1005d473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1005d380(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = 0x80070057;
  if (param_2 != (int *)0x0) {
    if (*param_2 == 0x6c) {
      uVar2 = FUN_1005c1e8((int *)(param_1 + 4),param_2);
    }
    else {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
      if (iVar3 == 0) {
        FUN_10001be0(0);
      }
      uVar2 = 0x80070057;
      if (*param_2 == 0x7c) {
        uVar6 = *(undefined8 *)(iVar1 + 0x150);
        uVar5 = *(undefined8 *)(iVar1 + 0x168);
        uVar4 = *(undefined8 *)(iVar1 + 0x160);
        *(undefined8 *)(param_2 + 2) = *(undefined8 *)(iVar1 + 0x158);
        *(undefined8 *)param_2 = uVar6;
        *(undefined8 *)(param_2 + 6) = uVar5;
        *(undefined8 *)(param_2 + 4) = uVar4;
        uVar6 = *(undefined8 *)(iVar1 + 0x170);
        uVar5 = *(undefined8 *)(iVar1 + 0x188);
        uVar4 = *(undefined8 *)(iVar1 + 0x180);
        *(undefined8 *)(param_2 + 10) = *(undefined8 *)(iVar1 + 0x178);
        *(undefined8 *)(param_2 + 8) = uVar6;
        *(undefined8 *)(param_2 + 0xe) = uVar5;
        *(undefined8 *)(param_2 + 0xc) = uVar4;
        uVar6 = *(undefined8 *)(iVar1 + 400);
        uVar5 = *(undefined8 *)(iVar1 + 0x1a8);
        uVar4 = *(undefined8 *)(iVar1 + 0x1a0);
        *(undefined8 *)(param_2 + 0x12) = *(undefined8 *)(iVar1 + 0x198);
        *(undefined8 *)(param_2 + 0x10) = uVar6;
        *(undefined8 *)(param_2 + 0x16) = uVar5;
        *(undefined8 *)(param_2 + 0x14) = uVar4;
        uVar4 = *(undefined8 *)(iVar1 + 0x1b0);
        *(undefined8 *)(param_2 + 0x1a) = *(undefined8 *)(iVar1 + 0x1b8);
        *(undefined8 *)(param_2 + 0x18) = uVar4;
        *(undefined8 *)(param_2 + 0x1c) = *(undefined8 *)(iVar1 + 0x1c0);
        param_2[0x1e] = *(int *)(iVar1 + 0x1c8);
        if ((*(uint *)(iVar1 + 0x154) >> 0xb & 1) == 0) {
          param_2[9] = 0;
        }
        uVar2 = 0;
      }
      (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
    }
  }
  return uVar2;
}

