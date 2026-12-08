/*
 * FUN_100b5390 at 100b5390
 * undefined FUN_100b5390(void)
 * Address ranges: 100b5390-100b591b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100b5390(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  undefined8 extraout_x1;
  undefined8 uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  int *piVar14;
  uint uStack_54;
  
  uVar10 = DAT_10176b50;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar9 = FUN_1010da08(uVar10,&PTR_s_DGD3D12ROOT_1016e170,0);
  piVar1 = (int *)(param_1 + 0x1cf00);
  *piVar1 = iVar9;
  if (iVar9 == 0) goto LAB_100b58ec;
  *(int *)(param_1 + 0x10) = iVar9;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 4) = param_2;
  FUN_100cb468(param_1,param_4);
  FUN_1010fa90(*piVar1,extraout_x1,param_1);
  if ((*param_2 == 5) || (uVar13 = 0xc000, *param_2 != 6)) {
    uVar13 = 0xb000;
  }
  piVar2 = (int *)(param_1 + 0x14);
  uVar12 = FUN_101265c0(*piVar1,*piVar2,uVar13);
  uVar10 = DAT_10176b50;
  if ((uVar12 & 1) != 0) {
    *(int *)(param_1 + 0x18) = *piVar1 + *piVar2 * 0x28 + 0x18;
    piVar3 = (int *)(param_1 + 0x1cf04);
    *piVar3 = *piVar1 + *piVar2 * 0x1700 + 0x6c0;
    uVar12 = FUN_10119900(uVar12,uVar10,1,&DAT_1016ffc4,param_1 + 0x1d024);
    if ((uVar12 & 1) != 0) {
      uVar12 = FUN_10119900(uVar12,DAT_10176b50,0x28,&DAT_1016ff10,param_1 + 0x1cf84);
      pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if ((uVar12 & 1) != 0) {
        if ((DAT_10176c70 & 1) == 0) {
          DAT_10176c70 = DAT_10176c70 | 1;
          lRam10176a98 = (ulonglong)uStack_54 << 0x20;
          _DAT_10176a90 = 2;
          lRam10176aac = (ulonglong)uStack_54 << 0x20;
          DAT_10176aa0 = 0;
          _DAT_10176aa4 = 3;
          DAT_10176ab4 = 5;
          lRam10176ac0 = (ulonglong)uStack_54 << 0x20;
          _DAT_10176ab8 = 0x100000003;
          DAT_10176ac8 = 5;
          lRam10176ad4 = (ulonglong)uStack_54 << 0x20;
          _DAT_10176acc = 0x200000003;
          DAT_10176adc = 5;
          lRam10176ae8 = (ulonglong)uStack_54 << 0x20;
          _DAT_10176ae0 = 0x300000003;
          DAT_10176af0 = 5;
          lRam10176afc = (ulonglong)uStack_54 << 0x20;
          _DAT_10176af4 = 0x400000003;
          DAT_10176b04 = 5;
          uRam10176b10 = CONCAT44(uStack_54,&DAT_1016ff60);
          _DAT_10176b08 = 0x100000000;
          DAT_10176b18 = 5;
          DAT_10176b1c = 0x100000001;
          DAT_10176b24 = 0x200000000;
          DAT_10176b2c = 5;
        }
        uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        uVar12 = (*extraout_w11)(uVar10,*piVar2,1,&DAT_1016ffb0,0);
        *(int *)(param_1 + 0x1cf0c) = (int)uVar12;
        if ((int)uVar12 != 0) {
          *(undefined4 *)(param_1 + 0x1cf2c) = 0xffffffff;
          *(undefined8 *)(param_1 + 0x1cf3c) = 0x300000000;
          *(undefined8 *)(param_1 + 0x1cf74) = 1;
          puVar11 = (undefined4 *)FUN_10132630(8);
          *(int *)(param_1 + 0x1d028) = (int)puVar11;
          if (puVar11 != (undefined4 *)0x0) {
            *puVar11 = &PTR_s_POSITION_1016ff78;
            *(undefined4 *)(*(int *)(param_1 + 0x1d028) + 4) = 2;
            iVar9 = FUN_10112e48(*piVar1 + 0x520,*piVar2,0x40000,0,1);
            piVar4 = (int *)(param_1 + 0x1cf08);
            *piVar4 = iVar9;
            if (iVar9 != 0) {
              cVar8 = FUN_100cba58(param_1);
              if (cVar8 == '\0') {
                FUN_101326d0(*piVar4,4);
                piVar14 = piVar4;
              }
              else {
                FUN_101141b8(*(undefined4 *)(*piVar3 + 0x134c),*piVar4,0,1,0);
                FUN_10113c90(*(int *)(*piVar3 + 0x134c) + 4,0);
                iVar9 = 0;
                if (*piVar1 != 0) {
                  iVar9 = *piVar1 + 0x520;
                }
                iVar9 = FUN_1011bee8(iVar9,*piVar2,*piVar3 + 0x1350,0xc0,0);
                piVar14 = (int *)(param_1 + 0x1cf80);
                *piVar14 = iVar9;
                if (iVar9 == 0) goto LAB_100b5864;
                iVar6 = *piVar1;
                iVar9 = 0;
                if (iVar6 != 0) {
                  iVar9 = iVar6 + 0x508;
                }
                iVar5 = 0;
                if (iVar6 != 0) {
                  iVar5 = iVar6 + 0x520;
                }
                iVar9 = FUN_1011bee8(iVar5,*piVar2,*piVar3 + 0x13b0,0x4000,iVar9);
                *(int *)(param_1 + 0x1cf7c) = iVar9;
                if (iVar9 != 0) {
                  FUN_100cbc48(param_1);
                  *(int *)(param_1 + 0x1d03c) = *piVar1;
                  *(int *)(param_1 + 0x1d040) = *piVar2;
                  *(undefined4 *)(param_1 + 0x1d05c) = 0;
                  uVar10 = (*(code *)PTR_FUN_1016d04c)(0,0,0,0);
                  iVar9 = *piVar2;
                  iVar6 = *piVar1;
                  *(undefined4 *)(param_1 + 0x1d060) = uVar10;
                  uVar12 = switchD_10123a18::caseD_10123a50(FUN_10123d20);
                  if ((uVar12 & 1) == 0) {
                    *(undefined8 *)(iVar6 + iVar9 * 0x28 + 0x38) = 0;
                  }
                  (*(code *)PTR_FUN_1016d0c0)(*piVar1 + 0x4a0);
                  return 1;
                }
                if (*piVar14 != 0) {
                  FUN_100559e0(*piVar14,1);
                }
              }
              *piVar14 = 0;
            }
LAB_100b5864:
            FUN_101326d0(*piVar4,4);
            *piVar4 = 0;
          }
          uVar10 = (*pcVar7)();
          uVar12 = (*extraout_w11_00)(uVar10);
          *(int *)(param_1 + 0x1cf0c) = 0;
        }
      }
      uVar13 = FUN_10119a28(uVar12,1,param_1 + 0x1d024);
      FUN_10119a28(uVar13,0x28,param_1 + 0x1cf84);
    }
    FUN_10127af8(*piVar1,*piVar2);
  }
  (*(code *)PTR_FUN_1016d0c0)(*piVar1 + 0x4a0);
LAB_100b58ec:
  *(int *)(param_1 + 0x10) = 0;
  FUN_1010dac0(*(undefined4 *)(param_1 + 0x1cf00));
  *piVar1 = 0;
  return 0;
}

