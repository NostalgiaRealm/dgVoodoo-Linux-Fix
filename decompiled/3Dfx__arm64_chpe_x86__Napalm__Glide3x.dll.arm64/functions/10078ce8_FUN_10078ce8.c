/*
 * FUN_10078ce8 at 10078ce8
 * undefined FUN_10078ce8(void)
 * Address ranges: 10078ce8-10079073
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10078ce8(int param_1)

{
  int *piVar1;
  int *piVar2;
  short *psVar3;
  longlong *plVar4;
  code *pcVar5;
  short sVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined4 local_70;
  int local_6c;
  undefined8 local_68;
  int local_60;
  undefined8 local_5c;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  
  piVar1 = (int *)(param_1 + 0x29c);
  if ((*piVar1 == 0) && (piVar2 = (int *)(param_1 + 0x2b8), *piVar2 == 0)) {
    iVar7 = (*(code *)PTR_FUN_100b2094)(&DAT_100ac2c0);
    *piVar1 = iVar7;
    if (iVar7 == 0) {
      return 0;
    }
    iVar7 = (*(code *)PTR_FUN_100b2070)(iVar7,s_CreateDXGIFactory1_100ac2d0);
    *(int *)(param_1 + 0x2a8) = iVar7;
    if (iVar7 != 0) {
      iVar7 = (*(code *)PTR_FUN_100b2094)(*(undefined4 *)(*(int *)(param_1 + 0x4e8) + 8));
      *piVar2 = iVar7;
      if (iVar7 != 0) {
        iVar7 = (*(code *)PTR_FUN_100b2070)(iVar7,*(undefined4 *)(*(int *)(param_1 + 0x4e8) + 0xc));
        *(int *)(param_1 + 700) = iVar7;
        if ((iVar7 != 0) && (uVar9 = FUN_1007eaa0(param_1), (uVar9 & 1) != 0)) {
          iVar7 = (*(code *)PTR_FUN_100b2094)(s_winmm_dll_100ac2e8);
          *(int *)(param_1 + 0x2c8) = iVar7;
          if (iVar7 != 0) {
            piVar1 = (int *)(param_1 + 0x2cc);
            iVar7 = (*(code *)PTR_FUN_100b2070)(iVar7,s_timeBeginPeriod_100ac2f8);
            *piVar1 = iVar7;
            iVar7 = (*(code *)PTR_FUN_100b2070)(*(int *)(param_1 + 0x2c8),s_timeEndPeriod_100ac308);
            *(int *)(param_1 + 0x2d0) = iVar7;
            if ((*piVar1 == 0) || (iVar7 == 0)) {
              *piVar1 = 0;
              *(int *)(param_1 + 0x2d0) = 0;
            }
          }
          goto LAB_10078e24;
        }
        (*(code *)PTR_FUN_100b2044)(*piVar2);
        *piVar2 = 0;
      }
    }
    (*(code *)PTR_FUN_100b2044)(*piVar1);
    *piVar1 = 0;
  }
  else {
LAB_10078e24:
    local_5c = 0;
    uVar8 = **(undefined4 **)(param_1 + 0x4e8);
    local_68 = 0x30;
    local_60 = param_1;
    if (param_1 == -8) {
      local_60 = 0;
    }
    local_54 = (*(code *)PTR_FUN_100b206c)(0);
    local_50 = 0;
    uStack_48 = 0;
    uStack_3c = 0;
    local_40 = uVar8;
    sVar6 = (*(code *)PTR_FUN_100b21d0)(&local_68);
    psVar3 = (short *)(param_1 + 0xc);
    piVar1 = (int *)(param_1 + 0x10);
    *psVar3 = sVar6;
    *piVar1 = 0;
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (sVar6 != 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar7 = (*extraout_w11)(&DAT_100ac340,param_1 + 0x2c0);
      if ((-1 < iVar7) && (uVar9 = FUN_1007c7f8(param_1), (uVar9 & 1) != 0)) {
        (*(code *)PTR_FUN_100b208c)(param_1 + 0x4a0);
        *(undefined4 *)(param_1 + 0x49c) = 0;
        *(undefined1 *)(param_1 + 0x2d7) = 0;
        local_70 = 0;
        uVar8 = (*pcVar5)();
        iVar7 = (*extraout_w11_00)(uVar8,&DAT_100a8870,&local_70);
        if (-1 < iVar7) {
          local_6c = 0;
          uVar8 = (*pcVar5)();
          iVar7 = (*extraout_w11_01)(uVar8,0,&local_6c,4);
          if (-1 < iVar7) {
            *(undefined1 *)(param_1 + 0x2d7) = local_6c == 1;
          }
          uVar8 = (*pcVar5)();
          (*extraout_w11_02)(uVar8);
        }
        plVar4 = (longlong *)(param_1 + 0x500);
        (*(code *)PTR_FUN_100b20b4)(plVar4);
        *plVar4 = *plVar4 / 1000;
        *(undefined1 *)(param_1 + 0x2d8) = 0;
        *(undefined1 *)(param_1 + 0x2d4) = 1;
        return 1;
      }
      if (*psVar3 != 0) {
        uVar8 = (*(code *)PTR_FUN_100b206c)(0);
        (*(code *)PTR_FUN_100b2210)(*psVar3,uVar8);
        if (*piVar1 != 0) {
          (*(code *)PTR_FUN_100b2044)(*piVar1);
          *piVar1 = 0;
        }
      }
    }
    FUN_10078b50(param_1);
  }
  return 0;
}

