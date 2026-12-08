/*
 * FUN_1001f580 at 1001f580
 * undefined FUN_1001f580(void)
 * Address ranges: 1001f580-1001fd13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001f580(int param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int local_108;
  int local_104;
  undefined4 local_100;
  int *local_fc;
  undefined4 local_f8;
  float local_f4;
  float fStack_f0;
  undefined8 local_e8;
  float local_e0;
  float afStack_dc [3];
  undefined1 local_d0 [8];
  undefined8 local_c8;
  undefined8 local_c0;
  uint uStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  uint local_a0;
  undefined4 uStack_9c;
  uint local_98;
  undefined8 local_94;
  undefined8 local_8c;
  undefined8 local_84;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = *(uint *)(*(int *)(param_1 + 8) + 0x1c);
  if (uVar2 != 0) {
    uVar10 = *param_2;
    fVar18 = (float)param_2[8];
    fVar17 = (float)param_2[10];
    fVar16 = (float)param_2[9];
    fVar15 = (float)param_2[0xb];
    uVar3 = param_2[3];
    uVar4 = param_2[4];
    local_100 = param_2[2];
    local_f8 = param_2[1];
    local_104 = *(int *)(*(int *)(param_1 + 4) + 0xcf00);
    iVar7 = local_104 + *(int *)(*(int *)(param_1 + 4) + 0x14) * 0x1700;
    piVar1 = (int *)(iVar7 + 0x1a04);
    local_fc = (int *)(iVar7 + 0x6c8);
    *(int *)(*piVar1 + 0x634) = *(int *)(*piVar1 + 0x634) + 1;
    *(undefined8 *)(iVar7 + 0x750) = *(undefined8 *)(*piVar1 + 0x938);
    FUN_100774c0(*local_fc + 0x38,local_d0,2,*(undefined4 *)(*(int *)(iVar7 + 0x1a00) + 0xc));
    local_108 = (int)local_c8;
    if ((int)local_c8 != 0) {
      fStack_f0 = fVar18 * 0.0 + fVar17;
      local_f4 = fVar16 * 0.0 + fVar15;
      *(int *)(*piVar1 + 0x948) = local_104;
      fVar14 = (float)uVar2;
      (*pcVar8)();
      (*extraout_w11)(uVar10,&local_b0);
      *(undefined4 *)(iVar7 + 0x708) = 1;
      *(undefined4 *)(iVar7 + 0x70c) = local_100;
      *(undefined4 *)(iVar7 + 0x730) = (undefined4)local_8c;
      *(undefined4 *)(iVar7 + 0x734) = local_8c._4_4_;
      uVar9 = FUN_1001cc40(iVar7 + 0x1d00,&DAT_100b57d0);
      *(undefined4 *)(iVar7 + 0x6ec) = uVar9;
      uVar9 = FUN_1001d290(iVar7 + 0x1cf0,&DAT_100b5760);
      *(undefined4 *)(iVar7 + 0x6f8) = uVar9;
      uVar9 = FUN_1001cf98(iVar7 + 0x1d20,&DAT_100b5798);
      *(undefined4 *)(iVar7 + 0x6f4) = uVar9;
      if (*(int *)(*local_fc + 0x2c) != 0) {
        *(int *)(*local_fc + 0x2c) = 0;
      }
      FUN_1007d8d0(*piVar1,uVar10,0,0,4);
      puVar11 = (undefined4 *)(iVar7 + 0x6d0);
      FUN_1007d588(*piVar1,*puVar11);
      FUN_1007e540(*piVar1,*puVar11);
      FUN_1007e730(*piVar1,5);
      local_c8 = 0x1000000200;
      FUN_1007ee60(*piVar1,0,1,local_d0);
      *(undefined4 *)(iVar7 + 0x6d8) = *(undefined4 *)(iVar7 + 0x1854);
      *(undefined4 *)(iVar7 + 0x6d4) = *(undefined4 *)(iVar7 + 0x1860);
      *(undefined4 *)(iVar7 + 0x6fc) = *(undefined4 *)(iVar7 + 0x1868);
      uVar10 = FUN_10075df0(iVar7 + 0x1d40,puVar11);
      FUN_1007e6a0(*piVar1,uVar10);
      FUN_1007d588(*piVar1,uVar10);
      FUN_1007f1e0(*piVar1,1,&local_f8,0,0);
      local_e8 = 0;
      afStack_dc[1] = 0.0;
      local_c0 = 0;
      local_e0 = (float)local_a0;
      afStack_dc[0] = (float)local_98;
      uStack_b4 = local_98;
      afStack_dc[2] = 1.0;
      FUN_1007f620(*piVar1,1,&local_e8);
      uVar12 = FUN_1007f4f0(*piVar1,1,&local_c0);
      FUN_1006e768(fStack_f0,local_f4,(float)uVar3 * fVar18 + fVar17,(float)uVar4 * fVar16 + fVar15,
                   fVar14 * fVar18,fVar14 * fVar16,uVar12,local_108,local_a0,local_98);
      FUN_1007fb50(*piVar1,10,1,0,0);
      FUN_1007d4f0(*piVar1 + 4,0);
    }
  }
  if (*(char *)(*(int *)(param_1 + 8) + 0x20) != '\0') {
    piVar1 = (int *)(param_1 + 4);
    FUN_10030f10(*piVar1,param_2[7]);
    if ((*(int *)(*piVar1 + 0xd044) != 0) && (uVar13 = FUN_10031270(*piVar1), (uVar13 & 1) != 0)) {
      iVar7 = *(int *)(*piVar1 + 0xcf04);
      uVar13 = FUN_1007c180(*(undefined4 *)(iVar7 + 0x1628),1,
                            *(undefined4 *)(*(int *)(iVar7 + 0x1340) + 0xc),
                            *(undefined8 *)(*(int *)(iVar7 + 0x1344) + 0x938),&local_e8);
      if ((uVar13 & 1) != 0) {
        iVar7 = *piVar1;
        iVar5 = *(int *)(iVar7 + 0x14);
        iVar6 = *(int *)(iVar7 + 0xcf00);
        uVar10 = FUN_10073c20(*(undefined4 *)(*(int *)(iVar7 + 0xcf04) + 0x1618),&local_108,
                              *(undefined4 *)(iVar7 + 0xd048),0);
        puVar11 = (undefined4 *)(*pcVar8)(uVar10);
        (*extraout_w11_00)(*(undefined4 *)(iVar6 + iVar5 * 0x18 + 0x520),1,local_e0,*puVar11,0);
        FUN_1007d588(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),
                     *(undefined4 *)(*piVar1 + 0xcf0c));
        FUN_1007e540(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),
                     *(undefined4 *)(*piVar1 + 0xcf0c));
        FUN_1007d8d0(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),*param_2,0,0,4);
        FUN_1007d8d0(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),
                     *(undefined4 *)(*piVar1 + 0xd044),0,0,0x80);
        *(undefined4 *)(*piVar1 + 0xcf44) = 1;
        iVar7 = *piVar1;
        uVar10 = FUN_1001cc40(*(int *)(iVar7 + 0xcf04) + 0x1640,0x100bb5b0);
        *(undefined4 *)(iVar7 + 0xcf28) = uVar10;
        uVar10 = FUN_1001d290(*(int *)(*piVar1 + 0xcf04) + 0x1630,&DAT_100b5760);
        *(undefined4 *)(*piVar1 + 0xcf34) = uVar10;
        uVar10 = FUN_1001cf98(*(int *)(*piVar1 + 0xcf04) + 0x1660,&DAT_100b5798);
        *(undefined4 *)(*piVar1 + 0xcf30) = uVar10;
        *(undefined4 *)(*piVar1 + 0xcf38) = *(undefined4 *)(*piVar1 + 0xd028);
        *(undefined4 *)(*piVar1 + 0xcf48) = param_2[2];
        *(undefined4 *)(*piVar1 + 0xcf4c) = 0;
        FUN_1007e450(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),1,afStack_dc);
        FUN_1007ea60(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),6,local_e8);
        FUN_1007f1e0(*(undefined4 *)(*(int *)(*piVar1 + 0xcf04) + 0x1344),1,param_2 + 1,0,0);
        iVar7 = param_2[7];
        iVar5 = *piVar1;
        iVar6 = *(int *)(iVar7 + 8);
        iVar7 = *(int *)(iVar7 + 0xc);
        local_a0 = 0;
        local_94 = 0;
        local_8c = 0;
        local_84 = 0;
        local_74 = 0;
        local_64 = 0;
        local_4c = 0;
        local_b0 = (float)((iVar6 - *(int *)(iVar5 + 0x88)) + -10);
        local_6c = 0;
        local_5c = 0;
        local_54 = 0;
        fStack_ac = (float)((iVar7 - *(int *)(iVar5 + 0x8c)) + -10);
        local_a8 = (float)(iVar6 + -10);
        fStack_a4 = (float)(iVar7 + -10);
        uStack_78 = *param_2;
        local_7c = 0;
        uStack_9c = 0x3f800000;
        local_98 = 0x3f800000;
        FUN_10018848(iVar5,&local_b0,*(undefined4 *)(iVar5 + 0xcffc));
      }
    }
  }
  return;
}

