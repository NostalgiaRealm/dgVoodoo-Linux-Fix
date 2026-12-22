/*
 * FUN_1801f6f50 at 1801f6f50
 * undefined FUN_1801f6f50(void)
 * Address ranges: 1801f6f50-1801f70bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801f6f50(longlong param_1,ulonglong param_2,undefined8 param_3,uint param_4,
                 longlong param_5,longlong param_6,longlong param_7,undefined8 param_8)

{
  uint uVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 *extraout_x8;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong uVar8;
  int iVar9;
  undefined1 auVar10 [16];
  
  auVar10 = FUN_18021cd00(param_7,0,(ulonglong)param_4 << 3);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  iVar9 = 1;
  uVar8 = 0;
  if (param_4 != 0) {
    do {
      if (iVar9 == 0) goto LAB_1801f7094;
      sVar2 = *(short *)(param_5 + uVar8 * 2);
      if (sVar2 != 0) {
        uVar4 = FUN_18021c040(param_3,sVar2,u_RT_CUSTOM_180231910);
        lVar6 = FUN_18021bed0(param_3,*(undefined2 *)(param_5 + uVar8 * 2),u_RT_CUSTOM_180231910);
        if (lVar6 != 0) {
          uVar7 = (*(code *)puVar3)(0x18021e000);
          iVar5 = (*extraout_x11)(uVar7,lVar6,uVar4,0,param_7 + uVar8 * 8);
          if (-1 < iVar5) {
            uVar7 = (*(code *)puVar3)(*(undefined8 *)
                                       (param_1 + (param_2 & 0xffffffff) * 0x18c0 + 0x6b0),
                                      extraout_x1,*(undefined2 *)(param_6 + uVar8 * 0x10 + 8));
            iVar5 = (*extraout_x11_00)(uVar7,*extraout_x8);
            if (-1 < iVar5) {
              auVar10 = FUN_18021c0c0(lVar6);
              goto LAB_1801f7084;
            }
          }
        }
        auVar10 = FUN_18021c0c0(lVar6);
        iVar9 = 0;
      }
LAB_1801f7084:
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
    } while (uVar1 < param_4);
    if (iVar9 == 0) {
LAB_1801f7094:
      FUN_1801f70c0(auVar10._0_8_,auVar10._8_8_,(ulonglong)param_4,param_7,param_8);
    }
  }
  return iVar9;
}

