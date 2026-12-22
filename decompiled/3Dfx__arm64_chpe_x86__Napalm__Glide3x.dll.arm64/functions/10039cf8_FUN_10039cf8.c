/*
 * FUN_10039cf8 at 10039cf8
 * undefined FUN_10039cf8(void)
 * Address ranges: 10039cf8-10039e3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10039cf8(int *param_1,longlong *param_2)

{
  ulonglong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar8 = 0;
  uVar1 = ((ulonglong)*(uint *)(param_2 + 9) |
          (ulonglong)*(uint *)((int)param_2 + 0x44) + (ulonglong)*(uint *)((int)param_2 + 0x4c) <<
          0x20) + (ulonglong)*(uint *)(param_2 + 8) + param_2[7] + param_2[6] + param_2[5] +
          param_2[4] + param_2[3] + param_2[2] + param_2[1] + *param_2;
  uVar2 = param_1[2];
  if (uVar2 != 0) {
    uVar6 = 0;
    uVar4 = uVar2;
    do {
      uVar8 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*param_1 + uVar8 * 0x60);
      uVar3 = uVar8;
      if (uVar7 <= uVar1) {
        if (uVar1 <= uVar7) break;
        uVar6 = uVar8 + 1;
        uVar8 = uVar6;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar6);
    if ((uVar8 != uVar2) && (iVar5 = uVar8 * 0x60, *(ulonglong *)(iVar5 + *param_1) == uVar1))
    goto LAB_10039e24;
  }
  FUN_10039e40(param_1,uVar8,uVar1,param_2);
  iVar5 = uVar8 * 0x60;
LAB_10039e24:
  return *(undefined4 *)(iVar5 + *param_1 + 0x58);
}

