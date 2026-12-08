/*
 * FUN_10032192 at 10032192
 * undefined __fastcall FUN_10032192(int param_1, byte param_2)
 * Address ranges: 10032192-100321d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10032192(int param_1,byte param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  uVar5 = *(uint *)(param_1 + 8) >> (param_2 & 0x1f);
  uVar6 = *(uint *)(param_1 + 0xc) >> (param_2 & 0x1f);
  uVar1 = FUN_10031586(param_1);
  uVar2 = FUN_10031546(extraout_ECX);
  iVar3 = FUN_100314fd(extraout_ECX_00);
  uVar4 = 1;
  if (uVar5 != 0) {
    uVar4 = uVar5;
  }
  uVar5 = 1;
  if (uVar6 != 0) {
    uVar5 = uVar6;
  }
  FUN_100050cc(uVar5,uVar4,extraout_ECX_01,*(int *)(param_1 + 0x54),iVar3,uVar2,uVar1,uVar7);
  return;
}

