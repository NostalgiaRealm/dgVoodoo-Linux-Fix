/*
 * FUN_1011b100 at 1011b100
 * undefined FUN_1011b100(void)
 * Address ranges: 1011b100-1011b2c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1011b100(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  uVar4 = FUN_101194c8();
  iVar5 = FUN_1011af10(uVar4,param_1);
  uVar7 = 0;
  if (iVar5 == 0) goto LAB_1011b210;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x18) & 3) == 3) && ((int)*(uint *)(param_4 + 8) < 0)) &&
        ((int)*(uint *)(param_4 + 0xc) < 0)) &&
       (((int)*(uint *)(param_4 + 0x10) < 0 && ((int)*(uint *)(param_4 + 0x14) < 0)))) {
      uVar2 = *(uint *)(param_4 + 8) & 0x7fffffff;
      *(uint *)(iVar5 + 0x2c) = uVar2;
      uVar7 = 0;
      uVar3 = *(uint *)(param_4 + 0xc) & 0x7fffffff;
      *(uint *)(iVar5 + 0x30) = uVar3;
      *(uint *)(iVar5 + 0x34) = (*(uint *)(param_4 + 0x10) & 0x7fffffff) + uVar2;
      *(uint *)(iVar5 + 0x38) = (*(uint *)(param_4 + 0x14) & 0x7fffffff) + uVar3;
      goto LAB_1011b210;
    }
LAB_1011b15c:
    piVar1 = (int *)(iVar5 + 0x2c);
    iVar6 = (*(code *)PTR_FUN_10154214)(piVar1);
    if (iVar6 == 0) {
      *(int *)(param_4 + 8) = *piVar1;
      *(int *)(param_4 + 0xc) = *(int *)(iVar5 + 0x30);
      *(int *)(param_4 + 0x10) = *(int *)(iVar5 + 0x34) - *piVar1;
      *(int *)(param_4 + 0x14) = *(int *)(iVar5 + 0x38) - *(int *)(iVar5 + 0x30);
      *(uint *)(param_4 + 0x18) = *(uint *)(param_4 + 0x18) & 0xfffffffc;
    }
    uVar7 = 0;
    if (iVar6 == 0) goto LAB_1011b210;
  }
  else if (param_2 == 0x47) goto LAB_1011b15c;
  uVar7 = (*(code *)PTR_FUN_10154174)(*(undefined4 *)(iVar5 + 0x1c),param_1,param_2,param_3,param_4)
  ;
LAB_1011b210:
  FUN_10119ec0(uVar4);
  return uVar7;
}

