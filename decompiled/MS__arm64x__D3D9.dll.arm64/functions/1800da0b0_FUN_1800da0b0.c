/*
 * FUN_1800da0b0 at 1800da0b0
 * undefined FUN_1800da0b0(void)
 * Address ranges: 1800da0b0-1800da1cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800da0b0(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  ulonglong extraout_x12;
  uint uVar6;
  longlong lVar7;
  undefined1 auVar8 [16];
  int local_50 [4];
  
  lVar1 = param_1 + 0x434;
  auVar8 = func_0x0001801f2f58();
  uVar4 = extraout_x12;
  if (auVar8._0_4_ != -1) {
    lVar2 = (auVar8._0_8_ & 0xffffffff) * 4;
    if (*(int *)(lVar1 + lVar2) == -1) {
      *(undefined4 *)(lVar1 + lVar2) = 0;
      uVar4 = FUN_1800dea80(*(undefined8 *)(param_1 + 0x480),auVar8._8_8_,
                            *(undefined4 *)(param_1 + 0x488),*(undefined8 *)(param_1 + 0x490),
                            *(undefined4 *)(param_1 + 0x48c),*(undefined1 *)(param_1 + 0x498));
      if ((uVar4 & 1) != 0) {
        uVar6 = 2;
        lVar7 = *(longlong *)(param_1 + 0x480) + (param_2 & 0xffffffff) * 0x18c0;
        do {
          plVar5 = *(longlong **)(lVar7 + 0x6b0);
          iVar3 = (**(code **)(*plVar5 + 0xf0))(plVar5,0x1c,uVar6,local_50);
          if ((((iVar3 == 0) && (local_50[0] != 0)) &&
              (plVar5 = *(longlong **)(lVar7 + 0x6b0),
              iVar3 = (**(code **)(*plVar5 + 0xf0))(plVar5,0x39,uVar6,local_50), iVar3 == 0)) &&
             (local_50[0] != 0)) {
            *(char *)(param_1 + (auVar8._0_8_ & 0xffffffff) +
                      (ulonglong)*(uint *)(lVar1 + lVar2) * 0x10 + 0x334) = (char)uVar6;
            *(int *)(lVar1 + lVar2) = *(int *)(lVar1 + lVar2) + 1;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < 0x21);
        FUN_1800def18(*(undefined8 *)(param_1 + 0x480),param_2 & 0xffffffff);
      }
    }
    uVar4 = (ulonglong)*(uint *)(lVar1 + lVar2);
  }
  return uVar4 & 0xffffffff;
}

