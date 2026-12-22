/*
 * FUN_1800b56b8 at 1800b56b8
 * undefined __fastcall FUN_1800b56b8(longlong param_1, longlong param_2, uint param_3, undefined4 * param_4, int param_5)
 * Address ranges: 1800b56b8-1800b5881
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800b56b8(longlong param_1,longlong param_2,uint param_3,undefined4 *param_4,int param_5)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  
  uVar4 = MXCSR;
  puVar9 = param_4;
  puVar12 = (undefined4 *)(param_1 + 0x13e0 + (ulonglong)(param_3 * 4) * 4);
  for (uVar5 = (ulonglong)(uint)(param_5 * 4); uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar12 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar12 = puVar12 + 1;
  }
  uVar13 = param_3 + param_5;
  MXCSR = 0x3fc0;
  uVar5 = 0;
  iVar11 = 0;
  puVar9 = (undefined4 *)(param_1 + 0x71e0 + (ulonglong)(param_3 * 4) * 4);
  for (uVar6 = (ulonglong)(uint)(param_5 * 4); uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar9 = *param_4;
    param_4 = param_4 + 1;
    puVar9 = puVar9 + 1;
  }
  if (param_2 != 0) {
    sVar1 = *(short *)(param_2 + 0x18);
    while (sVar1 != -1) {
      uVar2 = *(ushort *)(param_2 + 0x18 + uVar5 * 2);
      uVar3 = *(ushort *)(param_2 + 0x18 + (ulonglong)((int)uVar5 + 1) * 2);
      if (uVar13 < uVar2) break;
      if (param_3 <= uVar3) {
        uVar10 = (uint)uVar2;
        if (uVar2 < param_3) {
          uVar10 = param_3;
        }
        uVar7 = uVar13;
        if (uVar3 < uVar13) {
          uVar7 = (uint)uVar3;
        }
        puVar9 = (undefined4 *)(*(longlong *)(param_2 + 0x10) + 0x850 + (ulonglong)(uVar10 * 4) * 4)
        ;
        puVar12 = (undefined4 *)(param_1 + 0x71e0 + (ulonglong)(uVar10 * 4) * 4);
        for (uVar6 = (ulonglong)((uVar7 - uVar10) * 4); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar12 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      uVar5 = (ulonglong)((int)uVar5 + 2);
      sVar1 = *(short *)(param_2 + 0x18 + uVar5 * 2);
    }
  }
  if ((*(char *)(param_1 + 0x21) == '\0') ||
     ((param_2 != 0 && (*(char *)(*(longlong *)(param_2 + 0x10) + 0x44e) != '\0')))) {
    iVar11 = 1;
  }
  uVar10 = *(uint *)(param_1 + 0x680c);
  if (iVar11 == *(int *)(param_1 + 0x6814)) {
    if (uVar10 < *(uint *)(param_1 + 0x6810)) {
      if ((param_3 <= *(uint *)(param_1 + 0x6810)) && (uVar10 <= uVar13)) {
        if (uVar10 < param_3) {
          param_3 = uVar10;
        }
        *(uint *)(param_1 + 0x680c) = param_3;
        if (uVar13 < *(uint *)(param_1 + 0x6810)) {
          uVar13 = *(uint *)(param_1 + 0x6810);
        }
        goto LAB_1800b585f;
      }
      iVar8 = *(int *)(param_1 + 0x6814);
      iVar11 = iVar8;
      if (uVar10 < *(uint *)(param_1 + 0x6810)) goto LAB_1800b5840;
      goto LAB_1800b5852;
    }
  }
  else {
    iVar8 = iVar11;
    if (uVar10 < *(uint *)(param_1 + 0x6810)) {
      iVar8 = *(int *)(param_1 + 0x6814);
LAB_1800b5840:
      FUN_1800b05c4(param_1,iVar8,uVar10,*(undefined4 *)(param_1 + 0x6810));
      iVar8 = iVar11;
    }
LAB_1800b5852:
    *(int *)(param_1 + 0x6814) = iVar8;
  }
  *(uint *)(param_1 + 0x680c) = param_3;
LAB_1800b585f:
  *(uint *)(param_1 + 0x6810) = uVar13;
  MXCSR = uVar4;
  return;
}

