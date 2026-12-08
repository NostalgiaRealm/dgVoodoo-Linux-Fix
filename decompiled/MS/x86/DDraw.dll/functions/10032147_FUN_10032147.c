/*
 * FUN_10032147 at 10032147
 * undefined __fastcall FUN_10032147(int param_1)
 * Address ranges: 10032147-10032191
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10032147(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar5;
  
  uVar1 = FUN_10031546(param_1);
  iVar5 = 1;
  iVar2 = FUN_100314fd(extraout_ECX);
  uVar3 = FUN_10005114(*(int *)(param_1 + 0xc),*(int *)(param_1 + 0x54),uVar1,iVar2,iVar5);
  if (uVar1 != 0) {
    uVar4 = FUN_10031586(param_1);
    iVar2 = FUN_100314fd(extraout_ECX_00);
    FUN_100050cc(*(int *)(param_1 + 0xc),*(uint *)(param_1 + 8),extraout_ECX_01,0,iVar2,uVar1,uVar4,
                 uVar3);
  }
  return;
}

