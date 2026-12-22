/*
 * FUN_1800da2a0 at 1800da2a0
 * undefined FUN_1800da2a0(void)
 * Address ranges: 1800da2a0-1800da3cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800da2a0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong *plVar6;
  ulonglong extraout_x12;
  uint uVar7;
  undefined1 auVar8 [16];
  undefined4 local_60;
  uint uStack_5c;
  undefined8 local_58;
  
  param_2 = param_2 & 0xffffffff;
  lVar1 = param_1 + 0x434;
  auVar8 = func_0x0001801f2f58(param_1,param_2);
  uVar5 = extraout_x12;
  if (auVar8._0_4_ != -1) {
    lVar3 = (auVar8._0_8_ & 0xffffffff) * 4;
    if (*(int *)(lVar1 + lVar3) == -1) {
      *(undefined4 *)(lVar1 + lVar3) = 0;
      uVar5 = FUN_1800f47d0(*(undefined8 *)(param_1 + 0x480),auVar8._8_8_,
                            *(undefined4 *)(param_1 + 0x488));
      if ((uVar5 & 1) != 0) {
        uVar7 = 2;
        lVar2 = *(longlong *)(param_1 + 0x480) + param_2 * 0x20;
        do {
          plVar6 = *(longlong **)(lVar2 + 0x6d0);
          local_60 = 0x1c;
          local_58 = 0;
          uStack_5c = uVar7;
          iVar4 = (**(code **)(*plVar6 + 0x68))(plVar6,4,&local_60,0x10);
          if ((((iVar4 == 0) && (local_60 = 0x39, local_58._4_4_ != 0)) &&
              (plVar6 = *(longlong **)(lVar2 + 0x6d0),
              iVar4 = (**(code **)(*plVar6 + 0x68))(plVar6,4,&local_60,0x10), iVar4 == 0)) &&
             (local_58._4_4_ != 0)) {
            *(char *)(param_1 + (auVar8._0_8_ & 0xffffffff) +
                      (ulonglong)*(uint *)(lVar1 + lVar3) * 0x10 + 0x334) = (char)uVar7;
            *(int *)(lVar1 + lVar3) = *(int *)(lVar1 + lVar3) + 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < 0x11);
        FUN_1800f4ba8(*(undefined8 *)(param_1 + 0x480),param_2);
      }
    }
    uVar5 = (ulonglong)*(uint *)(lVar1 + lVar3);
  }
  return uVar5 & 0xffffffff;
}

