/*
 * FUN_18003ee90 at 18003ee90
 * undefined FUN_18003ee90(void)
 * Address ranges: 18003ee90-18003ef13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003ee90(longlong param_1,char param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint local_1a0 [11];
  undefined1 auStack_174 [4];
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  if (*(char *)(param_1 + 0xf68c) != '\0') {
    lVar10 = 0;
    local_1a0[4] = 0;
    local_1a0[5] = 0;
    local_1a0[2] = 0;
    local_1a0[3] = 0;
    local_1a0[8] = 0;
    local_1a0[9] = 0;
    local_1a0[6] = 0;
    local_1a0[7] = 0;
    uStack_170 = 0;
    stack0xfffffffffffffe88 = 0;
    uStack_160 = 0;
    uStack_168 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_140 = 0;
    uStack_148 = 0;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    uStack_128 = 0;
    uStack_110 = 0;
    local_118 = 0;
    uStack_100 = 0;
    uStack_108 = 0;
    uStack_f0 = 0;
    local_f8 = 0;
    uStack_e0 = 0;
    uStack_e8 = 0;
    uStack_d0 = 0;
    local_d8 = 0;
    uStack_c0 = 0;
    uStack_c8 = 0;
    uStack_b0 = 0;
    local_b8 = 0;
    uStack_a0 = 0;
    uStack_a8 = 0;
    uStack_90 = 0;
    local_98 = 0;
    uStack_80 = 0;
    uStack_88 = 0;
    uStack_70 = 0;
    local_78 = 0;
    uStack_60 = 0;
    uStack_68 = 0;
    local_1a0[0] = (uint)(*(int *)(param_1 + 0xe9c) == 1);
    local_1a0[1] = 1;
    do {
      plVar6 = *(longlong **)(param_1 + 0xfcc0 + lVar10 * 8);
      if (plVar6 != (longlong *)0x0) {
        if (*(char *)(param_1 + 0x766a) == '\0') {
          if (*(char *)(param_1 + 0x7662) == '\0') {
            cVar5 = (**(code **)(*plVar6 + 0x80))();
            lVar1 = 0xbe8;
            if (cVar5 == '\0') {
              lVar1 = 0xc68;
            }
            puVar9 = (uint *)(param_1 + lVar10 * 0x20 + lVar1);
          }
          else {
            puVar9 = (uint *)(param_1 + 0xde8);
          }
          uVar2 = *puVar9;
          uVar3 = puVar9[1];
          local_1a0[lVar10 * 10 + 10] = 0;
          local_1a0[lVar10 * 10 + 2] = uVar2;
          local_1a0[lVar10 * 10 + 3] = 0;
          local_1a0[lVar10 * 10 + 4] = uVar3;
          uVar2 = puVar9[3];
          local_1a0[lVar10 * 10 + 5] = puVar9[2];
          local_1a0[lVar10 * 10 + 6] = uVar2;
          uVar2 = puVar9[4];
          local_1a0[lVar10 * 10 + 8] = puVar9[5];
          uVar3 = puVar9[6];
          local_1a0[lVar10 * 10 + 7] = uVar2;
          local_1a0[lVar10 * 10 + 9] = uVar3;
          auStack_174[lVar10 * 0x28] = (char)puVar9[7];
        }
        else {
          if (*(char *)(param_1 + 0x7662) == '\0') {
            cVar5 = (**(code **)(*plVar6 + 0x80))();
            lVar1 = 0xce8;
            if (cVar5 == '\0') {
              lVar1 = 0xd68;
            }
            puVar9 = (uint *)(param_1 + lVar10 * 0x20 + lVar1);
          }
          else {
            puVar9 = (uint *)(param_1 + 0xde8);
          }
          uVar2 = puVar9[1];
          local_1a0[lVar10 * 10 + 2] = *puVar9;
          local_1a0[lVar10 * 10 + 3] = 0;
          local_1a0[lVar10 * 10 + 4] = uVar2;
          uVar2 = puVar9[3];
          local_1a0[lVar10 * 10 + 5] = puVar9[2];
          local_1a0[lVar10 * 10 + 6] = uVar2;
          uVar2 = puVar9[5];
          local_1a0[lVar10 * 10 + 7] = puVar9[4];
          local_1a0[lVar10 * 10 + 8] = uVar2;
          local_1a0[lVar10 * 10 + 9] = puVar9[6];
          local_1a0[lVar10 * 10 + 10] = 0;
          auStack_174[lVar10 * 0x28] = (char)puVar9[7];
        }
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != 4);
    uVar7 = FUN_180045a90(*(longlong *)(param_1 + 0xf6e0) + 0x19d0,local_1a0);
    *(undefined8 *)(param_1 + 0xf920) = uVar7;
    if (*(uint *)(param_1 + 0xe5c) < 2) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(undefined4 *)(param_1 + 0xe58);
    }
    *(undefined4 *)(param_1 + 0xf928) = uVar8;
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
      iVar4 = *(int *)(lVar10 + 0x67c);
      *(int *)(lVar10 + 0x67c) = iVar4 + 1;
      if (((iVar4 == 0) && (*(longlong *)(lVar10 + 0xb10) != 0)) &&
         (uVar11 = 0, *(int *)(lVar10 + 0xba8) != 0)) {
        do {
          (**(code **)**(undefined8 **)(*(longlong *)(lVar10 + 0xba0) + uVar11 * 8))();
          uVar2 = (int)uVar11 + 1;
          uVar11 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)(lVar10 + 0xba8));
      }
      (**(code **)(**(longlong **)(lVar10 + 0x688) + 0xb8))
                (*(longlong **)(lVar10 + 0x688),param_1 + 0xe80);
    }
    *(undefined1 *)(param_1 + 0xf68c) = 0;
  }
  return;
}

