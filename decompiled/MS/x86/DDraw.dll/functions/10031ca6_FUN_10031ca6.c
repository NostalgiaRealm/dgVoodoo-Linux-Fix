/*
 * FUN_10031ca6 at 10031ca6
 * undefined __fastcall FUN_10031ca6(int param_1, byte param_2)
 * Address ranges: 10031ca6-10031cec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10031ca6(int param_1,byte param_2)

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
  uVar1 = FUN_100310a5(param_1);
  uVar2 = FUN_10031065(extraout_ECX);
  iVar3 = FUN_1003101c(extraout_ECX_00);
  uVar4 = 1;
  if (uVar5 != 0) {
    uVar4 = uVar5;
  }
  uVar5 = 1;
  if (uVar6 != 0) {
    uVar5 = uVar6;
  }
  FUN_10004f8c(uVar5,uVar4,extraout_ECX_01,*(int *)(param_1 + 0x54),iVar3,uVar2,uVar1,uVar7);
  return;
}

