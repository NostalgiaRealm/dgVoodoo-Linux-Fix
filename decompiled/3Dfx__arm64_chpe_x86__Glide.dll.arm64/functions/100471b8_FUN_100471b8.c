/*
 * FUN_100471b8 at 100471b8
 * undefined FUN_100471b8(void)
 * Address ranges: 100471b8-100472cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100471b8(int *param_1,uint *param_2)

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
    goto LAB_100472b4;
  }
  FUN_100472d0(param_1,uVar8,uVar1,param_2);
  iVar5 = uVar8 * 0x30;
LAB_100472b4:
  return *(undefined4 *)(iVar5 + *param_1 + 0x28);
}

