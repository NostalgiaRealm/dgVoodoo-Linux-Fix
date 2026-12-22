/*
 * FUN_1006fa00 at 1006fa00
 * undefined FUN_1006fa00(void)
 * Address ranges: 1006fa00-1006fdcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006fa00(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar9;
  undefined1 auVar10 [16];
  
  uVar7 = FUN_1006f4e8(param_1,param_2);
  if ((uVar7 & 1) != 0) {
    iVar4 = param_1 + param_2 * 0x1510;
    FUN_10085b20(param_1,param_2);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    puVar1 = (uint *)(iVar4 + 0x828);
    uVar9 = 0;
    uVar8 = extraout_x1;
    if (*puVar1 != 0) {
      do {
        uVar6 = (*pcVar5)();
        (*extraout_w11)(uVar6);
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_00;
      } while (uVar9 < *puVar1);
    }
    puVar2 = (uint *)(iVar4 + 0x83c);
    *puVar1 = 0;
    uVar9 = 0;
    if (*puVar2 != 0) {
      do {
        uVar6 = (*pcVar5)();
        (*extraout_w11_00)(uVar6);
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_01;
      } while (uVar9 < *puVar2);
    }
    *puVar2 = 0;
    puVar1 = (uint *)(iVar4 + 0x850);
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        uVar6 = (*pcVar5)();
        (*extraout_w11_01)(uVar6);
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_02;
      } while (uVar9 < *puVar1);
    }
    *puVar1 = 0;
    puVar1 = (uint *)(iVar4 + 0x864);
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        FUN_10079900((int *)(iVar4 + 0x85c),
                     *(undefined4 *)(*(int *)(iVar4 + 0x85c) + uVar9 * 0x38 + 0x30));
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_03;
      } while (uVar9 < *puVar1);
    }
    puVar2 = (uint *)(iVar4 + 0x878);
    *puVar1 = 0;
    uVar9 = 0;
    if (*puVar2 != 0) {
      do {
        uVar6 = (*pcVar5)();
        (*extraout_w11_02)(uVar6);
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_04;
      } while (uVar9 < *puVar2);
    }
    *puVar2 = 0;
    puVar1 = (uint *)(iVar4 + 0x88c);
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        FUN_10071dc0(*(undefined4 *)(iVar4 + 0x890),*(undefined4 *)(iVar4 + 0x894),
                     *(undefined4 *)(*(int *)(iVar4 + 0x884) + uVar9 * 0x10 + 0xc));
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_05;
      } while (uVar9 < *puVar1);
    }
    *puVar1 = 0;
    puVar1 = (uint *)(iVar4 + 0x8a0);
    uVar9 = 0;
    if (*puVar1 != 0) {
      do {
        FUN_10071c50(*(undefined4 *)(iVar4 + 0x8a4),*(undefined4 *)(iVar4 + 0x8a8),
                     *(undefined4 *)(*(int *)(iVar4 + 0x898) + uVar9 * 0x40 + 0x3c));
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_06;
      } while (uVar9 < *puVar1);
    }
    puVar2 = (uint *)(iVar4 + 0x8b4);
    *puVar1 = 0;
    uVar9 = 0;
    if (*puVar2 == 0) {
      *puVar2 = 0;
    }
    else {
      do {
        FUN_100799a0((int *)(iVar4 + 0x8ac),
                     *(undefined4 *)(*(int *)(iVar4 + 0x8ac) + uVar9 * 0x40 + 0x3c));
        uVar9 = uVar9 + 1;
        uVar8 = extraout_x1_07;
      } while (uVar9 < *puVar2);
    }
    *puVar2 = 0;
    uVar9 = *(uint *)(iVar4 + 0x998);
    auVar10._4_4_ = 0;
    auVar10._0_4_ = uVar9;
    auVar10._8_8_ = uVar8;
    if (uVar9 != 0) {
      uVar6 = (*pcVar5)();
      auVar10 = (*extraout_w11_03)(uVar6);
      *(uint *)(iVar4 + 0x998) = 0;
    }
    auVar10 = FUN_100719f0(auVar10._0_8_,auVar10._8_8_,2,iVar4 + 0x97c,iVar4 + 0x984);
    FUN_100717e0(auVar10._0_8_,auVar10._8_8_,0x2b,iVar4 + 0x8d0);
    FUN_10071bd8();
    iVar3 = *(int *)(iVar4 + 0x990);
    if (iVar3 != 0) {
      FUN_10071e90(param_1,param_2,iVar3);
      *(int *)(iVar4 + 0x990) = 0;
    }
    FUN_10071c50(param_1,param_2,*(undefined4 *)(iVar4 + 0x98c));
    *(undefined4 *)(iVar4 + 0x98c) = 0;
  }
  return;
}

