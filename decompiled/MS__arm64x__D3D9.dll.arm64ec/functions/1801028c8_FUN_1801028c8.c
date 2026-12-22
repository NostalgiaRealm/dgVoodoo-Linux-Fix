/*
 * FUN_1801028c8 at 1801028c8
 * undefined FUN_1801028c8(void)
 * Address ranges: 1801028c8-180102a4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1801028c8(longlong param_1)

{
  longlong lVar1;
  undefined *puVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  byte bVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined1 auVar11 [16];
  longlong local_60;
  longlong local_58;
  longlong lStack_50;
  
  uVar6 = DAT_180246920;
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  lVar1 = 0;
  if (param_1 != 0) {
    lVar1 = param_1 + 0x6820;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar5 = (*extraout_x11)(uVar6,&DAT_1802220d0);
  uVar7 = 0x18021e000;
  uVar10 = 0;
  local_58 = param_1 + 0x4000;
  lStack_50 = lVar1;
  while( true ) {
    lVar3 = lStack_50;
    lVar1 = local_58;
    if (uVar5 <= uVar10) {
      bVar8 = 1;
      uVar9 = 0;
      if (*(int *)(local_58 + 0x2830) != 0) {
        do {
          uVar6 = (*(code *)puVar2)(*(undefined8 *)(*(longlong *)(param_1 + 0x6828) + uVar9 * 8),
                                    uVar7);
          bVar4 = (*extraout_x11_01)(uVar6,lVar3);
          bVar8 = bVar4 & bVar8;
          uVar10 = (uint)uVar9;
          if (bVar8 == 0) {
            while (uVar10 != 0) {
              uVar10 = (int)uVar9 - 1;
              uVar9 = (ulonglong)uVar10;
              uVar6 = (*(code *)puVar2)();
              (*extraout_x11_02)(uVar6,lVar3);
            }
            FUN_18021c0c0(*(undefined8 *)(param_1 + 0x6828));
            *(undefined8 *)(param_1 + 0x6828) = 0;
            *(undefined8 *)(lVar1 + 0x2830) = 0;
            return 0;
          }
          uVar9 = (ulonglong)(uVar10 + 1);
          uVar7 = extraout_x1;
        } while (uVar10 + 1 < *(uint *)(lVar1 + 0x2830));
      }
      return bVar8;
    }
    (*(code *)puVar2)();
    local_60 = (*extraout_x11_00)(uVar6,&DAT_1802220d0,uVar10);
    if (local_60 == 0) break;
    auVar11 = FUN_18010b698(param_1 + 0x6828,&local_60);
    uVar7 = auVar11._8_8_;
    if ((auVar11._0_8_ & 1) == 0) {
      return 0;
    }
    uVar10 = uVar10 + 1;
  }
  return 0;
}

