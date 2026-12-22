/*
 * FUN_100d7c20 at 100d7c20
 * undefined FUN_100d7c20(void)
 * Address ranges: 100d7c20-100d7fb7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d7c20(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  undefined8 uVar12;
  int iVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 local_58;
  undefined1 local_57;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  
  puVar1 = (undefined4 *)(param_1 + 0xe0);
  puVar2 = (undefined4 *)(param_1 + 0x40);
  iVar13 = FUN_1012ec48(*puVar2,*puVar1);
  if ((iVar13 == 0) || (iVar13 == *(int *)(param_1 + 0xcc))) {
    iVar13 = *(int *)(param_1 + 200);
    local_4c = *(undefined4 *)(iVar13 + 0xde);
    uStack_50 = *(undefined4 *)(iVar13 + 0xda);
    local_58 = *(undefined1 *)(iVar13 + 0x26);
    local_60 = *(undefined4 *)(&DAT_1018a9d8 + *(int *)(iVar13 + 0xce) * 4);
    local_54 = 0;
    local_90 = *(undefined4 *)(param_1 + 0xcc);
    uStack_8c = *(undefined4 *)(param_1 + 0x10);
    uStack_6c = *(undefined4 *)(&DAT_1018a9f0 + *(int *)(iVar13 + 0x1c) * 4);
    local_88 = *puVar1;
    uStack_84 = *(undefined4 *)(param_1 + 0xec);
    local_80 = *(undefined4 *)(param_1 + 0xf0);
    uStack_7c = *(undefined4 *)(param_1 + 0xd8);
    local_78 = *(undefined4 *)(param_1 + 0xdc);
    uStack_74 = *(undefined4 *)(param_1 + 0xf4);
    local_70 = *(undefined4 *)(param_1 + 0xf8);
    uStack_64 = *(undefined4 *)(param_1 + 0xfc);
    local_68 = 0;
    uStack_5c = *(undefined4 *)(param_1 + 0x100);
    local_57 = *(int *)(iVar13 + 0x18) == 1;
    iVar13 = FUN_1012d798(*puVar2,&local_90);
    piVar3 = (int *)(param_1 + 0xe4);
    *piVar3 = iVar13;
    pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar13 != 0) {
      if (param_2 != (int *)0x0) {
        piVar4 = (int *)(param_1 + 0xe8);
        iVar13 = 0;
        if (*param_2 != 0) {
          iVar13 = *param_2 + -0xc0;
        }
        *piVar4 = iVar13;
        if (((char)param_2[3] == '\0') && (iVar13 != 0)) {
          uVar14 = (*pcVar11)();
          iVar13 = (*extraout_w11)(uVar14);
          if ((((iVar13 == 1) && (iVar13 = *piVar4, *(int *)(iVar13 + 0x24) == 1)) &&
              ((piVar5 = (int *)param_2[1], piVar5 == (int *)0x0 ||
               ((((*piVar5 == 0 && (piVar5[1] == 0)) && (*(int *)(iVar13 + 0x14) == piVar5[2])) &&
                (*(int *)(iVar13 + 0x18) == piVar5[3])))))) &&
             ((piVar5 = (int *)param_2[2], piVar5 == (int *)0x0 ||
              (((*piVar5 == 0 && (piVar5[1] == 0)) &&
               ((*(int *)(*piVar3 + 0x10) == piVar5[2] && (*(int *)(*piVar3 + 0x14) == piVar5[3]))))
              )))) goto LAB_100d7ecc;
        }
        *piVar4 = 0;
        uVar15 = FUN_1012e7f0(*puVar2,*piVar3,1);
        if ((uVar15 & 1) == 0) {
          FUN_1012e890(*puVar2,*puVar1,0);
          goto LAB_100d7eac;
        }
      }
LAB_100d7ecc:
      iVar13 = *piVar3;
      iVar6 = *(int *)(iVar13 + 0xd7c);
      if (iVar6 != 0) {
        uVar14 = *(undefined4 *)(iVar13 + 0xd84);
        uVar7 = *(undefined4 *)(&DAT_1018a9c8 + *(int *)(iVar13 + 0x2c) * 4);
        uVar8 = *(undefined4 *)(iVar13 + 0xd88);
        FUN_100cb560(param_1 + 0x48,1,1);
        *(int *)(param_1 + 0x54) = iVar6;
        *(undefined4 *)(param_1 + 0x60) = uVar14;
        *(undefined4 *)(param_1 + 100) = uVar8;
        *(undefined4 *)(param_1 + 0x7c) = uVar7;
        (*pcVar11)();
        (*extraout_w11_00)(iVar6);
        *(undefined2 *)(param_1 + 0x80) = 0x101;
      }
      iVar13 = *piVar3;
      uVar9 = *(uint *)(iVar13 + 0x18);
      if (uVar9 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100d7f80);
        (*(code *)uVar12)();
      }
      uVar10 = 0;
      if (uVar9 != 0) {
        uVar10 = *(uint *)(iVar13 + 0x10) / uVar9;
      }
      *(uint *)(param_1 + 0x14) = uVar10;
      uVar9 = *(uint *)(iVar13 + 0x1c);
      if (uVar9 != 0) {
        uVar10 = 0;
        if (uVar9 != 0) {
          uVar10 = *(uint *)(iVar13 + 0x14) / uVar9;
        }
        *(uint *)(param_1 + 0x18) = uVar10;
        return 1;
      }
                    /* WARNING: Does not return */
      uVar12 = SoftwareBreakpoint(0xf004,0x100d7fa4);
      (*(code *)uVar12)();
    }
  }
LAB_100d7eac:
  *puVar1 = 0;
  return 0;
}

