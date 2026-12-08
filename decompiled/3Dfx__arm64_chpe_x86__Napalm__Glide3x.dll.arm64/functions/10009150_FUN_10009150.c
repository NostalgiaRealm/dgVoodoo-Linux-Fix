/*
 * FUN_10009150 at 10009150
 * undefined FUN_10009150(void)
 * Address ranges: 10009150-100092fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10009150(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar4 = FUN_100076f8();
  iVar5 = FUN_10008f68(uVar4,param_1);
  uVar6 = 0;
  if (iVar5 == 0) goto LAB_100091d0;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x18) & 3) != 3) || (-1 < (int)*(uint *)(param_4 + 8))) ||
        (-1 < (int)*(uint *)(param_4 + 0xc))) ||
       ((-1 < (int)*(uint *)(param_4 + 0x10) || (-1 < (int)*(uint *)(param_4 + 0x14)))))
    goto LAB_10009284;
    uVar2 = *(uint *)(param_4 + 8) & 0x7fffffff;
    *(uint *)(iVar5 + 0x2c) = uVar2;
    uVar3 = *(uint *)(param_4 + 0xc) & 0x7fffffff;
    *(uint *)(iVar5 + 0x30) = uVar3;
    *(uint *)(iVar5 + 0x34) = (*(uint *)(param_4 + 0x10) & 0x7fffffff) + uVar2;
    *(uint *)(iVar5 + 0x38) = (*(uint *)(param_4 + 0x14) & 0x7fffffff) + uVar3;
LAB_1000927c:
    uVar6 = 0;
  }
  else {
    if (param_2 == 0x47) {
LAB_10009284:
      piVar1 = (int *)(iVar5 + 0x2c);
      iVar7 = (*(code *)PTR_FUN_100a819c)(piVar1);
      if (iVar7 == 0) {
        *(int *)(param_4 + 8) = *piVar1;
        *(int *)(param_4 + 0xc) = *(int *)(iVar5 + 0x30);
        *(int *)(param_4 + 0x10) = *(int *)(iVar5 + 0x34) - *piVar1;
        *(int *)(param_4 + 0x14) = *(int *)(iVar5 + 0x38) - *(int *)(iVar5 + 0x30);
        *(uint *)(param_4 + 0x18) = *(uint *)(param_4 + 0x18) & 0xfffffffc;
        goto LAB_1000927c;
      }
    }
    uVar6 = (*(code *)PTR_FUN_100a8134)
                      (*(undefined4 *)(iVar5 + 0x1c),param_1,param_2,param_3,param_4);
  }
LAB_100091d0:
  FUN_10008100(uVar4);
  return uVar6;
}

