/*
 * FUN_10057308 at 10057308
 * undefined FUN_10057308(void)
 * Address ranges: 10057308-100575df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10057308(undefined2 *param_1,ushort param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined1 uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  undefined8 extraout_x1;
  ulonglong uVar9;
  int in_w6;
  undefined4 in_w7;
  
  uVar6 = FUN_10054b88(in_w6,*param_1,param_1[1],param_1[2],param_1[3],7,1);
  FUN_100544f0(in_w6,uVar6,7);
  if ((param_2 & 0xf0) == 0) {
    param_2 = param_2 | 0x2000;
  }
  else {
    FUN_10056a60(0x3c23d70a,in_w6,in_w7,param_2,0xa4,uVar6,uVar6,7,1);
    param_2 = uVar6;
  }
  uVar7 = uVar6;
  if (uVar6 == 0) {
    uVar7 = FUN_10054b88(in_w6,0,0,0,0,7,0);
  }
  FUN_100544f0(in_w6,uVar7,7);
  uVar5 = FUN_10054cc8(in_w6,uVar7,0xa4);
  FUN_100545f8(in_w6,0,param_2,uVar5,0,1);
  uVar5 = FUN_10054cc8(in_w6,uVar7,0xe4);
  iVar8 = FUN_100755b0(in_w6,in_w6 + 0x178,*(undefined4 *)(in_w6 + 0x48),0x40,uVar5,0,0);
  piVar1 = (int *)(in_w6 + 0x154);
  piVar2 = (int *)(in_w6 + 0x134);
  piVar3 = (int *)(in_w6 + 0x174);
  *piVar3 = iVar8;
  FUN_10076970(in_w7,(*piVar1 + *piVar2 + iVar8) * 0x1000000 + 0x1000000U & 0x7f000000 | 0x20,piVar2
               ,piVar1,piVar3,0);
  if (uVar6 == 0) {
    FUN_10054c88(in_w6,uVar7);
  }
  FUN_100544f0(in_w6,uVar6,1);
  FUN_100545f8(in_w6,0,uVar6,0,0,0);
  FUN_100545f8(in_w6,1,uVar6,0x55,0,0);
  uVar4 = (*piVar3 + *piVar1 + *piVar2) * 0x1000000 + 0x1000000U & 0x7f000000 | 1;
  FUN_10076970(in_w7,uVar4,piVar2,piVar1,piVar3,0);
  FUN_100545f8(in_w6,1,uVar6,0xaa,0,0);
  FUN_10076970(in_w7,uVar4,piVar2,piVar1,piVar3,0);
  uVar9 = 0;
  FUN_10054af8(in_w6,extraout_x1,uVar6,0);
  FUN_10076970(in_w7,*piVar1 * 0x1000000 + 0x1000000U & 0x7f000000 | 0x4000d,piVar1,
               uVar9 & 0xffffffff,0,0);
  FUN_10054c88(in_w6,0);
  FUN_10054c88(in_w6,uVar6);
  *(undefined1 *)(in_w6 + 0xa4) = 0;
  return;
}

