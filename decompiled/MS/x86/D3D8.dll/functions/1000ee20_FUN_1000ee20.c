/*
 * FUN_1000ee20 at 1000ee20
 * undefined __fastcall FUN_1000ee20(int param_1)
 * Address ranges: 1000ee20-1000eeaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1000ee20(int param_1)

{
  void *this;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 uVar6;
  
  iVar5 = *(int *)(param_1 + 0x28);
  iVar1 = FUN_10002426(iVar5);
  uVar2 = FUN_1000252e(iVar5);
  uVar3 = FUN_10002571(extraout_ECX);
  uVar4 = FUN_1000230e(extraout_ECX_00);
  if ((*(int *)(param_1 + 0x34) == 3) || (*(int *)(param_1 + 0x34) == 2)) {
    uVar6 = 4;
  }
  else {
    uVar6 = 1;
  }
  this = *(void **)(param_1 + 4);
  FUN_1002533f(this,*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44),1,uVar4,iVar1,uVar2,uVar3,
               uVar6,uVar6);
  *(undefined1 *)((int)this + 0x1f) = 0;
  iVar5 = FUN_10025505(*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44),1,uVar4,iVar1,uVar2,uVar3,
                       *(uint *)(*(int *)(param_1 + 4) + 0x10),0);
  *(int *)(param_1 + 0x38) = iVar5;
  return;
}

