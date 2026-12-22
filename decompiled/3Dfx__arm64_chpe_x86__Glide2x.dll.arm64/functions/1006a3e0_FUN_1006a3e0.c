/*
 * FUN_1006a3e0 at 1006a3e0
 * undefined FUN_1006a3e0(void)
 * Address ranges: 1006a3e0-1006a647
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1006a3e0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                uint param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  undefined1 auStack_168 [256];
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar3 = param_1 + param_2 * 0x28;
  if (*(char *)(iVar3 + 0x28) != '\0') {
    piVar1 = (int *)(iVar3 + 0x24);
    iVar4 = *piVar1;
    *piVar1 = iVar4 + 1;
    if (iVar4 == 0) {
      iVar4 = param_1 + param_2 * 0x1510;
      puVar2 = (undefined4 *)(iVar4 + 0x510);
      if (param_3 == 5) {
        iVar8 = 0;
      }
      else {
        iVar8 = *(int *)(iVar3 + 0x18);
      }
      *(undefined4 *)(iVar4 + 0x524) = 0;
      pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar6 = iVar4 + 0x520;
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar6 = (*extraout_w11)(iVar8,param_3,0,0,param_4,param_5,7,puVar2,iVar6);
      if (-1 < iVar6) {
        uVar7 = (*pcVar5)(*puVar2,extraout_x1,iVar4 + 0x518);
        (*extraout_w11_00)(uVar7,&DAT_100a0348);
        *(int *)(iVar4 + 0x51c) = param_3;
        if (iVar8 != 0) {
          (*pcVar5)();
          (*extraout_w11_01)(iVar8,auStack_168);
          *(undefined4 *)(iVar4 + 0x524) = uStack_68;
          *(undefined4 *)(iVar4 + 0x528) = uStack_64;
        }
        if ((*(int *)(param_1 + 0x2b8) == 0) ||
           (uVar9 = FUN_1007e5e8(FUN_1007e720), (uVar9 & 1) == 0)) {
          *(undefined8 *)(iVar3 + 0x30) = 0;
        }
LAB_1006a578:
        return *piVar1;
      }
      if ((param_6 & 1) != 0) {
        (*pcVar5)();
        iVar8 = (*extraout_w11_02)(0,5,0,0,param_4,param_5,7,puVar2,iVar4 + 0x520);
        if (-1 < iVar8) {
          uVar7 = (*pcVar5)(*puVar2,extraout_x1_00,iVar4 + 0x518);
          (*extraout_w11_03)(uVar7,&DAT_100a0348);
          *(undefined4 *)(iVar4 + 0x51c) = 5;
          goto LAB_1006a578;
        }
      }
      *piVar1 = *piVar1 + -1;
    }
  }
  return *(int *)(iVar3 + 0x24);
}

