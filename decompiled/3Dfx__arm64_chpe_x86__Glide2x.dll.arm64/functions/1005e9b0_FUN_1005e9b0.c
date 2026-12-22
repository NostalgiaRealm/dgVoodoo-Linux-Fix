/*
 * FUN_1005e9b0 at 1005e9b0
 * undefined FUN_1005e9b0(void)
 * Address ranges: 1005e9b0-1005ebfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1005e9b0(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 *puVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar9;
  ulonglong *puVar10;
  int *piVar11;
  int local_50 [4];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  cVar4 = '\x01';
  if (param_3 == -1) {
    uVar2 = *(uint *)(param_2 + 0xc);
    uVar9 = 0;
    local_50[0] = param_2;
    if (uVar2 != 0) {
      do {
        if (uVar9 < *(uint *)(param_2 + 0xc)) {
          iVar1 = *(int *)(local_50[0] + 8) + uVar9 * 0x28;
          piVar5 = (int *)(iVar1 + 0x10);
          puVar10 = (ulonglong *)(iVar1 + 0x20);
          piVar11 = (int *)(iVar1 + 0x14);
        }
        else {
          piVar5 = (int *)&DAT_00000008;
          puVar10 = (ulonglong *)0x18;
          piVar11 = (int *)&DAT_0000000c;
        }
        cVar4 = '\x01';
        uVar6 = (*pcVar3)();
        uVar7 = (*extraout_w11_01)(uVar6);
        if ((uVar7 < *puVar10) &&
           ((*piVar11 == -1 || (cVar4 = FUN_10065c50(*piVar11 + 4,0), cVar4 != '\0')))) {
          puVar8 = (undefined4 *)(*piVar5 + 0x10);
          uVar6 = (*pcVar3)();
          (*extraout_w11_02)(uVar6,*puVar10,*puVar8);
          (*(code *)PTR_FUN_100a6100)(*(undefined4 *)(*piVar5 + 0x10),0xffffffff);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar2);
    }
  }
  else {
    local_50[0] = param_3;
    piVar5 = (int *)FUN_10060040(param_2 + 4,local_50);
    pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (piVar5 != (int *)0x0) {
      cVar4 = '\x01';
      uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar7 = (*extraout_w11)(uVar6);
      if ((uVar7 < *(ulonglong *)(piVar5 + 4)) &&
         ((piVar5[1] == -1 || (cVar4 = FUN_10065c50(piVar5[1] + 4,0), cVar4 != '\0')))) {
        puVar8 = (undefined4 *)(*piVar5 + 0x10);
        uVar6 = (*pcVar3)();
        (*extraout_w11_00)(uVar6,*(ulonglong *)(piVar5 + 4),*puVar8);
        (*(code *)PTR_FUN_100a6100)(*(undefined4 *)(*piVar5 + 0x10),0xffffffff);
      }
    }
  }
  return cVar4;
}

