/*
 * FUN_1007e688 at 1007e688
 * undefined FUN_1007e688(void)
 * Address ranges: 1007e688-1007ed63
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1007e688(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  undefined8 uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  int local_dc;
  int *local_d8;
  undefined4 *local_d4;
  int *local_d0;
  int *local_cc;
  int *local_c8;
  int *local_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  iVar10 = param_1 + param_2 * 0x1700;
  piVar1 = (int *)(iVar10 + 0x1cd8);
  iVar13 = FUN_100655e0(*piVar1,2);
  piVar2 = (int *)(iVar10 + 0x1d98);
  *piVar2 = iVar13;
  if (iVar13 != -1) {
    piVar3 = (int *)(iVar10 + 0x1cdc);
    iVar13 = FUN_100655e0(*piVar3,2);
    piVar4 = (int *)(iVar10 + 0x1d9c);
    *piVar4 = iVar13;
    if (iVar13 != -1) {
      param_1 = param_1 + 0x520;
      local_dc = param_1;
      iVar13 = FUN_100648c8(param_1,param_2,0x400,0,0);
      piVar5 = (int *)(iVar10 + 0x1da8);
      *piVar5 = iVar13;
      if (iVar13 != 0) {
        piVar6 = (int *)(iVar10 + 0x1a04);
        local_d8 = piVar6;
        cVar12 = FUN_1006a8a0(*piVar6,iVar13,iVar10 + 0x1b30,0,0x400,&DAT_100a20c0,0,0);
        pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        if (cVar12 != '\0') {
          iVar13 = FUN_100648c8(param_1,param_2,84000,4,0);
          local_c8 = (int *)(iVar10 + 0x1dac);
          *local_c8 = iVar13;
          if (iVar13 != 0) {
            iVar13 = FUN_100648c8(param_1,param_2,0x20000,4,0);
            if (iVar13 != 0) {
              iVar14 = FUN_100648c8(param_1,param_2,84000,0,0);
              iVar9 = local_dc;
              local_cc = (int *)(iVar10 + 0x1db0);
              *local_cc = iVar14;
              if (iVar14 != 0) {
                local_d4 = (undefined4 *)(iVar10 + 0x1db4);
                uVar15 = FUN_100648c8(local_dc,param_2,0x20000,0,0);
                local_50 = 0;
                local_78[0] = 3;
                local_70 = 0;
                local_68 = 0xa0;
                *(undefined4 *)(iVar10 + 0x1db4) = uVar15;
                local_60 = 0x10001000000c8;
                uStack_58 = 0x10000001b;
                local_48 = 1;
                iVar14 = FUN_100649d0(iVar9,param_2,local_78);
                piVar7 = (int *)(iVar10 + 0x1da0);
                *piVar7 = iVar14;
                local_d0 = piVar7;
                if (iVar14 != 0) {
                  local_68 = 400;
                  local_60 = CONCAT44(local_60._4_4_,0x11c);
                  iVar14 = FUN_100649d0(iVar9,param_2,local_78);
                  piVar8 = (int *)(iVar10 + 0x1da4);
                  *piVar8 = iVar14;
                  local_c4 = piVar8;
                  if (iVar14 != 0) {
                    local_c0 = 0x40000001e;
                    local_b8 = 0x1688;
                    local_b0 = 0xffffffff00000000;
                    uStack_a8 = 0;
                    local_a0 = 0;
                    puVar16 = (undefined4 *)FUN_10066150(*piVar1,&local_c8,*piVar2,0);
                    FUN_10064818(iVar9,param_2,*piVar7,&local_c0,*puVar16);
                    local_c0 = CONCAT44(local_c0._4_4_,0x1c);
                    puVar16 = (undefined4 *)FUN_10066150(*piVar1,&local_cc,*piVar2 + 1,0);
                    FUN_10064818(iVar9,param_2,*piVar8,&local_c0,*puVar16);
                    local_80 = 0;
                    local_90 = 0x40000001c;
                    uStack_88 = 0;
                    puVar16 = (undefined4 *)FUN_10066150(*piVar3,&local_dc,*piVar4,0);
                    FUN_10064870(iVar9,param_2,*piVar7,&local_90,*puVar16);
                    puVar16 = (undefined4 *)FUN_10066150(*piVar3,&local_d0,*piVar4 + 1,0);
                    FUN_10064870(iVar9,param_2,*piVar8,&local_90,*puVar16);
                    *(undefined4 *)(iVar10 + 0x744) = *(undefined4 *)(iVar10 + 0x17a0);
                    iVar9 = *piVar6;
                    puVar16 = (undefined4 *)(iVar10 + 0x740);
                    FUN_10060538(*(undefined4 *)(iVar9 + 0x8e4),*puVar16,
                                 *(undefined4 *)(iVar9 + 0x8e0),iVar9,*(undefined8 *)(iVar9 + 0x938)
                                );
                    FUN_10067c20(*piVar6,*puVar16);
                    uVar15 = FUN_1007d720(iVar10 + 0x1d5c,puVar16);
                    iVar10 = *piVar6;
                    FUN_10060538(*(undefined4 *)(iVar10 + 0x8e4),uVar15,
                                 *(undefined4 *)(iVar10 + 0x8e0),iVar10,
                                 *(undefined8 *)(iVar10 + 0x938));
                    FUN_10067cd0(*piVar6,uVar15);
                    (*pcVar11)();
                    uVar17 = (*extraout_w11)(iVar13);
                    FUN_10068400(*piVar6,3,uVar17);
                    uVar15 = (*pcVar11)();
                    uVar17 = (*extraout_w11_00)(uVar15);
                    piVar1 = local_d8;
                    FUN_10068370(*local_d8,1,uVar17);
                    FUN_10067418(*piVar1,iVar13,0,1,0x40);
                    FUN_10067418(*piVar1,*piVar5,0,1,0x40);
                    FUN_10069260(*piVar1,0x80,0x100,1);
                    uVar15 = *local_d4;
                    FUN_10067418(*piVar1,iVar13,0,1,0x800);
                    FUN_10067418(*piVar1,uVar15,0,1,0x400);
                    FUN_10068e00(*piVar1,uVar15,iVar13);
                    FUN_10066d90(*piVar1 + 4,0);
                    iVar10 = *piVar1;
                    if (*(int *)(iVar10 + 0x8e0) != 0) {
                      piVar1 = (int *)(iVar10 + 0x914);
                      *(int *)(iVar10 + *piVar1 * 4 + 0x760) = iVar13;
                      *piVar1 = *piVar1 + 1;
                    }
                    return 1;
                  }
                  uVar15 = (*pcVar11)();
                  (*extraout_w11_01)(uVar15);
                  *piVar7 = 0;
                }
                puVar16 = local_d4;
                uVar15 = (*pcVar11)();
                (*extraout_w11_02)(uVar15);
                *puVar16 = 0;
              }
              piVar6 = local_cc;
              uVar15 = (*pcVar11)();
              (*extraout_w11_03)(uVar15);
              *piVar6 = 0;
            }
            piVar6 = local_c8;
            uVar15 = (*pcVar11)();
            (*extraout_w11_04)(uVar15);
            *piVar6 = 0;
          }
        }
        uVar15 = (*pcVar11)();
        (*extraout_w11_05)(uVar15);
        *piVar5 = 0;
      }
      iVar10 = *piVar4;
      if (iVar10 != -1) {
        iVar9 = *piVar3;
        iVar13 = iVar9 + 0x1c;
        (*(code *)PTR_FUN_100a703c)(iVar13);
        FUN_10065450(iVar9,iVar10,2);
        (*(code *)PTR_FUN_100a7090)(iVar13);
      }
    }
    iVar10 = *piVar2;
    if (iVar10 != -1) {
      iVar9 = *piVar1;
      iVar13 = iVar9 + 0x1c;
      (*(code *)PTR_FUN_100a703c)(iVar13);
      FUN_10065450(iVar9,iVar10,2);
      (*(code *)PTR_FUN_100a7090)(iVar13);
    }
  }
  return 0;
}

