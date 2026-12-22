/*
 * FUN_1001de00 at 1001de00
 * undefined FUN_1001de00(void)
 * Address ranges: 1001de00-1001df13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1001de00(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined1 auVar9 [16];
  
  uVar6 = *(undefined4 *)(param_1 + 0x4c);
  uVar3 = FUN_10003270(uVar6);
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  auVar9 = FUN_10003330(uVar6);
  uVar4 = FUN_100030c8(uVar6,auVar9._8_8_,auVar9._0_8_ & 0xffffffff);
  iVar5 = FUN_10037610(uVar1,uVar4);
  uVar6 = FUN_100033c0(uVar6);
  iVar7 = FUN_10037200(uVar2,uVar6,uVar3);
  iVar7 = iVar7 * iVar5 + *(int *)(param_1 + 0x40) * iVar7 * iVar5;
  iVar5 = *(int *)(param_1 + 0x50);
  if (iVar5 != 0) {
    uVar6 = FUN_10003270(iVar5);
    uVar3 = FUN_100033c0(iVar5);
    auVar9 = FUN_10003330(iVar5);
    uVar4 = FUN_100030c8(iVar5,auVar9._8_8_,auVar9._0_8_ & 0xffffffff);
    iVar5 = FUN_10037610(uVar1,uVar4);
    iVar8 = FUN_10037200(uVar2,uVar3,uVar6);
    iVar7 = iVar7 + iVar8 * iVar5;
  }
  return iVar7;
}

