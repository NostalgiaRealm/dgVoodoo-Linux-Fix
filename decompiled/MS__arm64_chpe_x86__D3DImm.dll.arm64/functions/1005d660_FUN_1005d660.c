/*
 * FUN_1005d660 at 1005d660
 * undefined FUN_1005d660(void)
 * Address ranges: 1005d660-1005d75f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1005d660(int *param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar1 = param_1[2];
  uVar3 = (ulonglong)*param_3;
  uVar8 = 0;
  if (uVar1 != 0) {
    uVar6 = 0;
    uVar4 = uVar1;
    do {
      uVar8 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*param_1 + uVar8 * 0xc0);
      uVar2 = uVar8;
      if (uVar7 <= uVar3) {
        if (uVar3 <= uVar7) break;
        uVar6 = uVar8 + 1;
        uVar8 = uVar6;
        uVar2 = uVar4;
      }
      uVar4 = uVar2;
    } while (uVar4 != uVar6);
    if ((uVar8 != uVar1) && (iVar5 = uVar8 * 0xc0, *(ulonglong *)(iVar5 + *param_1) == uVar3))
    goto LAB_1005d710;
  }
  FUN_1005d770(param_1,uVar8,uVar3,param_3);
  iVar5 = uVar8 * 0xc0;
LAB_1005d710:
  iVar5 = iVar5 + *param_1;
  uVar11 = *(undefined8 *)(iVar5 + 0xc);
  uVar10 = *(undefined8 *)(iVar5 + 0x24);
  uVar9 = *(undefined8 *)(iVar5 + 0x1c);
  param_2[1] = *(undefined8 *)(iVar5 + 0x14);
  *param_2 = uVar11;
  param_2[3] = uVar10;
  param_2[2] = uVar9;
  uVar11 = *(undefined8 *)(iVar5 + 0x2c);
  uVar10 = *(undefined8 *)(iVar5 + 0x44);
  uVar9 = *(undefined8 *)(iVar5 + 0x3c);
  param_2[5] = *(undefined8 *)(iVar5 + 0x34);
  param_2[4] = uVar11;
  param_2[7] = uVar10;
  param_2[6] = uVar9;
  uVar11 = *(undefined8 *)(iVar5 + 0x4c);
  uVar10 = *(undefined8 *)(iVar5 + 100);
  uVar9 = *(undefined8 *)(iVar5 + 0x5c);
  param_2[9] = *(undefined8 *)(iVar5 + 0x54);
  param_2[8] = uVar11;
  param_2[0xb] = uVar10;
  param_2[10] = uVar9;
  uVar11 = *(undefined8 *)(iVar5 + 0x6c);
  uVar10 = *(undefined8 *)(iVar5 + 0x84);
  uVar9 = *(undefined8 *)(iVar5 + 0x7c);
  param_2[0xd] = *(undefined8 *)(iVar5 + 0x74);
  param_2[0xc] = uVar11;
  param_2[0xf] = uVar10;
  param_2[0xe] = uVar9;
  uVar11 = *(undefined8 *)(iVar5 + 0x8c);
  uVar10 = *(undefined8 *)(iVar5 + 0xa4);
  uVar9 = *(undefined8 *)(iVar5 + 0x9c);
  param_2[0x11] = *(undefined8 *)(iVar5 + 0x94);
  param_2[0x10] = uVar11;
  param_2[0x13] = uVar10;
  param_2[0x12] = uVar9;
  uVar9 = *(undefined8 *)(iVar5 + 0xac);
  param_2[0x15] = *(undefined8 *)(iVar5 + 0xb4);
  param_2[0x14] = uVar9;
  return param_2;
}

