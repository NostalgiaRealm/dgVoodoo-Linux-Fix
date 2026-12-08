/*
 * FUN_10018f25 at 10018f25
 * undefined __cdecl FUN_10018f25(undefined4 * param_1)
 * Address ranges: 10018f25-10018f56
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __cdecl FUN_10018f25(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *this;
  uint uVar3;
  int iVar4;
  
  iVar1 = param_1[4];
  uVar2 = *param_1;
  this = (void *)param_1[1];
  uVar3 = param_1[3];
  iVar4 = param_1[2];
  *(undefined4 *)((int)this + 0x43d0) = param_1[5];
  FUN_100088dd(this,iVar4,uVar3,uVar2,iVar1,1);
  return;
}

