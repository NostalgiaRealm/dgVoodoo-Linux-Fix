/*
 * FUN_1006e018 at 1006e018
 * undefined FUN_1006e018(void)
 * Address ranges: 1006e018-1006e1d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e018(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 extraout_w12;
  uint uVar9;
  
  iVar1 = *(int *)(*param_1 + 4);
  *(int *)(*param_1 + 4) = (int)(param_2 + 1);
  piVar7 = (int *)*param_1;
  iVar5 = piVar7[3] + piVar7[1];
  if (*(int *)(*piVar7 + 8) != 0) {
    uVar9 = 0;
    do {
      uVar6 = iVar5 + 0xfU & 0xfffffff0;
      bVar3 = *(byte *)(*piVar7 + uVar9 + 0x214);
      *(uint *)(piVar7[1] + uVar9 * 0xc) = uVar6;
      uVar8 = (uint)bVar3;
      *(uint *)(((int *)*param_1)[1] + uVar9 * 0xc + 4) =
           (uint)*(byte *)(*(int *)*param_1 + uVar8 * 8 + 0x16);
      piVar7 = (int *)(iVar1 + uVar9 * 0xc);
      *(int *)(*(int *)(*param_1 + 4) + uVar9 * 0xc + 8) = piVar7[2];
      piVar2 = (int *)*param_1;
      uVar4 = *(undefined1 *)(*piVar2 + uVar8 * 8 + 0x16);
      iVar5 = FUN_1006ad28(param_1[2],uVar4,*piVar7 + (piVar2[6] + piVar2[5]) * piVar7[1],piVar7[1],
                           uVar6,uVar4);
      uVar9 = uVar9 + 1;
      piVar7 = (int *)*param_1;
    } while (uVar9 < *(uint *)(*piVar7 + 8));
  }
  FUN_100678b0(iVar5,piVar7[2],iVar5 + 0xfU & 0xfffffff0,param_1[3],-piVar7[6],(char)param_1[4]);
  *(undefined4 *)(*param_1 + 0x14) = 0;
  *param_2 = extraout_w12;
  *(undefined4 *)(*param_1 + 8) = extraout_w12;
  return;
}

