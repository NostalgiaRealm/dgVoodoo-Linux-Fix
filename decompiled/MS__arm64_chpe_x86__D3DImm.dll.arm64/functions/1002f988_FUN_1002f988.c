/*
 * FUN_1002f988 at 1002f988
 * undefined FUN_1002f988(void)
 * Address ranges: 1002f988-1002fa93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002f988(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  iVar2 = *(int *)(*param_1 + 4);
  *(int *)(*param_1 + 4) = param_2;
  piVar6 = (int *)*param_1;
  if (*(int *)(*piVar6 + 8) != 0) {
    uVar8 = 0;
    param_2 = piVar6[2] + param_2;
    do {
      uVar5 = param_2 + 0xfU & 0xfffffff0;
      bVar3 = *(byte *)(*piVar6 + uVar8 + 0x9c);
      *(uint *)(piVar6[1] + uVar8 * 8) = uVar5;
      uVar7 = (uint)bVar3;
      *(uint *)(((int *)*param_1)[1] + uVar8 * 8 + 4) =
           (uint)*(byte *)(*(int *)*param_1 + uVar7 * 8 + 0x16);
      puVar1 = (undefined4 *)(iVar2 + uVar8 * 8);
      uVar4 = *(undefined1 *)(*(int *)*param_1 + uVar7 * 8 + 0x16);
      param_2 = FUN_1002d1c0(param_1[1],uVar4,*puVar1,puVar1[1],uVar5,uVar4);
      uVar8 = uVar8 + 1;
      piVar6 = (int *)*param_1;
    } while (uVar8 < *(uint *)(*piVar6 + 8));
  }
  return;
}

