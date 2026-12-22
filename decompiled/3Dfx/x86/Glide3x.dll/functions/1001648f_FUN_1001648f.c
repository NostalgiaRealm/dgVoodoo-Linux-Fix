/*
 * FUN_1001648f at 1001648f
 * undefined __cdecl FUN_1001648f(undefined4 * param_1)
 * Address ranges: 1001648f-100164f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_1001648f(undefined4 *param_1)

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
  *(undefined4 *)((int)this + 0x4038) = param_1[5];
  FUN_100082ec(this,iVar2,uVar3,piVar4,CONCAT31((int3)((uint)this >> 8),uVar1));
  if (param_1[6] != 0) {
    FUN_1004a087((void *)(*(int *)((int)this + 0x3308) + 0x1530),param_1[8],param_1[6],param_1[7]);
  }
  return;
}

