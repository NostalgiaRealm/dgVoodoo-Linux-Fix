/*
 * FUN_1001d540 at 1001d540
 * undefined FUN_1001d540(void)
 * Address ranges: 1001d540-1001dc57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1001d540(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  code *pcVar4;
  undefined *puVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  ulonglong uVar11;
  undefined8 extraout_x1;
  undefined8 uVar12;
  uint uVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uStack_84;
  undefined1 auStack_70 [8];
  int local_68;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  uVar9 = DAT_100d1a70;
  *(undefined4 *)(param_1 + 8) = param_3;
  puVar5 = PTR_s_DGD3D12ROOT_100ca170;
  uVar7 = (*(code *)PTR_FUN_100c90dc)(0);
  iVar8 = (*(code *)PTR_FUN_100c91f4)(uVar7,puVar5,auStack_70);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((iVar8 == 0) || (uVar12 = extraout_x1, local_68 == 0)) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_68 = (*extraout_w11)(uVar9,0);
    uVar12 = 0;
    if (local_68 != 0) goto LAB_1001d600;
  }
  else {
LAB_1001d600:
    piVar2 = (int *)(local_68 + 8);
    do {
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar3) {
        *piVar2 = *piVar2 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  *(int *)(param_1 + 0xcf20) = local_68;
  if (local_68 == 0) goto LAB_1001db90;
  *(int *)(param_1 + 0x30) = local_68;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  if (param_4 == 6) {
LAB_1001d6a0:
    uVar16 = 0x1e0000001b;
    uVar14 = 0x1c0000001c;
LAB_1001d6a8:
    *(undefined8 *)(param_1 + 0x3c) = uVar16;
    *(undefined8 *)(param_1 + 0x44) = uVar14;
    *(undefined8 *)(param_1 + 0x4c) = uVar16;
    *(undefined8 *)(param_1 + 0x54) = uVar14;
  }
  else {
    if (param_4 == 0x15) {
      uVar16 = 0x1800000017;
      uVar14 = 0x1800000018;
      goto LAB_1001d6a8;
    }
    if (param_4 == 0x16) {
      uVar16 = 0xb00000009;
      uVar14 = 0xb0000000b;
      goto LAB_1001d6a8;
    }
    if (param_4 != 0x1c) goto LAB_1001d6a0;
    *(undefined8 *)(param_1 + 0x3c) = 0x1e0000001b;
    *(undefined8 *)(param_1 + 0x44) = 0x1c0000001c;
    *(undefined8 *)(param_1 + 0x4c) = 0x1800000017;
    *(undefined8 *)(param_1 + 0x54) = 0x1800000018;
  }
  iVar15 = 0;
  uVar13 = 0;
  iVar8 = -0x7fbfdff0;
  do {
    iVar1 = uVar13 * 4;
    uVar13 = uVar13 + 1;
    iVar15 = iVar15 + *(int *)(*(int *)(param_1 + 0x1c) + iVar1) * iVar8;
    iVar8 = iVar8 + -0x5bd643d2;
  } while (uVar13 < 0x3f);
  if (iVar15 == -0x3fb89a74) {
    *(int *)(param_1 + 0xcf1c) = *(int *)(param_1 + 0xcf1c) + 1;
  }
  FUN_100788b0(local_68,uVar12,param_1);
  if ((*param_2 == 5) || (uVar12 = 0xc000, *param_2 != 6)) {
    uVar12 = 0xb000;
  }
  piVar2 = (int *)(param_1 + 0x34);
  uVar11 = FUN_10085b60(*(undefined4 *)(param_1 + 0xcf20),*piVar2,uVar12);
  uVar9 = DAT_100d1a70;
  if ((uVar11 & 1) != 0) {
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0xcf20) + *piVar2 * 0x28 + 0x18;
    *(int *)(param_1 + 0xcf24) = *(int *)(param_1 + 0xcf20) + *piVar2 * 0x1700 + 0x6c0;
    uVar11 = FUN_1007d090(uVar11,uVar9,1,&DAT_100ca534,param_1 + 0xd044);
    if ((uVar11 & 1) != 0) {
      uVar11 = FUN_1007d090(uVar11,DAT_100d1a70,0x28,&DAT_100ca480,param_1 + 0xcfa4);
      if ((uVar11 & 1) != 0) {
        if ((DAT_100d1ba8 & 1) == 0) {
          DAT_100d1ba8 = DAT_100d1ba8 | 1;
          lRam100d1978 = (ulonglong)uStack_84 << 0x20;
          _DAT_100d1970 = 2;
          lRam100d198c = (ulonglong)uStack_84 << 0x20;
          DAT_100d1980 = 0;
          _DAT_100d1984 = 3;
          DAT_100d1994 = 5;
          lRam100d19a0 = (ulonglong)uStack_84 << 0x20;
          _DAT_100d1998 = 0x100000003;
          DAT_100d19a8 = 5;
          lRam100d19b4 = (ulonglong)uStack_84 << 0x20;
          _DAT_100d19ac = 0x200000003;
          DAT_100d19bc = 5;
          lRam100d19c8 = (ulonglong)uStack_84 << 0x20;
          _DAT_100d19c0 = 0x300000003;
          DAT_100d19d0 = 5;
          lRam100d19dc = (ulonglong)uStack_84 << 0x20;
          _DAT_100d19d4 = 0x400000003;
          DAT_100d19e4 = 5;
          uRam100d19f0 = CONCAT44(uStack_84,&DAT_100ca4d0);
          _DAT_100d19e8 = 0x100000000;
          DAT_100d19f8 = 5;
          DAT_100d19fc = 0x100000001;
          DAT_100d1a04 = 0x200000000;
          DAT_100d1a0c = 5;
        }
        uVar9 = (*pcVar4)();
        uVar11 = (*extraout_w11_00)(uVar9,*piVar2,1,&DAT_100ca520,0);
        *(int *)(param_1 + 0xcf2c) = (int)uVar11;
        if ((int)uVar11 != 0) {
          *(undefined4 *)(param_1 + 0xcf4c) = 0xffffffff;
          *(undefined8 *)(param_1 + 0xcf5c) = 0x300000000;
          *(undefined8 *)(param_1 + 0xcf94) = 1;
          puVar10 = (undefined4 *)FUN_1009ec20(8);
          *(undefined4 **)(param_1 + 0xd048) = puVar10;
          if (puVar10 != (undefined4 *)0x0) {
            *puVar10 = &PTR_s_POSITION_100ca4e8;
            *(undefined4 *)(*(int *)(param_1 + 0xd048) + 4) = 2;
            iVar8 = FUN_1007d578(*(int *)(param_1 + 0xcf20) + 0x520,*piVar2,0x40000,0,1);
            *(int *)(param_1 + 0xcf28) = iVar8;
            if (iVar8 != 0) {
              cVar6 = FUN_10035618(param_1);
              if (cVar6 == '\0') {
                FUN_1009ecc0(*(undefined4 *)(param_1 + 0xcf28),4);
                *(undefined4 *)(param_1 + 0xcf28) = 0;
              }
              else {
                FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x134c),
                             *(undefined4 *)(param_1 + 0xcf28),0,1,0);
                FUN_100881d0(*(int *)(*(int *)(param_1 + 0xcf24) + 0x134c) + 4,0);
                iVar8 = 0;
                if (*(int *)(param_1 + 0xcf20) != 0) {
                  iVar8 = *(int *)(param_1 + 0xcf20) + 0x520;
                }
                iVar8 = FUN_100821f0(iVar8,*piVar2,*(int *)(param_1 + 0xcf24) + 0x1350,0xc0,0);
                *(int *)(param_1 + 0xcfa0) = iVar8;
                if (iVar8 != 0) {
                  iVar15 = *(int *)(param_1 + 0xcf20);
                  iVar8 = 0;
                  if (iVar15 != 0) {
                    iVar8 = iVar15 + 0x508;
                  }
                  iVar1 = 0;
                  if (iVar15 != 0) {
                    iVar1 = iVar15 + 0x520;
                  }
                  iVar8 = FUN_100821f0(iVar1,*piVar2,*(int *)(param_1 + 0xcf24) + 0x13b0,0x4000,
                                       iVar8);
                  *(int *)(param_1 + 0xcf9c) = iVar8;
                  if (iVar8 != 0) {
                    FUN_10035858(param_1);
                    uVar9 = *(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1618);
                    *(undefined4 *)(param_1 + 0xd090) = *(undefined4 *)(param_1 + 0xcf20);
                    *(int *)(param_1 + 0xd094) = *piVar2;
                    *(undefined4 *)(param_1 + 0xd05c) = *(undefined4 *)(param_1 + 0xcf20);
                    *(int *)(param_1 + 0xd060) = *piVar2;
                    *(undefined4 *)(param_1 + 0xd098) = uVar9;
                    *(undefined4 *)(param_1 + 0xd07c) = 0;
                    uVar9 = (*(code *)PTR_FUN_100c9080)(0,0,0,0);
                    iVar8 = *piVar2;
                    iVar15 = *(int *)(param_1 + 0xcf20);
                    *(undefined4 *)(param_1 + 0xd080) = uVar9;
                    uVar11 = FUN_1007be08(FUN_1007c0e0);
                    if ((uVar11 & 1) == 0) {
                      *(undefined8 *)(iVar15 + iVar8 * 0x28 + 0x38) = 0;
                    }
                    (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + 0xcf20) + 0x4a0);
                    return 1;
                  }
                  iVar8 = *(int *)(param_1 + 0xcfa0);
                  if (iVar8 != 0) {
                    FUN_10082060(iVar8);
                    FUN_1009ecc0(iVar8,0x78);
                  }
                  *(undefined4 *)(param_1 + 0xcfa0) = 0;
                }
              }
            }
            FUN_1009ecc0(*(undefined4 *)(param_1 + 0xcf28),4);
            *(undefined4 *)(param_1 + 0xcf28) = 0;
          }
          uVar9 = (*pcVar4)();
          uVar11 = (*extraout_w11_01)(uVar9);
          *(undefined4 *)(param_1 + 0xcf2c) = 0;
        }
      }
      uVar12 = FUN_1007d258(uVar11,1,param_1 + 0xd044);
      FUN_1007d258(uVar12,0x28,param_1 + 0xcfa4);
    }
    FUN_10086140(*(undefined4 *)(param_1 + 0xcf20),*piVar2);
  }
  (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + 0xcf20) + 0x4a0);
LAB_1001db90:
  iVar8 = *(int *)(param_1 + 0xcf20);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (iVar8 != 0) {
    piVar2 = (int *)(iVar8 + 8);
    do {
      iVar15 = *piVar2;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(ZEXT48(piVar2),0x10);
      if (bVar3) {
        *piVar2 = iVar15 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar15 + -1 == 0) {
      if (*(short *)(iVar8 + 0xc) != 0) {
        uVar9 = (*(code *)PTR_FUN_100c90dc)(0);
        (*(code *)PTR_FUN_100c92fc)(*(short *)(iVar8 + 0xc),uVar9);
        iVar15 = *(int *)(iVar8 + 0x10);
        if (iVar15 != 0) {
          (*(code *)PTR_FUN_100c90b8)(iVar15);
          *(int *)(iVar8 + 0x10) = 0;
        }
      }
      (*pcVar4)();
      (*extraout_w11_02)(iVar8);
    }
  }
  *(undefined4 *)(param_1 + 0xcf20) = 0;
  return 0;
}

