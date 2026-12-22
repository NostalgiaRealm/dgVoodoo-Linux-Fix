/*
 * FUN_10036b58 at 10036b58
 * undefined FUN_10036b58(void)
 * Address ranges: 10036b58-10036c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10036b58(int *param_1,uint *param_2)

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
  uVar1 = ((ulonglong)param_2[6] |
          (ulonglong)param_2[5] + (ulonglong)param_2[7] + (ulonglong)param_2[3] +
          (ulonglong)param_2[1] << 0x20) + (ulonglong)param_2[4] + (ulonglong)param_2[2] +
          (ulonglong)*param_2;
  uVar2 = param_1[2];
  if (uVar2 != 0) {
    uVar6 = 0;
    uVar4 = uVar2;
    do {
      uVar8 = uVar4 + uVar6 >> 1;
      uVar7 = *(ulonglong *)(*param_1 + uVar8 * 0x30);
      uVar3 = uVar8;
      if (uVar7 <= uVar1) {
        if (uVar1 <= uVar7) break;
        uVar6 = uVar8 + 1;
        uVar8 = uVar6;
        uVar3 = uVar4;
      }
      uVar4 = uVar3;
    } while (uVar4 != uVar6);
    if ((uVar8 != uVar2) && (iVar5 = uVar8 * 0x30, *(ulonglong *)(iVar5 + *param_1) == uVar1))
    goto LAB_10036c54;
  }
  FUN_10036c70(param_1,uVar8,uVar1,param_2);
  iVar5 = uVar8 * 0x30;
LAB_10036c54:
  return *(undefined4 *)(iVar5 + *param_1 + 0x28);
}

