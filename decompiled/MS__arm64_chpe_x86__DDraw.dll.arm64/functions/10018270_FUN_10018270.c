/*
 * FUN_10018270 at 10018270
 * undefined FUN_10018270(void)
 * Address ranges: 10018270-1001865f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018270(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 extraout_x1;
  undefined4 *puVar9;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined1 auStack_58 [24];
  
  uVar8 = FUN_100162d8(param_1);
  if ((uVar8 & 1) == 0) {
    FUN_10013760(param_1,param_2,param_3);
  }
  else {
    uVar5 = param_2 + *(int *)(param_1 + 0x2c) * param_3;
    if (*(int *)(param_1 + 0xfc) != 0) {
      iVar6 = (*(code *)PTR_FUN_100c925c)(*(int *)(param_1 + 0x100) + uVar5 * 0x1c + 0xc);
      if (iVar6 == 0) {
        iVar6 = *(int *)(param_1 + 0x100) + uVar5 * 0x1c;
        FUN_100171a0((float)*(int *)(iVar6 + 0xc),(float)*(int *)(iVar6 + 0x10),
                     (float)*(int *)(iVar6 + 0x14),(float)*(int *)(iVar6 + 0x18),param_1,param_2,
                     param_3,1);
      }
    }
    piVar2 = (int *)(param_1 + 0x60);
    iVar6 = (*(code *)PTR_FUN_100c925c)(*piVar2 + uVar5 * 0x1c + 0xc);
    if (iVar6 == 0) {
      if ((*(int *)(param_1 + 0xfc) != 0) && (*(int *)(param_1 + 0x74) != 0)) {
        FUN_100788b0(*(int *)(param_1 + 0x40),extraout_x1,param_1);
        iVar6 = *(int *)(param_1 + 0x120) + uVar5 * 0x1c + 0xc;
        (*(code *)PTR_FUN_100c92f4)(iVar6,iVar6,*piVar2 + uVar5 * 0x1c + 0xc);
        if (*(int *)(param_1 + 0x34) - 3U < 3) {
          FUN_10016f10(param_1,param_2,param_3,2);
          puVar9 = (undefined4 *)(param_1 + 0x114);
          uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_00)(uVar7,*extraout_w8_00,*puVar9);
        }
        else {
          uVar8 = (ulonglong)*(uint *)(param_1 + 0x58);
          if (*(uint *)(param_1 + 0x58) != 0) {
            iVar6 = 0x48;
            if (*(int *)(param_1 + 0x1c) == 0x15) {
              iVar6 = 0x58;
            }
            puVar9 = (undefined4 *)(iVar6 + *(int *)(param_1 + 4));
            uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
            (*extraout_w11)(uVar7,*extraout_w8,uVar5,uVar8 & 0xffffffff,uVar5,*puVar9);
          }
          pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + ((uVar5 >> 5) + 0x55) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar5 & 7));
          FUN_100174a8(param_1,param_2,param_3);
        }
        FUN_100133e0(param_1,*(int *)(param_1 + 0x74),*(undefined4 *)(param_1 + 0xf4),param_2,
                     param_3,*(int *)(param_1 + 0x120) + uVar5 * 0x1c + 0xc);
        (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + 0x40) + 0x4a0);
      }
      (*(code *)PTR_FUN_100c92d0)(*piVar2 + uVar5 * 0x1c + 0xc);
    }
    else if ((*(byte *)((uVar5 >> 3 & 3) + param_1 + ((uVar5 >> 5) + 0x58) * 4) >>
              (ulonglong)(uVar5 & 7) & 1) == 0) {
      uVar3 = *(uint *)(param_1 + 0x18) >> (ulonglong)(param_2 & 0x1f);
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      uVar4 = *(uint *)(param_1 + 0x14) >> (ulonglong)(param_2 & 0x1f);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      (*(code *)PTR_FUN_100c92cc)(auStack_58,0,0,uVar4,uVar3);
      iVar6 = *(int *)(param_1 + 0xf4);
      if (iVar6 != 0) {
        FUN_100133e0(param_1,*(undefined4 *)(param_1 + 0x114),iVar6,param_2,param_3,auStack_58);
      }
      if (*(int *)(param_1 + 0x74) != 0) {
        FUN_100133e0(param_1,*(int *)(param_1 + 0x74),*(int *)(param_1 + 0xf4),param_2,param_3,
                     *(int *)(param_1 + 0x120) + uVar5 * 0x1c + 0xc);
      }
    }
    pbVar1 = (byte *)((uVar5 >> 3 & 3) + param_1 + (uVar5 >> 5) * 4 + 0x160);
    *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar5 & 7));
  }
  return;
}

