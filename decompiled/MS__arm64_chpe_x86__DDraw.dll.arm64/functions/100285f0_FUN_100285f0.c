/*
 * FUN_100285f0 at 100285f0
 * undefined FUN_100285f0(void)
 * Address ranges: 100285f0-10028837
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100285f0(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58 [6];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar6 = param_1[2];
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(iVar1,0);
  if (iVar5 != 0) {
    uVar7 = *(undefined4 *)(iVar5 + 0xc);
    (*pcVar3)();
    iVar5 = (*extraout_w11_00)(uVar7,local_58,0);
    if (-1 < iVar5) {
      if (((local_58[0] == 4) && (2 < *(int *)(iVar1 + 0x34) - 3U)) &&
         (*(int *)(*(int *)(iVar1 + 0x44) + 0x1200) == 0)) {
        iVar5 = iVar2 + *(int *)(iVar1 + 0x2c) * iVar6;
        uVar8 = FUN_100842a8(*(undefined4 *)(*(int *)(iVar1 + 0x40) + 0x176c0),uVar7,iVar5);
        if (((uVar8 & 1) != 0) && (iVar5 == -0x7fffbffb || (iVar5 + 0x80000000U & 0x80000000) != 0))
        {
          return;
        }
      }
      uVar8 = FUN_10025a50(iVar1);
      if ((uVar8 & 1) != 0) {
        (*pcVar3)();
        (*extraout_w11_01)(iVar1,iVar2,iVar6);
        local_60 = *(undefined4 *)(iVar1 + 0x90);
        uStack_5c = 0;
        iVar6 = *(int *)(*(int *)(iVar1 + 0x40) + 0x176c0);
        iVar2 = iVar6 + 0x1c;
        (*(code *)PTR_FUN_100c90b0)(iVar2);
        bVar4 = true;
        iVar6 = FUN_10084520(iVar6,&local_60);
        if ((iVar6 != 0) && (iVar6 = FUN_10084780(iVar6 + 4,&uStack_5c), iVar6 != 0)) {
          uVar7 = (*pcVar3)();
          uVar8 = (*extraout_w11_02)(uVar7);
          bVar4 = *(ulonglong *)(iVar6 + 0x10) <= uVar8;
        }
        (*(code *)PTR_FUN_100c9100)(iVar2);
        if (bVar4) {
          uVar9 = 0;
        }
        else {
          uVar9 = FUN_10088ed0(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x1344));
        }
        *(undefined8 *)(iVar1 + 0xe8) = uVar9;
      }
    }
  }
  return;
}

