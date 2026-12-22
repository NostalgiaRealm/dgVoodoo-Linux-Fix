/*
 * FUN_1013f208 at 1013f208
 * undefined FUN_1013f208(void)
 * Address ranges: 1013f208-1013f49f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1013f208(int param_1,int param_2,int param_3)

{
  uint uVar1;
  code *pcVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar10;
  int iVar11;
  ulonglong *puVar12;
  int *piVar13;
  int local_50;
  int local_4c;
  
  iVar11 = param_1 + 0x1c;
  cVar4 = '\x01';
  local_50 = param_2;
  (*(code *)PTR_FUN_10191078)(iVar11);
  iVar5 = FUN_1013f850(param_1,&local_50);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = local_50;
  if (iVar5 != 0) {
    cVar4 = '\x01';
    if (param_3 == -1) {
      uVar1 = *(uint *)(iVar5 + 0xc);
      uVar10 = 0;
      local_50 = iVar5;
      iVar3 = param_3;
      if (uVar1 != 0) {
        do {
          local_4c = iVar11;
          if (uVar10 < *(uint *)(iVar5 + 0xc)) {
            iVar11 = *(int *)(local_50 + 8) + uVar10 * 0x28;
            piVar6 = (int *)(iVar11 + 0x10);
            puVar12 = (ulonglong *)(iVar11 + 0x20);
            piVar13 = (int *)(iVar11 + 0x14);
          }
          else {
            piVar6 = (int *)&DAT_00000008;
            puVar12 = (ulonglong *)&DAT_00000018;
            piVar13 = (int *)&DAT_0000000c;
          }
          cVar4 = '\x01';
          uVar7 = (*pcVar2)();
          uVar8 = (*extraout_w11_01)(uVar7);
          if ((uVar8 < *puVar12) &&
             ((*piVar13 == -1 || (cVar4 = FUN_10131db0(*piVar13 + 4,0), cVar4 != '\0')))) {
            puVar9 = (undefined4 *)(*piVar6 + 0x10);
            uVar7 = (*pcVar2)();
            (*extraout_w11_02)(uVar7,*puVar12,*puVar9);
            (*(code *)PTR_FUN_1019113c)(*(undefined4 *)(*piVar6 + 0x10),0xffffffff);
          }
          uVar10 = uVar10 + 1;
          iVar11 = local_4c;
          iVar3 = local_50;
        } while (uVar10 < uVar1);
      }
    }
    else {
      local_50 = param_3;
      piVar6 = (int *)FUN_1013fab0(iVar5 + 4,&local_50);
      pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar3 = local_50;
      if (piVar6 != (int *)0x0) {
        cVar4 = '\x01';
        uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar8 = (*extraout_w11)(uVar7);
        iVar3 = local_50;
        if ((uVar8 < *(ulonglong *)(piVar6 + 4)) &&
           ((piVar6[1] == -1 ||
            (cVar4 = FUN_10131db0(piVar6[1] + 4,0), iVar3 = local_50, cVar4 != '\0')))) {
          puVar9 = (undefined4 *)(*piVar6 + 0x10);
          uVar7 = (*pcVar2)();
          (*extraout_w11_00)(uVar7,*(ulonglong *)(piVar6 + 4),*puVar9);
          (*(code *)PTR_FUN_1019113c)(*(undefined4 *)(*piVar6 + 0x10),0xffffffff);
          iVar3 = local_50;
        }
      }
    }
  }
  local_50 = iVar3;
  (*(code *)PTR_FUN_101910c4)(iVar11);
  return cVar4;
}

