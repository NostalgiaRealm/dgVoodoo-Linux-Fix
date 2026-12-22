/*
 * FUN_1801f4228 at 1801f4228
 * undefined FUN_1801f4228(void)
 * Address ranges: 1801f4228-1801f4393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1801f4228(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined *puVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  longlong lVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  ulonglong extraout_x12;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined4 local_50;
  uint uStack_4c;
  undefined8 local_48;
  
  lVar1 = param_1 + 0x434;
  auVar9 = FUN_1801f2f58(param_1,(ulonglong)param_2);
  uVar5 = extraout_x12;
  if (auVar9._0_4_ != -1) {
    lVar2 = (auVar9._0_8_ & 0xffffffff) * 4;
    if (*(int *)(lVar1 + lVar2) == -1) {
      *(undefined4 *)(lVar1 + lVar2) = 0;
      uVar5 = FUN_18020e730(*(undefined8 *)(param_1 + 0x480),auVar9._8_8_,
                            *(undefined4 *)(param_1 + 0x488));
      puVar3 = __hybrid_os_arm64x_dispatch_icall;
      if ((uVar5 & 1) != 0) {
        lVar7 = *(longlong *)(param_1 + 0x480);
        uVar6 = 0x18021e000;
        uVar8 = 2;
        do {
          local_50 = 0x1c;
          local_48 = 0;
          uStack_4c = uVar8;
          uVar6 = (*(code *)puVar3)(*(undefined8 *)(lVar7 + (ulonglong)param_2 * 0x20 + 0x6d0),uVar6
                                   );
          iVar4 = (*extraout_x11)(uVar6,4,&local_50,0x10);
          uVar6 = extraout_x1;
          if ((iVar4 == 0) && (local_50 = 0x39, local_48._4_4_ != 0)) {
            uVar6 = (*(code *)puVar3)(0x18021e000);
            iVar4 = (*extraout_x11_00)(uVar6,4,&local_50,0x10);
            uVar6 = extraout_x1_00;
            if ((iVar4 == 0) && (local_48._4_4_ != 0)) {
              *(char *)(param_1 + (auVar9._0_8_ & 0xffffffff) +
                        (ulonglong)*(uint *)(lVar1 + lVar2) * 0x10 + 0x334) = (char)uVar8;
              *(int *)(lVar1 + lVar2) = *(int *)(lVar1 + lVar2) + 1;
            }
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < 0x11);
        FUN_18020ec30(*(undefined8 *)(param_1 + 0x480),param_2);
      }
    }
    uVar5 = (ulonglong)*(uint *)(lVar1 + lVar2);
  }
  return uVar5 & 0xffffffff;
}

