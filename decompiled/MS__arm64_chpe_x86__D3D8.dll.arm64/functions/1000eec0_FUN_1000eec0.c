/*
 * FUN_1000eec0 at 1000eec0
 * undefined FUN_1000eec0(void)
 * Address ranges: 1000eec0-1000f32f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1000eec0(int param_1,int param_2,ulonglong param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  code *pcVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined4 *puVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_140 [4];
  int local_13c;
  undefined8 local_138;
  undefined4 local_130;
  ulonglong local_128;
  undefined4 local_120;
  code *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f0;
  undefined1 auStack_ec [52];
  int local_b8;
  undefined1 auStack_b0 [4];
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  
  local_13c = param_1 + 0x5000;
  if (*(char *)(param_1 + 0x58c0) != '\0') {
    return 0;
  }
  if (param_2 == 0) {
    return -0x7789f794;
  }
  FUN_1001b7d0(auStack_140);
  *(undefined1 *)(param_1 + 0x58c0) = 1;
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*(char *)(param_1 + 0x58bd) != '\0') && (*(char *)(param_1 + 0x58be) == '\0')) {
    iVar8 = -0x7789f798;
    goto LAB_1000f2fc;
  }
  if ((param_3 & 1) == 0) {
LAB_1000ef80:
    local_118 = pcVar4;
    local_138 = 0;
    local_130 = 0;
    uVar15 = 1;
    local_128 = 0;
    bVar3 = false;
    local_120 = 0;
    bVar2 = true;
    do {
      pcVar4 = local_118;
      if (bVar3) {
        (*local_118)();
        (*extraout_w11_00)(param_1);
        FUN_1000b140(param_1);
        puVar6 = (undefined8 *)local_128;
        uVar11 = local_128 & 0xffffffff;
        if (uVar15 == 0) {
          FUN_10007160(param_1,1);
          uVar16 = local_138 & 0xffffffff;
          iVar8 = FUN_10007040(param_1,local_138._4_4_,uVar16);
          if (iVar8 < 0) goto LAB_1000f2c0;
        }
        else {
          puVar1 = (undefined4 *)(param_1 + 0xad0);
          puVar14 = (undefined4 *)*puVar1;
          (*pcVar4)();
          (*extraout_w11_01)(param_1,*puVar14);
          puVar5 = (undefined4 *)local_138;
          uVar16 = local_138 & 0xffffffff;
          puVar14 = (undefined4 *)local_138 + 7;
          iVar8 = (*(code *)PTR_FUN_10154210)(*puVar14);
          if (iVar8 != 0) {
            (*(code *)PTR_FUN_10154290)(*puVar14,1);
          }
          if ((*(char *)((int)puVar6 + 0x6d) == '\0') &&
             ((*(char *)(DAT_1015cfec + 0x7e5) != '\0' || (*(char *)(DAT_1015cfec + 0x784) == '\0'))
             )) {
            uVar10 = *(undefined4 *)*puVar1;
            uVar12 = FUN_10035fe8(uVar10);
            if ((uVar12 & 1) == 0) {
              FUN_10035ca8(uVar10,0);
            }
            uStack_108 = *(undefined8 *)((int)puVar6 + 0xc);
            local_110 = *(undefined8 *)((int)puVar6 + 4);
            local_100 = *(undefined8 *)((int)puVar6 + 0x14);
            local_f8 = *(undefined4 *)((int)puVar6 + 0x44);
            FUN_100046e0(*(undefined4 *)(param_1 + 0xacc),*puVar5,&local_110,(int)puVar6 + 0x1c);
          }
          uVar10 = FUN_10004990(*(undefined4 *)(param_1 + 0xacc),*(undefined4 *)(param_1 + 0xb2c));
          *(undefined4 *)(param_1 + 0xb1c) = uVar10;
          puVar13 = puVar6 + 1;
          puVar14 = (undefined4 *)((int)puVar6 + 4);
          (*pcVar4)();
          (*extraout_w11_02)(param_1,*puVar14,*(undefined4 *)puVar13);
          if (*(int *)(param_1 + 0xb04) == 1) {
            uVar10 = FUN_1001de00(uVar11);
          }
          else {
            uVar10 = 0;
          }
          uVar19 = *puVar6;
          uVar18 = puVar6[3];
          uVar17 = puVar6[2];
          iVar8 = *(int *)*puVar1;
          *(undefined8 *)(iVar8 + 0x50) = puVar6[1];
          *(undefined8 *)(iVar8 + 0x48) = uVar19;
          *(undefined8 *)(iVar8 + 0x60) = uVar18;
          *(undefined8 *)(iVar8 + 0x58) = uVar17;
          uVar19 = puVar6[4];
          uVar18 = puVar6[7];
          uVar17 = puVar6[6];
          *(undefined8 *)(iVar8 + 0x70) = puVar6[5];
          *(undefined8 *)(iVar8 + 0x68) = uVar19;
          *(undefined8 *)(iVar8 + 0x80) = uVar18;
          *(undefined8 *)(iVar8 + 0x78) = uVar17;
          uVar19 = puVar6[8];
          uVar18 = puVar6[0xb];
          uVar17 = puVar6[10];
          *(undefined8 *)(iVar8 + 0x90) = puVar6[9];
          *(undefined8 *)(iVar8 + 0x88) = uVar19;
          *(undefined8 *)(iVar8 + 0xa0) = uVar18;
          *(undefined8 *)(iVar8 + 0x98) = uVar17;
          uVar17 = puVar6[0xc];
          *(undefined8 *)(iVar8 + 0xb0) = puVar6[0xd];
          *(undefined8 *)(iVar8 + 0xa8) = uVar17;
          *(undefined4 *)(iVar8 + 0xd8) = uVar10;
          *(undefined1 *)(iVar8 + 0xe0) = 0;
        }
        *(undefined1 *)(local_13c + 0x8bd) = 0;
        (*pcVar4)();
        (*extraout_w11_03)(param_1);
        *(undefined1 *)(param_1 + 0xa01) = 0;
        iVar8 = 0;
        bVar2 = false;
        goto LAB_1000f2c4;
      }
      local_b8 = **(int **)(param_1 + 0xad0);
      local_f0 = *(undefined4 *)(local_b8 + 0xa4);
      iVar8 = FUN_10007670(param_1,param_2,auStack_ec,*(undefined4 *)(param_1 + 0xb08),0);
      if (-1 < iVar8) {
        local_ac = 0;
        local_a4 = 0;
        local_9c = 0;
        iVar8 = FUN_100076f0(param_1,local_f0,auStack_ec,1,auStack_b0,0xffffffff);
        uVar9 = FUN_1001dbf0(**(undefined4 **)(param_1 + 0xad0),auStack_b0);
        uVar15 = uVar9 & 0xff & uVar15;
        if ((-1 < iVar8) &&
           ((uVar11 = FUN_1000f440(&local_128,auStack_b0), (uVar11 & 1) == 0 ||
            (uVar11 = FUN_1000f340(&local_138,&local_f0), (uVar11 & 1) == 0)))) {
          uVar16 = local_138 & 0xffffffff;
          uVar11 = local_128 & 0xffffffff;
LAB_1000f2c0:
          iVar8 = -0x7fffbffb;
          goto LAB_1000f2c4;
        }
      }
      bVar3 = true;
    } while (-1 < iVar8);
    uVar16 = local_138 & 0xffffffff;
    uVar11 = local_128 & 0xffffffff;
LAB_1000f2c4:
    FUN_1011e2b0(uVar11);
    FUN_1011e2b0(uVar16);
    if (!bVar2) goto LAB_1000f2fc;
  }
  else {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar7 = (*extraout_w11)(param_1);
    iVar8 = -0x7789f798;
    if (cVar7 == '\0') goto LAB_1000ef80;
  }
  if (*(char *)(local_13c + 0x8bd) == '\0') {
    FUN_1000d9c0(param_1);
    *(undefined1 *)(param_1 + 0x58be) = 1;
  }
LAB_1000f2fc:
  *(undefined1 *)(local_13c + 0x8c0) = 0;
  FUN_1001b8a0(auStack_140);
  return iVar8;
}

