/*
 * FUN_10033410 at 10033410
 * undefined __fastcall FUN_10033410(int * param_1, ushort * param_2, uint param_3, byte param_4, byte param_5, void * param_6)
 * Address ranges: 10033410-1003352e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall
FUN_10033410(int *param_1,ushort *param_2,uint param_3,byte param_4,byte param_5,void *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint local_c;
  
  uVar9 = (uint)*param_2;
  uVar4 = param_2[1];
  local_c = 0;
  if ((*param_2 & 0x4000) == 0) {
    uVar10 = (uint)param_2[2];
    if ((uVar4 & 0x4000) == 0) {
      uVar6 = (uint)param_2[3];
      uVar7 = (uint)param_2[1];
      uVar8 = uVar10;
      if (((param_2[2] & 0x4000) == 0) &&
         (uVar8 = uVar6, uVar6 = uVar10, (param_2[3] & 0x4000) == 0)) goto LAB_100334c4;
    }
    else {
      uVar8 = (uint)uVar4;
      uVar7 = uVar10;
      uVar6 = (uint)param_2[3];
    }
  }
  else {
    uVar8 = uVar9;
    uVar9 = (uint)uVar4;
    uVar7 = (uint)param_2[2];
    uVar6 = (uint)param_2[3];
  }
  local_c = FUN_10030cc3(param_1,uVar8,param_3,uVar9,uVar7,uVar6,param_4,param_6);
  local_c = local_c & 0xffff;
LAB_100334c4:
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 2);
  uVar3 = *(undefined4 *)(param_2 + 4);
  uVar4 = param_2[6];
  uVar5 = (ushort)local_c;
  if ((*param_2 & 0x4000) != 0) {
    *param_2 = uVar5;
  }
  if ((param_2[1] & 0x4000) != 0) {
    param_2[1] = uVar5;
  }
  if ((param_2[2] & 0x4000) != 0) {
    param_2[2] = uVar5;
  }
  if ((param_2[3] & 0x4000) != 0) {
    param_2[3] = uVar5;
  }
  FUN_10031b3a(param_1,param_2,(ushort)param_3,param_4,param_5,param_6);
  *(undefined4 *)param_2 = uVar1;
  *(undefined4 *)(param_2 + 2) = uVar2;
  *(undefined4 *)(param_2 + 4) = uVar3;
  param_2[6] = uVar4;
  if (uVar5 != (ushort)param_3) {
    FUN_10030c42((int)param_1,local_c);
  }
  return;
}

