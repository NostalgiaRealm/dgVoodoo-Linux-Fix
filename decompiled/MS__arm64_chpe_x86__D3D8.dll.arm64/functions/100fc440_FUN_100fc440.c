/*
 * FUN_100fc440 at 100fc440
 * undefined FUN_100fc440(void)
 * Address ranges: 100fc440-100fc5eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fc440(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  uVar4 = FUN_100fabe8();
  iVar5 = FUN_100fc250(uVar4,param_1);
  uVar6 = 0;
  if (iVar5 == 0) goto LAB_100fc4c0;
  if (param_2 == 0x46) {
    if (((((*(uint *)(param_4 + 0x18) & 3) != 3) || (-1 < (int)*(uint *)(param_4 + 8))) ||
        (-1 < (int)*(uint *)(param_4 + 0xc))) ||
       ((-1 < (int)*(uint *)(param_4 + 0x10) || (-1 < (int)*(uint *)(param_4 + 0x14)))))
    goto LAB_100fc574;
    uVar2 = *(uint *)(param_4 + 8) & 0x7fffffff;
    *(uint *)(iVar5 + 0x2c) = uVar2;
    uVar3 = *(uint *)(param_4 + 0xc) & 0x7fffffff;
    *(uint *)(iVar5 + 0x30) = uVar3;
    *(uint *)(iVar5 + 0x34) = (*(uint *)(param_4 + 0x10) & 0x7fffffff) + uVar2;
    *(uint *)(iVar5 + 0x38) = (*(uint *)(param_4 + 0x14) & 0x7fffffff) + uVar3;
LAB_100fc56c:
    uVar6 = 0;
  }
  else {
    if (param_2 == 0x47) {
LAB_100fc574:
      piVar1 = (int *)(iVar5 + 0x2c);
      iVar7 = (*(code *)PTR_FUN_10134210)(piVar1);
      if (iVar7 == 0) {
        *(int *)(param_4 + 8) = *piVar1;
        *(int *)(param_4 + 0xc) = *(int *)(iVar5 + 0x30);
        *(int *)(param_4 + 0x10) = *(int *)(iVar5 + 0x34) - *piVar1;
        *(int *)(param_4 + 0x14) = *(int *)(iVar5 + 0x38) - *(int *)(iVar5 + 0x30);
        *(uint *)(param_4 + 0x18) = *(uint *)(param_4 + 0x18) & 0xfffffffc;
        goto LAB_100fc56c;
      }
    }
    uVar6 = (*(code *)PTR_FUN_10134170)
                      (*(undefined4 *)(iVar5 + 0x1c),param_1,param_2,param_3,param_4);
  }
LAB_100fc4c0:
  FUN_100fb5f0(uVar4);
  return uVar6;
}

