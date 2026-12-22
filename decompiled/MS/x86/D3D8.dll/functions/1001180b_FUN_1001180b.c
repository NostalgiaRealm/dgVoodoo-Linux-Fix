/*
 * FUN_1001180b at 1001180b
 * int __fastcall FUN_1001180b(uint param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * Address ranges: 1001180b-100118a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1001180b(uint param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  int iVar7;
  int extraout_ECX;
  int extraout_ECX_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_8;
  
  uVar9 = 0;
  iVar7 = 0;
  local_8 = 0;
  if (param_4 != 0) {
    uVar1 = FUN_10002571(param_5);
    uVar2 = FUN_1000252e(extraout_ECX);
    iVar3 = FUN_10002426(extraout_ECX_00);
    iVar4 = FUN_1000230e(param_5);
    do {
      bVar6 = (byte)uVar9;
      uVar8 = param_3 >> (bVar6 & 0x1f);
      uVar10 = param_2 >> (bVar6 & 0x1f);
      uVar11 = param_1 >> (bVar6 & 0x1f);
      uVar5 = 1;
      if (uVar8 != 0) {
        uVar5 = uVar8;
      }
      uVar8 = 1;
      if (uVar10 != 0) {
        uVar8 = uVar10;
      }
      uVar10 = 1;
      if (uVar11 != 0) {
        uVar10 = uVar11;
      }
      iVar7 = FUN_10025505(uVar10,uVar8,uVar5,iVar4,iVar3,uVar2,uVar1,0,0);
      iVar7 = local_8 + iVar7;
      uVar9 = uVar9 + 1;
      local_8 = iVar7;
    } while (uVar9 < param_4);
  }
  return iVar7;
}

