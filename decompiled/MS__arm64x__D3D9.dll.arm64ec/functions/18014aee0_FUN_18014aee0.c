/*
 * FUN_18014aee0 at 18014aee0
 * undefined FUN_18014aee0(void)
 * Address ranges: 18014aee0-18014af63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18014aee0(longlong param_1,char param_2)

{
  int iVar1;
  undefined *puVar2;
  char cVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint *puVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  uint uVar9;
  longlong lVar10;
  uint local_188 [11];
  undefined1 auStack_15c [4];
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  if (*(char *)(param_1 + 0xf68c) != '\0') {
    local_188[4] = 0;
    local_188[5] = 0;
    local_188[2] = 0;
    local_188[3] = 0;
    local_188[8] = 0;
    local_188[9] = 0;
    local_188[6] = 0;
    local_188[7] = 0;
    uStack_158 = 0;
    stack0xfffffffffffffea0 = 0;
    uStack_148 = 0;
    uStack_150 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    uStack_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    uStack_110 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_e8 = 0;
    uStack_f0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    uStack_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    local_188[0] = (uint)(*(int *)(param_1 + 0xe9c) == 1);
    local_188[1] = 1;
    lVar10 = 0;
    do {
      if (*(longlong *)(param_1 + 0xfcc0 + lVar10 * 8) != 0) {
        if (*(char *)(param_1 + 0x766a) == '\0') {
          if (*(char *)(param_1 + 0x7662) == '\0') {
            (*(code *)puVar2)(0x18021e000);
            cVar3 = (*extraout_x11_00)();
            lVar7 = 0xbe8;
            lVar5 = 0xc68;
            goto LAB_18014aff0;
          }
          puVar8 = (uint *)(param_1 + 0xde8);
        }
        else if (*(char *)(param_1 + 0x7662) == '\0') {
          (*(code *)puVar2)(0x18021e000);
          cVar3 = (*extraout_x11)();
          lVar7 = 0xce8;
          lVar5 = 0xd68;
LAB_18014aff0:
          if (cVar3 == '\0') {
            lVar7 = lVar5;
          }
          puVar8 = (uint *)(param_1 + lVar10 * 0x20 + lVar7);
        }
        else {
          puVar8 = (uint *)(param_1 + 0xde8);
        }
        uVar9 = puVar8[1];
        local_188[lVar10 * 10 + 2] = *puVar8;
        local_188[lVar10 * 10 + 3] = 0;
        local_188[lVar10 * 10 + 4] = uVar9;
        uVar9 = puVar8[3];
        local_188[lVar10 * 10 + 5] = puVar8[2];
        local_188[lVar10 * 10 + 6] = uVar9;
        uVar9 = puVar8[5];
        local_188[lVar10 * 10 + 7] = puVar8[4];
        local_188[lVar10 * 10 + 8] = uVar9;
        uVar9 = puVar8[7];
        local_188[lVar10 * 10 + 9] = puVar8[6];
        local_188[lVar10 * 10 + 10] = 0;
        auStack_15c[lVar10 * 0x28] = (char)uVar9;
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 4);
    uVar4 = FUN_1801521d0(*(longlong *)(param_1 + 0xf6e0) + 0x19d0,local_188);
    *(undefined8 *)(param_1 + 0xf920) = uVar4;
    if (*(uint *)(param_1 + 0xe5c) < 2) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0xe58);
    }
    *(undefined4 *)(param_1 + 0xf928) = uVar6;
    *(undefined1 *)(param_1 + 0x10189) = 1;
  }
  if ((*(char *)(param_1 + 0xf68c) != '\0') || (param_2 != '\0')) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
    if ((*(int *)(param_1 + 0xe80) != *(int *)(lVar10 + 0x660)) ||
       (((*(int *)(param_1 + 0xe84) != *(int *)(lVar10 + 0x664) ||
         (*(int *)(param_1 + 0xe88) != *(int *)(lVar10 + 0x668))) ||
        (*(int *)(param_1 + 0xe8c) != *(int *)(lVar10 + 0x66c))))) {
      *(undefined4 *)(lVar10 + 0x660) = *(undefined4 *)(param_1 + 0xe80);
      *(undefined4 *)(lVar10 + 0x664) = *(undefined4 *)(param_1 + 0xe84);
      *(undefined4 *)(lVar10 + 0x668) = *(undefined4 *)(param_1 + 0xe88);
      *(undefined4 *)(lVar10 + 0x66c) = *(undefined4 *)(param_1 + 0xe8c);
      iVar1 = *(int *)(lVar10 + 0x67c);
      *(int *)(lVar10 + 0x67c) = iVar1 + 1;
      if (((iVar1 == 0) && (*(longlong *)(lVar10 + 0xb10) != 0)) && (*(int *)(lVar10 + 0xba8) != 0))
      {
        uVar9 = 0;
        do {
          (*(code *)puVar2)();
          (*extraout_x11_01)();
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(uint *)(lVar10 + 0xba8));
      }
      uVar4 = (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_02)(uVar4,param_1 + 0xe80);
    }
    *(undefined1 *)(param_1 + 0xf68c) = 0;
  }
  return;
}

