/*
 * FUN_1006d268 at 1006d268
 * undefined FUN_1006d268(void)
 * Address ranges: 1006d268-1006d397
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006d268(int *param_1,int param_2)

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
      bVar3 = *(byte *)(*piVar6 + uVar8 + 0x214);
      *(uint *)(piVar6[1] + uVar8 * 0xc) = uVar5;
      uVar7 = (uint)bVar3;
      puVar1 = (undefined4 *)(iVar2 + uVar8 * 0xc);
      *(uint *)(((int *)*param_1)[1] + uVar8 * 0xc + 4) =
           (uint)*(byte *)(*(int *)*param_1 + uVar7 * 8 + 0x16);
      *(undefined4 *)(*(int *)(*param_1 + 4) + uVar8 * 0xc + 8) = puVar1[2];
      uVar4 = *(undefined1 *)(*(int *)*param_1 + uVar7 * 8 + 0x16);
      param_2 = FUN_1006ad28(param_1[1],uVar4,*puVar1,puVar1[1],uVar5,uVar4);
      uVar8 = uVar8 + 1;
      piVar6 = (int *)*param_1;
    } while (uVar8 < *(uint *)(*piVar6 + 8));
  }
  return;
}

