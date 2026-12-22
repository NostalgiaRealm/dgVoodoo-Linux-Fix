/*
 * FUN_100c92b0 at 100c92b0
 * undefined FUN_100c92b0(void)
 * Address ranges: 100c92b0-100c94e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100c92b0(int param_1,uint param_2)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  ushort uVar8;
  ushort uVar9;
  int iVar10;
  ulonglong uVar11;
  code *extraout_w11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  uint local_100;
  int local_fc;
  code *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_100 = param_2;
  if ((param_2 & 1) == 0) {
    FUN_100c8a80(param_1 + 0xa30,&local_f0,&local_100);
    *(uint *)(param_1 + 0x5940) = param_2;
    uVar16 = 1;
    *(undefined8 *)(param_1 + 0x4c) = uStack_e8;
    *(undefined8 *)(param_1 + 0x44) = local_f0;
    *(undefined8 *)(param_1 + 0x5c) = uStack_d8;
    *(undefined8 *)(param_1 + 0x54) = uStack_e0;
    *(undefined8 *)(param_1 + 0x6c) = uStack_c8;
    *(undefined8 *)(param_1 + 100) = local_d0;
    *(undefined8 *)(param_1 + 0x7c) = uStack_b8;
    *(undefined8 *)(param_1 + 0x74) = uStack_c0;
    *(undefined8 *)(param_1 + 0x8c) = uStack_a8;
    *(undefined8 *)(param_1 + 0x84) = local_b0;
    *(undefined8 *)(param_1 + 0x9c) = uStack_98;
    *(undefined8 *)(param_1 + 0x94) = uStack_a0;
    *(undefined8 *)(param_1 + 0xac) = uStack_88;
    *(undefined8 *)(param_1 + 0xa4) = local_90;
    *(undefined8 *)(param_1 + 0xbc) = uStack_78;
    *(undefined8 *)(param_1 + 0xb4) = uStack_80;
    *(undefined8 *)(param_1 + 0xcc) = uStack_68;
    *(undefined8 *)(param_1 + 0xc4) = local_70;
    *(undefined8 *)(param_1 + 0xdc) = uStack_58;
    *(undefined8 *)(param_1 + 0xd4) = uStack_60;
    *(undefined8 *)(param_1 + 0xec) = uStack_48;
    *(undefined8 *)(param_1 + 0xe4) = local_50;
  }
  else {
    uVar16 = 0;
    iVar10 = FUN_100d34b0(param_1 + 0x58f8,param_2);
    if (iVar10 != 0) {
      uVar18 = *(undefined8 *)(iVar10 + 4);
      uVar17 = *(undefined8 *)(iVar10 + 0x1c);
      uVar16 = *(undefined8 *)(iVar10 + 0x14);
      *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(iVar10 + 0xc);
      *(undefined8 *)(param_1 + 0x44) = uVar18;
      *(undefined8 *)(param_1 + 0x5c) = uVar17;
      *(undefined8 *)(param_1 + 0x54) = uVar16;
      uVar18 = *(undefined8 *)(iVar10 + 0x24);
      uVar17 = *(undefined8 *)(iVar10 + 0x3c);
      uVar16 = *(undefined8 *)(iVar10 + 0x34);
      *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(iVar10 + 0x2c);
      *(undefined8 *)(param_1 + 100) = uVar18;
      *(undefined8 *)(param_1 + 0x7c) = uVar17;
      *(undefined8 *)(param_1 + 0x74) = uVar16;
      uVar18 = *(undefined8 *)(iVar10 + 0x44);
      uVar17 = *(undefined8 *)(iVar10 + 0x5c);
      uVar16 = *(undefined8 *)(iVar10 + 0x54);
      *(undefined8 *)(param_1 + 0x8c) = *(undefined8 *)(iVar10 + 0x4c);
      *(undefined8 *)(param_1 + 0x84) = uVar18;
      *(undefined8 *)(param_1 + 0x9c) = uVar17;
      *(undefined8 *)(param_1 + 0x94) = uVar16;
      uVar18 = *(undefined8 *)(iVar10 + 100);
      uVar17 = *(undefined8 *)(iVar10 + 0x7c);
      uVar16 = *(undefined8 *)(iVar10 + 0x74);
      *(undefined8 *)(param_1 + 0xac) = *(undefined8 *)(iVar10 + 0x6c);
      *(undefined8 *)(param_1 + 0xa4) = uVar18;
      *(undefined8 *)(param_1 + 0xbc) = uVar17;
      *(undefined8 *)(param_1 + 0xb4) = uVar16;
      uVar18 = *(undefined8 *)(iVar10 + 0x84);
      uVar17 = *(undefined8 *)(iVar10 + 0x9c);
      uVar16 = *(undefined8 *)(iVar10 + 0x94);
      *(undefined8 *)(param_1 + 0xcc) = *(undefined8 *)(iVar10 + 0x8c);
      *(undefined8 *)(param_1 + 0xc4) = uVar18;
      *(undefined8 *)(param_1 + 0xdc) = uVar17;
      *(undefined8 *)(param_1 + 0xd4) = uVar16;
      uVar17 = *(undefined8 *)(iVar10 + 0xac);
      uVar16 = *(undefined8 *)(iVar10 + 0xa4);
      *(uint *)(param_1 + 0x5940) = param_2;
      psVar1 = (short *)(iVar10 + 0x16c);
      *(undefined8 *)(param_1 + 0xec) = uVar17;
      *(undefined8 *)(param_1 + 0xe4) = uVar16;
      iVar6 = *(int *)(iVar10 + 0x168);
      FUN_101407f0(&local_100);
      iVar15 = 0;
      if (*psVar1 != -1) {
        local_fc = iVar10 + 0x16e;
        local_f8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        do {
          uVar8 = psVar1[iVar15 * 2];
          puVar2 = (undefined8 *)(iVar6 + 0x850 + (uint)uVar8 * 0x10);
          uVar9 = *(ushort *)(local_fc + iVar15 * 4);
          puVar3 = (undefined8 *)(param_1 + (uVar8 + 0x122) * 0x10);
          uVar13 = (uint)uVar8;
          uVar4 = uVar9 - uVar13 & 0x3fffffff;
          uVar12 = uVar4 << 1;
          while (uVar4 != 0) {
            uVar16 = *puVar2;
            puVar2 = puVar2 + 1;
            *puVar3 = uVar16;
            puVar3 = puVar3 + 1;
            uVar12 = uVar12 - 1;
            uVar4 = uVar12;
          }
          uVar4 = *(uint *)(param_1 + 0x58b0);
          uVar5 = *(uint *)(param_1 + 0x58b4);
          uVar11 = (ulonglong)uVar5;
          uVar14 = (uint)uVar8;
          uVar12 = (uint)uVar9;
          if (uVar4 < uVar5) {
            if ((uVar5 < uVar13) || (uVar9 < uVar4)) {
              uVar7 = *(undefined4 *)(param_1 + 0x58b8);
              auVar19 = (*local_f8)();
              (*extraout_w11)(auVar19._0_8_ & 0xffffffff,auVar19._8_8_ & 0xffffffff,
                              uVar11 & 0xffffffff);
              *(undefined4 *)(param_1 + 0x58b8) = uVar7;
            }
            else {
              if (uVar12 < uVar5) {
                uVar12 = uVar5;
              }
              if (uVar4 < uVar13) {
                uVar14 = uVar4;
              }
            }
          }
          iVar15 = iVar15 + 1;
          *(uint *)(param_1 + 0x58b0) = uVar14;
          *(uint *)(param_1 + 0x58b4) = uVar12;
        } while (psVar1[iVar15 * 2] != -1);
      }
      uVar16 = 1;
      FUN_101408a0(&local_100);
    }
  }
  FUN_100c45e0(param_1);
  return uVar16;
}

