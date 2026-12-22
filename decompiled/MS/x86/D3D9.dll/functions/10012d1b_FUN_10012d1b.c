/*
 * FUN_10012d1b at 10012d1b
 * undefined __fastcall FUN_10012d1b(int param_1)
 * Address ranges: 10012d1b-10012d81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10012d1b(int param_1)

{
  int iVar1;
  void *this;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 uVar6;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = FUN_10002412(iVar1);
  uVar3 = FUN_10002594(iVar1);
  uVar4 = FUN_100025ec(extraout_ECX);
  uVar5 = FUN_10002262(extraout_ECX_00);
  if ((*(int *)(param_1 + 0x34) == 3) || (*(int *)(param_1 + 0x34) == 2)) {
    uVar6 = 4;
  }
  else {
    uVar6 = 1;
  }
  this = *(void **)(param_1 + 4);
  FUN_1002cb8b(this,*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44),1,uVar5,iVar2,uVar3,uVar4,
               uVar6,uVar6);
  *(undefined1 *)((int)this + 0x1f) = 0;
  return;
}

