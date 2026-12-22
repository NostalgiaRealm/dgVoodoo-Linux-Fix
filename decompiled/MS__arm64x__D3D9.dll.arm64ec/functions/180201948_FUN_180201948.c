/*
 * FUN_180201948 at 180201948
 * undefined FUN_180201948(void)
 * Address ranges: 180201948-180201a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180201948(longlong param_1,uint param_2,uint param_3,longlong param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  code *extraout_x11;
  int iVar7;
  ulonglong uVar8;
  
  uVar8 = (ulonglong)param_2;
  iVar7 = 0;
  uVar6 = 0;
  if (param_3 != 0) {
    do {
      iVar5 = (int)uVar6;
      uVar3 = (ulonglong)(iVar5 + param_2);
      plVar1 = (longlong *)(param_4 + uVar6 * 0x18);
      if (((*(longlong *)(param_1 + 0x478 + uVar3 * 0x18) != *plVar1) ||
          (lVar4 = param_1 + uVar3 * 0x18, *(longlong *)(lVar4 + 0x480) != plVar1[1])) ||
         (*(longlong *)(lVar4 + 0x488) != plVar1[2])) {
        *(longlong *)(param_1 + 0x478 + uVar3 * 0x18) = *plVar1;
        lVar4 = param_1 + uVar3 * 0x18;
        *(longlong *)(lVar4 + 0x480) = plVar1[1];
        *(longlong *)(lVar4 + 0x488) = plVar1[2];
        if (iVar7 == 0) {
          iVar7 = 1;
          uVar8 = uVar3;
        }
        else {
          iVar7 = (iVar5 - (int)uVar8) + param_2 + 1;
        }
      }
      uVar6 = (ulonglong)(iVar5 + 1U);
    } while (iVar5 + 1U < param_3);
    if (iVar7 != 0) {
      FUN_1801ff978(param_1);
      lVar4 = param_1 + uVar8 * 0x18;
      uVar2 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      (*extraout_x11)(uVar2,uVar8,iVar7,lVar4 + 0x478);
      *(undefined1 *)(param_1 + 0x674) = 1;
    }
  }
  return;
}

