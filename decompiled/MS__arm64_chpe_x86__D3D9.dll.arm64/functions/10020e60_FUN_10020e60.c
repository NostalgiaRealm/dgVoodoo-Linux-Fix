/*
 * FUN_10020e60 at 10020e60
 * undefined FUN_10020e60(void)
 * Address ranges: 10020e60-10020f1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020e60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = FUN_100035e0(uVar4);
  uVar3 = FUN_10003710(uVar4);
  FUN_100037c0(uVar4);
  uVar4 = FUN_10003380(uVar4);
  iVar1 = *(int *)(param_1 + 4);
  FUN_100408b0(iVar1,*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),1,uVar4,uVar2,
               uVar3);
  *(undefined1 *)(iVar1 + 0x1f) = 0;
  return;
}

