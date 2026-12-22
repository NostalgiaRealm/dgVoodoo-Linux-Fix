/*
 * FUN_10018e87 at 10018e87
 * undefined __cdecl FUN_10018e87(undefined4 * param_1)
 * Address ranges: 10018e87-10018efc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10018e87(undefined4 *param_1)

{
  undefined1 uVar1;
  void *this;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  
  this = (void *)*param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  iVar5 = param_1[4];
  uVar1 = *(undefined1 *)(param_1 + 5);
  *(undefined4 *)((int)this + 0x43d0) = param_1[6];
  FUN_100088bf(this,iVar2,uVar3,uVar4,iVar5,CONCAT31((int3)((uint)this >> 8),uVar1));
  if (param_1[7] != 0) {
    FUN_1004d3d5((void *)(*(int *)((int)this + 0x3688) + 0x1530),param_1[9],param_1[7],param_1[8]);
  }
  return;
}

