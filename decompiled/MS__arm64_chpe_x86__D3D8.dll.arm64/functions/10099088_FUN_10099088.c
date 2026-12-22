/*
 * FUN_10099088 at 10099088
 * undefined FUN_10099088(void)
 * Address ranges: 10099088-100994eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10099088(int param_1,int param_2,undefined8 param_3,uint param_4,int param_5)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar12;
  uint uVar13;
  float fVar14;
  int local_d8;
  int iStack_d4;
  int local_d0;
  ulonglong local_cc;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  uint uStack_ac;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0 [6];
  undefined4 local_88 [6];
  undefined1 auStack_70 [16];
  undefined4 local_60;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar1 = (uint *)(param_1 + 0x28);
  if ((*puVar1 < 2) || (param_4 == 0)) {
    uVar11 = 1;
  }
  else {
    local_cc = 0;
    local_d8 = *(int *)(param_1 + 0x40);
    local_c4 = 0;
    iStack_d4 = *(int *)(param_1 + 0x10);
    local_bc = 0;
    local_d0 = local_d8 + iStack_d4 * 0x1510 + 0x510;
    uVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar7,auStack_70);
    uVar7 = (*pcVar6)();
    (*extraout_w11_00)(uVar7,local_a0);
    uVar7 = (*pcVar6)();
    (*extraout_w11_01)(uVar7,local_88);
    (*pcVar6)();
    uVar8 = (*extraout_w11_02)(param_1,0);
    (*pcVar6)();
    uVar9 = (*extraout_w11_03)(param_1,0);
    uVar10 = FUN_10096610(&local_d8,uVar8,uVar9,1,1,1,local_60,local_a0[0],local_88[0]);
    if ((uVar10 & 1) == 0) {
      uVar11 = 0;
    }
    else {
      uVar13 = 0;
      if (*(uint *)(param_1 + 0x24) != 0) {
        do {
          if (((1 << (ulonglong)(uVar13 & 0x1f) & param_4) != 0) && (1 < *puVar1)) {
            uVar12 = 1;
            do {
              local_b8 = 0;
              uVar3 = uVar8 >> (ulonglong)(uVar12 - 1 & 0x1f);
              if (uVar3 == 0) {
                uVar3 = 1;
              }
              uVar4 = uVar9 >> (ulonglong)(uVar12 - 1 & 0x1f);
              local_b0 = 0;
              if (uVar4 == 0) {
                uVar4 = 1;
              }
              uStack_a4 = 1;
              uVar2 = *(uint *)(param_1 + 0xb8);
              if (uVar2 == 0) {
                uVar2 = *(uint *)(param_1 + 0x54);
              }
              uVar10 = (ulonglong)uVar2;
              uStack_ac = uVar3;
              local_a8 = uVar4;
              uVar7 = (*pcVar6)();
              (*extraout_w11_04)(uVar7,local_cc & 0xffffffff,0,0,0,0,uVar10 & 0xffffffff);
              uVar2 = uVar9 >> (ulonglong)(uVar12 & 0x1f);
              uVar5 = uVar8 >> (ulonglong)(uVar12 & 0x1f);
              fVar14 = 1.0;
              if (*(char *)(param_1 + 0x3c) == '\0') {
                fVar14 = 0.5;
              }
              if (uVar2 == 0) {
                uVar2 = 1;
              }
              if (uVar5 == 0) {
                uVar5 = 1;
              }
              FUN_10095b18(0x3efd70a4,0x3efd70a4,(float)uVar5 + 0.495,(float)uVar2 + 0.495,
                           fVar14 / (float)uVar8,fVar14 / (float)uVar9,
                           ((float)uVar3 + fVar14) / (float)uVar8,
                           ((float)uVar4 + fVar14) / (float)uVar9,*(undefined4 *)(param_1 + 0xa8),
                           *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x1c),uVar12,
                           uVar13,0,0,*(undefined4 *)(param_2 + 0xc),
                           *(undefined4 *)
                            (*(int *)(param_2 + 0x18) + (uVar12 + uVar13 * param_5) * 0x1c));
              uVar12 = uVar12 + 1;
            } while (uVar12 < *puVar1);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < *(uint *)(param_1 + 0x24));
      }
      FUN_10096c60(&local_d8,1,1);
      uVar11 = 1;
    }
  }
  return uVar11;
}

