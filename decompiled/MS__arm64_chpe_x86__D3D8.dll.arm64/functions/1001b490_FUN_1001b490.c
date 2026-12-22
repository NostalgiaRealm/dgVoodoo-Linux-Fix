/*
 * FUN_1001b490 at 1001b490
 * undefined FUN_1001b490(void)
 * Address ranges: 1001b490-1001b5a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b490(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = FUN_10003270(uVar5);
  uVar3 = FUN_10003330(uVar5);
  uVar4 = FUN_100033c0(uVar5);
  uVar5 = FUN_100030c8(uVar5);
  iVar1 = *(int *)(param_1 + 4);
  FUN_10037240(iVar1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),1,uVar5,uVar2,
               uVar3,uVar4,0);
  *(undefined1 *)(iVar1 + 0x1f) = 0;
  uVar5 = FUN_10037580(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),1,uVar5,uVar2
                       ,uVar3,uVar4,*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),0);
  *(undefined4 *)(param_1 + 0x38) = uVar5;
  return;
}

