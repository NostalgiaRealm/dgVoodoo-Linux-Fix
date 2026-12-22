/*
 * FUN_10019500 at 10019500
 * undefined FUN_10019500(void)
 * Address ranges: 10019500-100198b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10019500(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  undefined8 uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  uint local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50;
  undefined1 local_4f;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  
  puVar1 = (undefined4 *)(param_1 + 0xa8);
  puVar2 = (undefined4 *)(param_1 + 0x40);
  iVar11 = FUN_10079db0(*puVar2,*puVar1);
  if ((iVar11 == 0) || (iVar11 == *(int *)(param_1 + 0x94))) {
    iVar11 = *(int *)(param_1 + 0x90);
    local_44 = *(undefined4 *)(iVar11 + 0xde);
    uStack_48 = *(undefined4 *)(iVar11 + 0xda);
    local_50 = *(undefined1 *)(iVar11 + 0x26);
    local_58 = *(undefined4 *)(&DAT_100c3818 + *(int *)(iVar11 + 0xce) * 4);
    local_4c = 0;
    local_88 = *(undefined4 *)(param_1 + 0x94);
    uStack_84 = *(undefined4 *)(param_1 + 0x10);
    uStack_64 = *(undefined4 *)(&DAT_100c3830 + *(int *)(iVar11 + 0x1c) * 4);
    local_80 = *puVar1;
    uStack_7c = *(uint *)(param_1 + 0x14);
    local_78 = *(uint *)(param_1 + 0x18);
    uStack_74 = *(undefined4 *)(param_1 + 0xa0);
    local_70 = *(undefined4 *)(param_1 + 0xa4);
    uStack_6c = *(undefined4 *)(param_1 + 0xb4);
    local_68 = *(undefined4 *)(param_1 + 0xb8);
    uStack_5c = *(undefined4 *)(param_1 + 0xbc);
    local_60 = 0;
    uStack_54 = *(undefined4 *)(param_1 + 0xc0);
    local_4f = *(int *)(iVar11 + 0x18) == 1;
    iVar11 = FUN_10078900(*puVar2,&local_88);
    piVar3 = (int *)(param_1 + 0xac);
    *piVar3 = iVar11;
    pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if (iVar11 != 0) {
      if (param_2 != (int *)0x0) {
        iVar11 = 0;
        if (*param_2 != 0) {
          iVar11 = *param_2 + -0x88;
        }
        piVar4 = (int *)(param_1 + 0xb0);
        *piVar4 = iVar11;
        if (((char)param_2[3] == '\0') && (iVar11 != 0)) {
          uVar12 = (*pcVar9)();
          iVar11 = (*extraout_w11)(uVar12);
          if ((((iVar11 == 1) && (iVar11 = *piVar4, *(int *)(iVar11 + 0x24) == 1)) &&
              ((piVar5 = (int *)param_2[1], piVar5 == (int *)0x0 ||
               ((((*piVar5 == 0 && (piVar5[1] == 0)) && (*(int *)(iVar11 + 0x14) == piVar5[2])) &&
                (*(int *)(iVar11 + 0x18) == piVar5[3])))))) &&
             ((piVar5 = (int *)param_2[2], piVar5 == (int *)0x0 ||
              (((*piVar5 == 0 && (piVar5[1] == 0)) &&
               ((*(int *)(*piVar3 + 0x10) == piVar5[2] && (*(int *)(*piVar3 + 0x14) == piVar5[3]))))
              )))) goto LAB_100197c0;
        }
        *piVar4 = 0;
        uVar14 = FUN_10079958(*puVar2,*piVar3,1);
        if ((uVar14 & 1) == 0) {
          FUN_100799f8(*puVar2,*puVar1,0);
          goto LAB_1001979c;
        }
      }
LAB_100197c0:
      iVar11 = *piVar3;
      if ((*(int *)(iVar11 + 0xd80) != 0) && (iVar6 = *(int *)(iVar11 + 0xd78), iVar6 != 0)) {
        piVar4 = (int *)(param_1 + 0x60);
        uVar12 = *(undefined4 *)(iVar11 + 0xd70);
        if (*piVar4 == 0) {
          puVar13 = (undefined8 *)FUN_1009ed10(0x1c);
          *piVar4 = (int)puVar13;
          if (puVar13 != (undefined8 *)0x0) {
            puVar13[1] = 0;
            *puVar13 = 0;
            puVar13[2] = 0;
            *(undefined4 *)(puVar13 + 3) = 0;
          }
        }
        *(undefined4 *)(param_1 + 0x54) = uVar12;
        *(int *)*piVar4 = iVar6;
        (*pcVar9)();
        (*extraout_w11_00)(iVar6);
        (*pcVar9)();
        (*extraout_w11_01)(uVar12);
      }
      iVar11 = *piVar3;
      uVar7 = *(uint *)(iVar11 + 0x18);
      if (uVar7 != 0) {
        uVar8 = 0;
        if (uVar7 != 0) {
          uVar8 = *(uint *)(iVar11 + 0x10) / uVar7;
        }
        *(uint *)(param_1 + 0x14) = uVar8;
        uVar7 = *(uint *)(iVar11 + 0x1c);
        if (uVar7 != 0) {
          uVar8 = 0;
          if (uVar7 != 0) {
            uVar8 = *(uint *)(iVar11 + 0x14) / uVar7;
          }
          *(uint *)(param_1 + 0x18) = uVar8;
          return 1;
        }
                    /* WARNING: Does not return */
        uVar10 = SoftwareBreakpoint(0xf004,0x100198a8);
        (*(code *)uVar10)();
      }
                    /* WARNING: Does not return */
      uVar10 = SoftwareBreakpoint(0xf004,0x10019888);
      (*(code *)uVar10)();
    }
  }
LAB_1001979c:
  *puVar1 = 0;
  return 0;
}

