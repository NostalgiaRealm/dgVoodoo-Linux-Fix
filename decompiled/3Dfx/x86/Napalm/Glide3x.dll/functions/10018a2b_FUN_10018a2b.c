/*
 * FUN_10018a2b at 10018a2b
 * undefined __cdecl FUN_10018a2b(undefined4 * param_1)
 * Address ranges: 10018a2b-10018a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10018a2b(undefined4 *param_1)

{
  undefined1 uVar1;
  void *this;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  this = (void *)*param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[2];
  piVar4 = (int *)param_1[3];
  uVar1 = *(undefined1 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x43d0) = param_1[5];
  FUN_10008876(this,iVar2,uVar3,piVar4,CONCAT31((int3)((uint)this >> 8),uVar1));
  if (param_1[6] != 0) {
    FUN_1004d3d5((void *)(*(int *)((int)this + 0x3688) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

