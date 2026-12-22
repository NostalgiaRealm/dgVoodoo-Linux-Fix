/*
 * FUN_10046558 at 10046558
 * undefined FUN_10046558(void)
 * Address ranges: 10046558-10046777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10046558(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  
  piVar1 = (int *)(param_1 + 0xa8);
  iVar11 = *piVar1;
  if ((*(char *)(iVar11 + 0x1328) != '\0') &&
     (iVar9 = (*(code *)PTR_FUN_100a7058)(), *(int *)(iVar11 + 0x131c) != iVar9)) {
    FUN_1005c1a0(*piVar1 + 0x11c0);
  }
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar11 = (*extraout_w11)(uVar10);
  if (iVar11 == 1) {
    FUN_10064350(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xbc));
  }
  else {
    (*pcVar8)();
    (*extraout_w11_00)(extraout_x1 & 0xffffffff);
  }
  FUN_10064350(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xb8) = 0;
  uVar5 = *(uint *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (uVar5 != 0xffffffff) {
    iVar9 = *(int *)(*piVar1 + 0x161c);
    iVar11 = iVar9 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar11);
    uVar4 = uVar5 & 0xffff;
    uVar2 = uVar4 + 2;
    if (uVar4 < uVar2) {
      iVar9 = *(int *)(*(int *)(iVar9 + 0x34) + (uVar5 >> 0x10) * 8 + 4);
      do {
        uVar5 = -1 << (ulonglong)(uVar4 & 0x1f);
        uVar7 = uVar4 >> 5;
        uVar4 = (uVar4 & 0xffffffe0) + 0x20;
        puVar3 = (uint *)(iVar9 + uVar7 * 4);
        if (uVar2 < uVar4) {
          uVar5 = 0xffffffffU >> (ulonglong)(0x20 - uVar2 & 0x1f) & uVar5;
        }
        *puVar3 = *puVar3 & (uVar5 ^ 0xffffffff);
      } while (uVar4 < uVar2);
    }
    (*(code *)PTR_FUN_100a7090)(iVar11);
  }
  iVar11 = *(int *)(param_1 + 0xc0);
  if (iVar11 != -1) {
    iVar6 = *(int *)(*piVar1 + 0x1618);
    iVar9 = iVar6 + 0x1c;
    (*(code *)PTR_FUN_100a703c)(iVar9);
    FUN_10065450(iVar6,iVar11,2);
    (*(code *)PTR_FUN_100a7090)(iVar9);
  }
  *(int *)(param_1 + 0xc0) = -1;
  *(uint *)(param_1 + 0xc4) = 0xffffffff;
  return;
}

