/*
 * FUN_1801ff3e8 at 1801ff3e8
 * undefined FUN_1801ff3e8(void)
 * Address ranges: 1801ff3e8-1801ff4fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1801ff3e8(undefined8 param_1,undefined8 param_2,uint param_3,longlong param_4,
                 longlong param_5)

{
  uint uVar1;
  short sVar2;
  undefined *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  code *extraout_x11;
  int iVar7;
  ulonglong uVar8;
  
  iVar7 = 1;
  uVar8 = 0;
  if (param_3 != 0) {
    do {
      if (iVar7 == 0) goto LAB_1801ff4a4;
      *(undefined8 *)(param_5 + uVar8 * 8) = 0;
      sVar2 = *(short *)(param_4 + uVar8 * 2);
      if (sVar2 != 0) {
        uVar4 = FUN_18021c040(param_2,sVar2,u_RT_CUSTOM_180231910);
        lVar5 = FUN_18021bed0(param_2,*(undefined2 *)(param_4 + uVar8 * 2),u_RT_CUSTOM_180231910);
        if (lVar5 != 0) {
          uVar6 = FUN_18020b568(lVar5,uVar4,lVar5);
          *(undefined8 *)(param_5 + uVar8 * 8) = uVar6;
          FUN_18021c0c0(lVar5);
          if (*(longlong *)(param_5 + uVar8 * 8) != 0) goto LAB_1801ff484;
        }
        iVar7 = 0;
      }
LAB_1801ff484:
      uVar1 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar1;
    } while (uVar1 < param_3);
    if (iVar7 == 0) {
LAB_1801ff4a4:
      puVar3 = __hybrid_os_arm64x_dispatch_icall;
      uVar8 = 0;
      do {
        if (*(longlong *)(param_5 + uVar8 * 8) != 0) {
          (*(code *)puVar3)();
          (*extraout_x11)();
          *(undefined8 *)(param_5 + uVar8 * 8) = 0;
        }
        uVar1 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar1;
      } while (uVar1 < param_3);
    }
  }
  return iVar7;
}

