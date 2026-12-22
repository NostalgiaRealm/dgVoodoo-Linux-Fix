/*
 * FUN_10047f90 at 10047f90
 * undefined FUN_10047f90(void)
 * Address ranges: 10047f90-1004824f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_10047f90(int param_1,int param_2,undefined4 param_3,int param_4)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  ushort uVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  
  iVar8 = -0x7ff8ffa9;
  if ((param_4 != 0) && (iVar8 = -0x7ffbfef0, param_2 == 0)) {
    param_1 = param_1 + 0x48;
    iVar8 = FUN_1009efb0(param_1,&DAT_100bf870,0x10);
    if ((iVar8 == 0) || (iVar8 = FUN_1009efb0(param_1,&DAT_100bf880,0x10), iVar8 == 0)) {
      iVar8 = FUN_1009efb0(param_3,&DAT_100bf8d0,0x10);
      iVar9 = FUN_10038e18(iVar8 != 0);
      pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar8 = -0x7ff8fff2;
      if (iVar9 != 0) {
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        iVar8 = (*extraout_w11)(iVar9,param_3,param_4,0);
        if (iVar8 < 0) {
          (*pcVar5)();
          (*extraout_w11_00)(iVar9,1);
        }
      }
    }
    else {
      iVar8 = FUN_1009efb0(param_1,&DAT_100bf890,0x10);
      if (iVar8 == 0) {
        puVar10 = (undefined4 *)FUN_1009ec20(0x60);
        if (puVar10 == (undefined4 *)0x0) {
          iVar8 = -0x7ff8fff2;
        }
        else {
          puVar10[1] = 0;
          puVar1 = (ushort *)(puVar10 + 2);
          puVar1[0] = 0;
          puVar1[1] = 0;
          *(undefined8 *)(puVar10 + 5) = 0;
          *(undefined8 *)(puVar10 + 3) = 0;
          *(undefined8 *)(puVar10 + 9) = 0;
          *(undefined8 *)(puVar10 + 7) = 0;
          *(undefined8 *)(puVar10 + 0xd) = 0;
          *(undefined8 *)(puVar10 + 0xb) = 0;
          piVar2 = puVar10 + 0x11;
          *(undefined8 *)(puVar10 + 0xf) = 0;
          *(undefined8 *)(puVar10 + 0x13) = 0;
          *puVar10 = &PTR_FUN_100c05c4;
          *(undefined8 *)(puVar10 + 0x15) = 0;
          piVar2[0] = 0;
          piVar2[1] = 0;
          *(undefined1 *)(puVar10 + 0x17) = 0;
          uVar7 = uRam100bfab8;
          uVar6 = _DAT_100bfab0;
          uVar4 = *puVar1;
          if (uVar4 < 2) {
            puVar3 = puVar10 + ((uint)uVar4 * 8 - (uint)uVar4);
            puVar3[7] = puVar10 + 0x12;
            puVar3[9] = 0;
            *(undefined8 *)(puVar3 + 5) = uVar7;
            *(undefined8 *)(puVar3 + 3) = uVar6;
            uVar4 = *puVar1 + 1;
            *puVar1 = uVar4;
            uVar7 = uRam100bf948;
            uVar6 = _DAT_100bf940;
            if (uVar4 < 2) {
              puVar3 = puVar10 + (uint)uVar4 * 7;
              puVar3[7] = puVar10 + 0x12;
              puVar3[9] = 0;
              *(undefined8 *)(puVar3 + 5) = uVar7;
              *(undefined8 *)(puVar3 + 3) = uVar6;
              *puVar1 = *puVar1 + 1;
            }
          }
          pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          if (*piVar2 != 0) {
            uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11_01)(uVar11);
          }
          (*pcVar5)();
          iVar8 = (*extraout_w11_02)(puVar10,param_3,param_4);
          if (iVar8 < 0) {
            (*pcVar5)();
            (*extraout_w11_03)(puVar10,1);
          }
        }
      }
      else {
        iVar8 = 1;
      }
    }
  }
  return iVar8;
}

