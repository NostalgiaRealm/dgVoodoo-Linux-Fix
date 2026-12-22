/*
 * FUN_1006e298 at 1006e298
 * undefined FUN_1006e298(void)
 * Address ranges: 1006e298-1006e5f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006e298(int param_1,int param_2,int *param_3,undefined8 param_4,int param_5)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  code *extraout_w11;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  param_1 = param_1 + param_2 * 0x1510;
  uVar10 = 0;
  puVar1 = (uint *)(param_1 + 0x83c);
  piVar2 = (int *)(param_1 + 0x834);
  uVar11 = *puVar1;
  uVar12 = (ulonglong)
           (param_3[3] & 0x1fU |
           (param_3[4] & 0x1fU |
           (param_3[5] & 7U | (param_3[6] & 0x1fU | (param_3[7] & 0x1fU) << 5) << 3) << 5) << 5) <<
           6 | ((ulonglong)(uint)param_3[8] & 7 |
               ((ulonglong)*(byte *)(param_3 + 9) & 0xffffffffffff000f |
               ((ulonglong)*(byte *)(param_3 + 0x11) & 0xfffffffffffff00f |
               ((ulonglong)*(byte *)(param_3 + 0x19) & 0xffffffffffffff0f |
               ((ulonglong)*(byte *)(param_3 + 0x21) & 0xf) << 4) << 4) << 4) << 5) << 0x1d |
           (ulonglong)(param_3[0x1a] != 0) << 5 | (ulonglong)(param_3[0x12] != 0) << 4 |
           (ulonglong)(param_3[10] != 0) << 3 | (ulonglong)(param_3[2] != 0) << 2 |
           (ulonglong)(*param_3 != 0) | (ulonglong)(param_3[1] != 0) << 1;
  if (uVar11 != 0) {
    uVar8 = 0;
    uVar7 = uVar11;
    do {
      uVar10 = uVar7 + uVar8 >> 1;
      uVar9 = *(ulonglong *)(*piVar2 + uVar10 * 0x118);
      uVar4 = uVar10;
      if (uVar9 <= uVar12) {
        if (uVar12 <= uVar9) break;
        uVar8 = uVar10 + 1;
        uVar10 = uVar8;
        uVar4 = uVar7;
      }
      uVar7 = uVar4;
    } while (uVar7 != uVar8);
    if ((uVar10 != uVar11) && (iVar5 = uVar10 * 0x118, *(ulonglong *)(iVar5 + *piVar2) == uVar12))
    goto LAB_1006e558;
  }
  puVar3 = (uint *)(param_1 + 0x838);
  if (uVar11 == *puVar3) {
    uVar9 = (ulonglong)(*puVar3 << 1) * 0x118;
    uVar6 = (undefined4)uVar9;
    if (uVar9 >> 0x20 != 0) {
      uVar6 = 0xffffffff;
    }
    iVar5 = FUN_10083f60(uVar6);
    if (iVar5 != 0) {
      if (*puVar3 != 0) {
        uVar11 = 0;
        do {
          FUN_100846c0(iVar5 + uVar11 * 0x118,*piVar2 + uVar11 * 0x118,0x118);
          uVar11 = uVar11 + 1;
        } while (uVar11 < *puVar3);
      }
      FUN_10083f80(*piVar2);
      *piVar2 = iVar5;
      *puVar3 = *puVar3 << 1;
    }
  }
  for (uVar11 = *puVar1; uVar10 < uVar11; uVar11 = uVar11 - 1) {
    iVar5 = *piVar2 + uVar11 * 0x118;
    FUN_100846c0(iVar5,iVar5 + -0x118,0x118);
  }
  iVar5 = uVar10 * 0x118;
  *(ulonglong *)(iVar5 + *piVar2) = uVar12;
  FUN_100846c0(iVar5 + *piVar2 + 8,param_3,0x108);
  uVar6 = FUN_1006e1d8(*(undefined4 *)(param_1 + 0x840),*(undefined4 *)(param_1 + 0x844),param_3);
  *(undefined4 *)(iVar5 + *piVar2 + 0x110) = uVar6;
  *puVar1 = *puVar1 + 1;
LAB_1006e558:
  iVar5 = *(int *)(iVar5 + *piVar2 + 0x110);
  if ((iVar5 != *(int *)(param_1 + 0x530)) || (param_5 != *(int *)(param_1 + 0x53c))) {
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6,iVar5,0,param_5);
    *(int *)(param_1 + 0x530) = iVar5;
    *(int *)(param_1 + 0x53c) = param_5;
  }
  return;
}

