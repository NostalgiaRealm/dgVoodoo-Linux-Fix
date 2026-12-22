/*
 * FUN_101447f0 at 101447f0
 * undefined FUN_101447f0(void)
 * Address ranges: 101447f0-10144b1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_101447f0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uStack_54;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar3 = param_1 + param_2 * 0x1700;
  if ((DAT_1019ad80 & 1) == 0) {
    DAT_1019ad80 = DAT_1019ad80 | 1;
    lRam1019ad08 = (ulonglong)uStack_54 << 0x20;
    _DAT_1019ad00 = 0x200000002;
    uRam1019ad1c = CONCAT44(uStack_54,&DAT_10194b28);
    DAT_1019ad10 = 0;
    _DAT_1019ad14 = 0x100000000;
    DAT_1019ad24 = 5;
    lRam1019ad30 = (ulonglong)uStack_54 << 0x20;
    _DAT_1019ad28 = 0x100000003;
    DAT_1019ad38 = 5;
    lRam1019ad44 = (ulonglong)uStack_54 << 0x20;
    _DAT_1019ad3c = 0x200000003;
    DAT_1019ad4c = 5;
  }
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(uVar5,param_2,1,&DAT_101949f0,0);
  *(int *)(iVar3 + 0x6d0) = iVar6;
  if (iVar6 != 0) {
    uVar9 = FUN_10144b30(param_1,param_2);
    *(int *)(iVar3 + 0x740) = (int)uVar9;
    if ((int)uVar9 != 0) {
      puVar7 = (undefined4 *)(param_1 + 0x298);
      uVar10 = FUN_101386f0(uVar9,*puVar7,2,&DAT_10194a24,iVar3 + 0x185c);
      if ((uVar10 & 1) != 0) {
        uVar10 = FUN_101386f0(uVar10,*puVar7,0x2b,&DAT_10194ab0,iVar3 + 0x17b0);
        if ((uVar10 & 1) != 0) {
          uVar10 = FUN_101386f0(uVar10,*puVar7,4,&DAT_10194b08,iVar3 + 0x17a0);
          if ((uVar10 & 1) != 0) {
            puVar7 = (undefined4 *)FUN_10156160(8);
            *(undefined4 *)(iVar3 + 0x1868) = puVar7;
            piVar2 = (int *)(iVar3 + 0x1864);
            *piVar2 = (int)puVar7;
            uVar5 = 0;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = &PTR_s_POSITION_10194a08;
              *(undefined4 *)(*piVar2 + 4) = 1;
              iVar6 = 0;
              if (param_1 != 0) {
                iVar6 = param_1 + 0x520;
              }
              iVar8 = FUN_1013b098(iVar6,param_2,iVar3 + 0x1a10,0x1040,0);
              piVar1 = (int *)(iVar3 + 0x6cc);
              *piVar1 = iVar8;
              if (iVar8 != 0) {
                iVar8 = 0;
                if (param_1 != 0) {
                  iVar8 = param_1 + 0x508;
                }
                iVar6 = FUN_1013b098(iVar6,param_2,iVar3 + 0x1a70,0x200,iVar8);
                *(int *)(iVar3 + 0x6c8) = iVar6;
                if (iVar6 != 0) {
                  return 1;
                }
                if (*piVar1 != 0) {
                  FUN_1005c340(*piVar1,1);
                }
                *piVar1 = 0;
              }
              uVar5 = FUN_10156200(*piVar2,8);
              *piVar2 = 0;
              *(undefined4 *)(iVar3 + 0x1868) = 0;
            }
            uVar10 = FUN_10138820(uVar5,4,iVar3 + 0x17a0);
          }
          uVar10 = FUN_10138820(uVar10,0x2b,iVar3 + 0x17b0);
        }
        FUN_10138820(uVar10,2,iVar3 + 0x185c);
      }
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5);
      *(int *)(iVar3 + 0x740) = 0;
    }
    uVar5 = (*pcVar4)();
    (*extraout_w11_01)(uVar5);
    *(int *)(iVar3 + 0x6d0) = 0;
  }
  return 0;
}

