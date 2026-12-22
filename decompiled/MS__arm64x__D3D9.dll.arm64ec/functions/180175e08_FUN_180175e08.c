/*
 * FUN_180175e08 at 180175e08
 * undefined FUN_180175e08(void)
 * Address ranges: 180175e08-180175e7f;1801773cc-180177bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ushort * FUN_180175e08(undefined8 param_1,longlong param_2,undefined8 param_3,ushort *param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  int *piVar11;
  ulonglong uVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint *extraout_x9;
  uint *extraout_x10;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint *local_160;
  uint *puStack_158;
  uint *local_150;
  uint *puStack_148;
  undefined8 local_140;
  undefined4 uStack_fc;
  uint3 uStack_fb;
  uint local_c0;
  undefined1 local_bc;
  undefined8 local_b0;
  undefined8 uStack_a8;
  uint auStack_a0 [8];
  undefined8 local_80;
  longlong lStack_78;
  undefined8 local_70;
  
  uVar5 = *param_4;
  puVar7 = param_4 + 2;
  local_80 = param_1;
  lStack_78 = param_2;
  local_70 = param_3;
  if ((uVar5 & 0xffc0) != 0) {
    if (uVar5 < 0x5a) {
                    /* WARNING: Could not emulate address calculation at 0x000180175e70 */
                    /* WARNING: Treating indirect jump as call */
      puVar7 = (ushort *)
               (*(code *)(&UNK_180176d9c +
                         (longlong)*(int *)(&DAT_180177bd4 + (ulonglong)(uVar5 - 0x40) * 4) * 4))();
      return puVar7;
    }
    goto LAB_180177b78;
  }
  uVar16 = (uint)uVar5;
  if (uVar5 - 2 < 2) {
    fVar17 = 1.0;
    if (uVar16 != 2) {
      fVar17 = -1.0;
    }
    lVar2 = (ulonglong)(*(uint *)(param_4 + 4) >> 0x18 & 0xf) * 8;
    lVar1 = (ulonglong)(*(uint *)(param_4 + 6) >> 0x18 & 0xf) * 8;
    fVar18 = *(float *)(&DAT_1802253a0 + lVar1);
    fVar19 = *(float *)(&DAT_1802253a0 + lVar2);
    fVar17 = *(float *)(&DAT_1802253a4 + lVar1) * fVar17 + *(float *)(&DAT_1802253a4 + lVar2);
    uVar8 = FUN_180174f40(param_1,param_2,*(undefined4 *)puVar7);
    local_160 = (uint *)((ulonglong)local_160 & 0xffffffffffffff00);
    uVar8 = FUN_180175060(uVar8,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                          (ulonglong)uStack_fb << 0x28,0,0);
    local_160 = (uint *)((ulonglong)local_160 & 0xffffffffffffff00);
    FUN_180175060(uVar8,param_2,param_3,1,*(undefined4 *)(param_4 + 6),(ulonglong)uStack_fb << 0x28,
                  0,0);
    uVar15 = 0x80000000;
    if (uVar16 != 3) {
      uVar15 = 0;
    }
    puVar14 = (uint *)(param_2 + 0x380);
    iVar3 = *(int *)(param_2 + 0x334);
    *puVar14 = uVar15 ^ *puVar14;
    if (iVar3 == 0 && fVar17 == 0.0) {
      uVar16 = *(uint *)(param_2 + 0x330);
    }
    else {
      uVar16 = 0;
    }
    uVar12 = (ulonglong)*(byte *)(param_2 + 0x344);
    uVar10 = FUN_18020ba90(0xe4,uVar12);
    if ((fVar19 == 1.0) && (fVar18 == 1.0)) {
      local_160 = (uint *)(param_2 + 0x360);
      local_150 = (uint *)0x0;
      puStack_158 = puVar14;
      FUN_18020d590(param_2,param_3,uVar16,param_2 + 0x340,&local_160,0x18);
    }
    else {
      uVar12 = FUN_18020baf0(uVar12 & 0xffffffff);
      puVar13 = (uint *)(param_2 + 0x340);
      if (fVar19 == fVar18) {
        FUN_18016e468(fVar19,uVar12,auStack_a0,param_2,uVar12 & 0xffffffff);
        local_150 = (uint *)0x0;
        puStack_158 = puVar14;
        FUN_18020d590(param_2,param_3,0,puVar13,&local_160,0x18);
        local_160 = (uint *)(uVar10 & 0xff | 0x100);
        local_150 = auStack_a0;
        puStack_148 = (uint *)0x0;
        puStack_158 = puVar13;
        FUN_18020d590(param_2,param_3,uVar16 | 0x38,puVar13,&local_160,0x20);
      }
      else {
        fVar20 = fVar18;
        if (fVar18 == 1.0) {
          fVar20 = fVar19;
        }
        FUN_18016e468(fVar20,uVar12,auStack_a0,param_2,uVar12 & 0xffffffff);
        local_160 = auStack_a0;
        local_150 = extraout_x9;
        if (fVar18 == 1.0) {
          local_150 = puVar14;
        }
        puStack_148 = (uint *)0x0;
        if (fVar18 == 1.0) {
          puVar14 = extraout_x9;
        }
        puStack_158 = puVar14;
        FUN_18020d590(param_2,param_3,uVar16 | 0x32,puVar13,&local_160,0x20);
      }
    }
    if (fVar17 != 0.0) {
      uVar12 = FUN_18020baf0(*(undefined1 *)(param_2 + 0x344));
      FUN_18016e468(fVar17,uVar12,auStack_a0,param_2,uVar12 & 0xffffffff);
      if (iVar3 == 0) {
        uVar9 = *(undefined4 *)(param_2 + 0x330);
      }
      else {
        uVar9 = 0;
      }
      local_160 = (uint *)(uVar10 & 0xff | 0x100);
      local_150 = auStack_a0;
      puStack_148 = (uint *)0x0;
      puStack_158 = extraout_x10;
      FUN_18020d590(param_2,param_3,uVar9,extraout_x10,&local_160,0x20);
    }
  }
  else {
    if (1 < uVar16 - 8) {
      if (uVar16 == 4) {
        uVar8 = FUN_180174f40(param_1,param_2,*(undefined4 *)puVar7);
        if (*(int *)(param_2 + 0x334) == 0) {
          uVar16 = *(uint *)(param_2 + 0x330);
        }
        else {
          uVar16 = 0;
        }
        FUN_1801757f0(uVar8,param_2,param_3,*(undefined4 *)(param_4 + 4),
                      *(undefined4 *)(param_4 + 6),*(undefined4 *)(param_4 + 8));
        local_150 = (uint *)(param_2 + 0x3a0);
        puStack_158 = (uint *)(param_2 + 0x380);
        puStack_148 = (uint *)0x0;
        local_160 = (uint *)(param_2 + 0x360);
        FUN_18020d590(param_2,param_3,uVar16 | 0x32,param_2 + 0x340,&local_160,0x20);
      }
      else {
        if (uVar16 == 5) {
          lVar2 = (ulonglong)(*(uint *)(param_4 + 4) >> 0x18 & 0xf) * 8;
          lVar1 = (ulonglong)(*(uint *)(param_4 + 6) >> 0x18 & 0xf) * 8;
          fVar17 = *(float *)(&DAT_1802253a0 + lVar2);
          fVar20 = *(float *)(&DAT_1802253a4 + lVar2);
          fVar18 = *(float *)(&DAT_1802253a0 + lVar1);
          fVar19 = *(float *)(&DAT_1802253a4 + lVar1);
          uVar8 = FUN_180174f40(param_1,param_2,*(undefined4 *)puVar7);
          if (*(int *)(param_2 + 0x334) == 0) {
            uVar16 = *(uint *)(param_2 + 0x330);
          }
          else {
            uVar16 = 0;
          }
          if ((fVar17 == 1.0) && (fVar18 == 1.0)) {
            if ((fVar20 == 0.0) && (fVar19 == 0.0)) {
              local_160 = (uint *)((ulonglong)local_160._1_7_ << 8);
              uVar8 = FUN_180175060(uVar8,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                                    (ulonglong)uStack_fb << 0x28,0,0);
              local_160 = (uint *)((ulonglong)local_160 & 0xffffffffffffff00);
              FUN_180175060(uVar8,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                            (ulonglong)uStack_fb << 0x28,0,0);
              puStack_158 = (uint *)(param_2 + 0x380);
              local_150 = (uint *)0x0;
              local_160 = (uint *)(param_2 + 0x360);
              FUN_18020d590(param_2,param_3,uVar16 | 0x38,param_2 + 0x340,&local_160,0x18);
            }
            else if ((ABS(fVar20) == 1.0) && (fVar19 == 0.0)) {
              local_160 = (uint *)((ulonglong)local_160._1_7_ << 8);
              uVar8 = FUN_180175060(uVar8,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                                    (ulonglong)uStack_fb << 0x28,0,0);
              local_160 = (uint *)((ulonglong)local_160 & 0xffffffffffffff00);
              FUN_180175060(uVar8,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                            (ulonglong)uStack_fb << 0x28,0,0);
              puStack_158 = (uint *)(param_2 + 0x380);
              local_150 = (uint *)(param_2 + 0x3a0);
              puStack_148 = (uint *)0x0;
              uVar15 = 0x80000000;
              if (0.0 <= fVar20) {
                uVar15 = 0;
              }
              *(undefined8 *)(param_2 + 0x3a8) = *(undefined8 *)(param_2 + 0x388);
              *(undefined8 *)local_150 = *(undefined8 *)puStack_158;
              *(undefined8 *)(param_2 + 0x3b8) = *(undefined8 *)(param_2 + 0x398);
              *(undefined8 *)(param_2 + 0x3b0) = *(undefined8 *)(param_2 + 0x390);
              *local_150 = uVar15 ^ *local_150;
              local_160 = (uint *)(param_2 + 0x360);
              FUN_18020d590(param_2,param_3,uVar16 | 0x32,param_2 + 0x340,&local_160,0x20);
            }
            else {
              if ((ABS(fVar19) != 1.0) || (fVar20 != 0.0)) goto LAB_1801777f0;
              local_160 = (uint *)((ulonglong)local_160._1_7_ << 8);
              uVar8 = FUN_180175060(uVar8,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                                    (ulonglong)uStack_fb << 0x28,0,0);
              local_160 = (uint *)((ulonglong)local_160 & 0xffffffffffffff00);
              FUN_180175060(uVar8,param_2,param_3,1,*(undefined4 *)(param_4 + 6),
                            (ulonglong)uStack_fb << 0x28,0,0);
              local_160 = (uint *)(param_2 + 0x360);
              local_150 = (uint *)(param_2 + 0x3a0);
              puStack_148 = (uint *)0x0;
              uVar15 = 0x80000000;
              if (0.0 <= fVar19) {
                uVar15 = 0;
              }
              *(undefined8 *)(param_2 + 0x3a8) = *(undefined8 *)(param_2 + 0x368);
              *(undefined8 *)local_150 = *(undefined8 *)local_160;
              *(undefined8 *)(param_2 + 0x3b8) = *(undefined8 *)(param_2 + 0x378);
              *(undefined8 *)(param_2 + 0x3b0) = *(undefined8 *)(param_2 + 0x370);
              *local_150 = uVar15 ^ *local_150;
              puStack_158 = (uint *)(param_2 + 0x380);
              FUN_18020d590(param_2,param_3,uVar16 | 0x32,param_2 + 0x340,&local_160,0x20);
            }
          }
          else {
LAB_1801777f0:
            FUN_1801756b0(uVar8,param_2,param_3,*(undefined4 *)(param_4 + 4),
                          *(undefined4 *)(param_4 + 6));
            puStack_158 = (uint *)(param_2 + 0x380);
            local_150 = (uint *)0x0;
            local_160 = (uint *)(param_2 + 0x360);
            FUN_18020d590(param_2,param_3,uVar16 | 0x38,param_2 + 0x340,&local_160,0x18);
          }
          goto LAB_180177b74;
        }
        if (uVar16 == 1) {
          uVar8 = FUN_180174f40(param_1,param_2,*(undefined4 *)(param_4 + 2));
          local_160 = (uint *)CONCAT71(local_160._1_7_,1);
          FUN_180175060(uVar8,param_2,param_3,0,*(undefined4 *)(param_4 + 4),
                        *(undefined8 *)(param_2 + 0x340),*(uint *)(param_4 + 2) >> 7 & 0x2000,
                        *(uint *)(param_4 + 2) >> 0x18 & 0xf);
          *(undefined4 *)(param_2 + 0x334) = 0;
          puVar7 = param_4 + 6;
          goto LAB_180177b78;
        }
        if (uVar16 != 0x12) goto LAB_180177b78;
        uVar15 = *(uint *)(param_4 + 4);
        uVar16 = uVar15 & 0xf000000;
        lVar2 = 0x10;
        if (uVar16 == 0x6000000) {
          lVar2 = 0xc;
        }
        uVar9 = *(undefined4 *)(lVar2 + (longlong)param_4);
        lVar2 = 0xc;
        if (uVar16 == 0x6000000) {
          lVar2 = 0x10;
        }
        uVar4 = *(undefined4 *)(lVar2 + (longlong)param_4);
        uVar8 = FUN_180174f40(param_1,param_2,*(undefined4 *)puVar7);
        if (uVar16 == 0x6000000) {
          uVar15 = uVar15 & 0xf0ffffff;
        }
        FUN_1801757f0(uVar8,param_2,param_3,uVar15,uVar4,uVar9);
        iVar3 = *(int *)(param_2 + 0x334);
        local_bc = *(undefined1 *)(param_2 + 0x344);
        local_c0 = FUN_18020bf88(param_2,4,0);
        puVar14 = (uint *)(param_2 + 0x3a0);
        uStack_a8 = 0xffffffffffffffff;
        local_b0 = 0xffffffffffffffff;
        local_150 = (uint *)0x0;
        *puVar14 = *puVar14 ^ 0x80000000;
        local_160 = (uint *)(param_2 + 0x380);
        puStack_158 = puVar14;
        FUN_18020d590(param_2,param_3,0,&local_c0,&local_160,0x18);
        *puVar14 = *puVar14 ^ 0x80000000;
        if (iVar3 == 0) {
          uVar16 = *(uint *)(param_2 + 0x330);
        }
        else {
          uVar16 = 0;
        }
        puVar13 = (uint *)(param_2 + 0x360);
        bVar6 = FUN_18020ba90(0xe4,local_bc);
        local_140 = 0;
        local_160 = (uint *)((ulonglong)bVar6 | 0x100);
        puStack_158 = &local_c0;
        local_150 = puVar13;
        puStack_148 = puVar14;
        FUN_18020d590(param_2,param_3,uVar16 | 0x32,param_2 + 0x340,&local_160,0x28);
      }
      puVar7 = param_4 + 10;
      goto LAB_180177b78;
    }
    uVar8 = FUN_180174f40(param_1,param_2,*(undefined4 *)puVar7);
    FUN_1801756b0(uVar8,param_2,param_3,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 6));
    uVar15 = 0x10;
    if (uVar16 != 8) {
      uVar15 = 0x11;
    }
    if (*(int *)(param_2 + 0x334) == 0) {
      uVar16 = *(uint *)(param_2 + 0x330);
    }
    else {
      uVar16 = 0;
    }
    puStack_158 = (uint *)(param_2 + 0x380);
    local_150 = (uint *)0x0;
    local_160 = (uint *)(param_2 + 0x360);
    FUN_18020d590(param_2,param_3,uVar16 | uVar15,param_2 + 0x340,&local_160,0x18);
  }
LAB_180177b74:
  puVar7 = param_4 + 8;
LAB_180177b78:
  piVar11 = (int *)(param_2 + 0x3c0);
  iVar3 = *piVar11;
  uVar10 = 0;
  while ((iVar3 != 0 && ((uint)uVar10 < 4))) {
    param_2 = FUN_18020c028(param_2,piVar11[uVar10]);
    piVar11[uVar10 & 0xffffffff] = 0;
    uVar10 = (ulonglong)((int)uVar10 + 1);
    iVar3 = piVar11[uVar10];
  }
  return puVar7;
}

