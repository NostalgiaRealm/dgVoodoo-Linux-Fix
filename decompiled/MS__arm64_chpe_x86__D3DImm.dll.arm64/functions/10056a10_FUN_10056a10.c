/*
 * FUN_10056a10 at 10056a10
 * undefined FUN_10056a10(void)
 * Address ranges: 10056a10-10057217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10056a10(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  code *extraout_w11_18;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_80 [4];
  int *local_7c;
  int *local_78;
  int *local_74;
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [40];
  
  FUN_1009e290(auStack_70);
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x100);
  iVar9 = -0x7789fffb;
  if (*(char *)piVar1 != '\0') goto LAB_100571d4;
  piVar2 = (int *)(param_1 + 0xa70);
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar7 = (*extraout_w11)(uVar8);
  if ((cVar7 == '\0') ||
     (iVar9 = FUN_100896b0(param_2,*(undefined4 *)(param_1 + 0xa58),0x10), iVar9 != 0)) {
    iVar9 = -0x7ff8ffa9;
    uVar8 = (*pcVar6)();
    cVar7 = (*extraout_w11_00)(uVar8);
    if ((cVar7 != '\0') ||
       (iVar10 = FUN_100896b0(param_2,*(int *)(param_1 + 0xa58) + 0x10,0x10), iVar10 != 0))
    goto LAB_100571d4;
  }
  uVar8 = (*pcVar6)();
  iVar9 = (*extraout_w11_01)(uVar8);
  uVar8 = (*pcVar6)();
  (*extraout_w11_02)(uVar8);
  puVar3 = (uint *)(param_1 + 0xa8c);
  piVar4 = (int *)(iVar9 + 0x16c);
  *puVar3 = 0;
  uVar15 = 0;
  if (*(char *)*piVar4 != -1) {
    uVar15 = 0;
    do {
      uVar15 = uVar15 + 1;
      *puVar3 = uVar15;
    } while (*(char *)(uVar15 + *piVar4) != -1);
  }
  uVar16 = 0;
  uVar17 = extraout_x1;
  piVar5 = piVar2;
  if (uVar15 != 0) {
    do {
      local_74 = piVar2;
      local_78 = piVar1;
      local_7c = piVar5;
      iVar9 = param_1 + uVar16 * 0x6c;
      *(undefined8 *)(iVar9 + 0xaa0) = 0;
      *(undefined8 *)(iVar9 + 0xa98) = 0;
      *(undefined8 *)(iVar9 + 0xab0) = 0;
      *(undefined8 *)(iVar9 + 0xaa8) = 0;
      *(undefined8 *)(iVar9 + 0xac0) = 0;
      *(undefined8 *)(iVar9 + 0xab8) = 0;
      *(undefined8 *)(iVar9 + 0xad0) = 0;
      *(undefined8 *)(iVar9 + 0xac8) = 0;
      *(undefined8 *)(iVar9 + 0xae0) = 0;
      *(undefined8 *)(iVar9 + 0xad8) = 0;
      *(undefined8 *)(iVar9 + 0xaf0) = 0;
      *(undefined8 *)(iVar9 + 0xae8) = 0;
      *(undefined4 *)(iVar9 + 0xaf8) = 0;
      *(undefined8 *)(iVar9 + 0xa90) = 0x10010000006c;
      *(undefined4 *)(param_1 + (uVar16 + 0x1a) * 0x6c) = 0x1000;
      uVar8 = (*pcVar6)(*local_7c,uVar17,*(undefined1 *)(*piVar4 + uVar16));
      puVar11 = (undefined8 *)(*extraout_w11_03)(uVar8,auStack_68);
      uVar16 = uVar16 + 1;
      uVar19 = *puVar11;
      uVar18 = puVar11[3];
      uVar17 = puVar11[2];
      *(undefined8 *)(iVar9 + 0xae0) = puVar11[1];
      *(undefined8 *)(iVar9 + 0xad8) = uVar19;
      *(undefined8 *)(iVar9 + 0xaf0) = uVar18;
      *(undefined8 *)(iVar9 + 0xae8) = uVar17;
      uVar17 = extraout_x1_00;
      piVar2 = local_74;
      piVar1 = local_78;
      piVar5 = local_7c;
    } while (uVar16 < *puVar3);
  }
  iVar9 = -0x7fffbffb;
  iVar10 = FUN_10005920();
  piVar4 = (int *)(param_1 + 0x9cc);
  *piVar4 = iVar10;
  if (iVar10 == 0) goto LAB_100571d4;
  iVar10 = FUN_100895c0(0x4000);
  local_78 = (int *)(param_1 + 0x1674);
  *local_78 = iVar10;
  if (iVar10 != 0) {
    uVar8 = *(undefined4 *)(*(int *)(*(int *)(*piVar2 + 0xc) + 0x94) + 8);
    uVar12 = (*pcVar6)();
    iVar10 = (*extraout_w11_04)(uVar12);
    if (iVar10 == 0) {
      uVar12 = (*pcVar6)();
      uVar12 = (*extraout_w11_06)(uVar12);
      uVar8 = FUN_1001a270(uVar12,uVar8);
LAB_10056d38:
      *(undefined4 *)(param_1 + 0x14) = uVar8;
    }
    else if (iVar10 == 1) {
      uVar12 = (*pcVar6)();
      uVar12 = (*extraout_w11_05)(uVar12);
      uVar8 = FUN_1002b6a0(uVar12,uVar8);
      goto LAB_10056d38;
    }
    piVar2 = (int *)(param_1 + 0x14);
    if (*piVar2 != 0) {
      *(undefined1 *)(*piVar2 + 0xc) = 0;
      local_74 = (int *)(param_1 + 0x9d8);
      *(undefined1 *)local_74 = 0;
      piVar5 = (int *)(param_1 + 0xa58);
      *(undefined4 *)(*piVar2 + 4) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x9d0) = 0xffffffff;
      *(undefined4 *)(*piVar2 + 8) = 0xff000000;
      *(undefined4 *)(param_1 + 0x9d4) = 0xff000000;
      *(bool *)(*piVar2 + 0xd) = *(char *)(*piVar5 + 0x21) == '\0';
      uVar8 = (*pcVar6)();
      iVar10 = (*extraout_w11_07)(uVar8);
      local_7c = (int *)(param_1 + 0xa60);
      *(undefined1 *)(*piVar2 + 0xe) = *(undefined1 *)(iVar10 + 0x95e);
      iVar10 = FUN_100896b0(local_7c,&DAT_100a44d0,0x10);
      if (iVar10 != 0) {
        *(undefined1 *)(*piVar2 + 0xc) = 1;
        *(undefined1 *)local_74 = 1;
      }
      uVar8 = (*pcVar6)();
      cVar7 = (*extraout_w11_08)(uVar8,auStack_80);
      if (cVar7 != '\0') {
        FUN_100033a0(param_1);
        FUN_10003410(param_1);
        FUN_100034b0(param_1);
        FUN_10003610(param_1);
        FUN_10003730(param_1);
        *(undefined8 *)(param_1 + 0x120) = 0;
        *(undefined8 *)(param_1 + 0x118) = 0;
        *(undefined8 *)(param_1 + 0x130) = 0;
        *(undefined8 *)(param_1 + 0x128) = 0;
        *(undefined8 *)(param_1 + 0x140) = 0;
        *(undefined8 *)(param_1 + 0x138) = 0;
        *(undefined4 *)(param_1 + 0x10c) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x104) = 0x3f800000;
        *(undefined8 *)(param_1 + 0x110) = 0;
        FUN_10054c60(param_1);
        uVar8 = (*pcVar6)(*piVar2,param_1 + 0x2c);
        (*extraout_w11_09)(uVar8);
        puVar13 = (undefined4 *)(param_1 + 0x210);
        uVar8 = (*pcVar6)();
        (*extraout_w11_10)(uVar8,*puVar13);
        puVar14 = (undefined1 *)(param_1 + 0x226);
        uVar8 = (*pcVar6)();
        (*extraout_w11_11)(uVar8,*puVar14);
        uVar8 = (*pcVar6)();
        (*extraout_w11_12)(uVar8,0);
        uVar8 = (*pcVar6)();
        iVar10 = (*extraout_w11_13)(uVar8);
        puVar14 = (undefined1 *)(iVar10 + 0x7e9);
        uVar8 = (*pcVar6)();
        (*extraout_w11_14)(uVar8,*puVar14);
        puVar14 = (undefined1 *)(*piVar5 + 0x134);
        uVar8 = (*pcVar6)();
        (*extraout_w11_15)(uVar8,*puVar14);
        iVar10 = FUN_100896b0(local_7c,&DAT_100a44a0,0x10);
        if ((iVar10 == 0) || (iVar10 = FUN_100896b0(local_7c,&DAT_100a44b0,0x10), iVar10 == 0)) {
          uVar8 = 7;
          if (*(int *)(*piVar5 + 0x30) != 1) {
            uVar8 = 2;
          }
          FUN_10055d10(param_1,0x15,uVar8);
        }
        *(undefined8 *)(param_1 + 0x1f0) = 0xfff00000000;
        *(undefined4 *)(param_1 + 0x1f8) = 0x45000000;
        *(undefined4 *)(param_1 + 0x1fc) = 0;
        *(undefined4 *)(param_1 + 0x200) = 0x45000000;
        *(undefined8 *)(param_1 + 0x204) = 0;
        *(undefined4 *)(param_1 + 0x20c) = 0;
        *(undefined2 *)(param_1 + 0x1754) = 0x101;
        *(undefined1 *)(param_1 + 0xa85) = 0;
        puVar14 = (undefined1 *)(*piVar5 + 0x20);
        uVar8 = (*pcVar6)();
        (*extraout_w11_16)(uVar8,*puVar14);
        iVar10 = *(int *)(param_1 + 0x18);
        if (iVar10 == 0) {
          iVar9 = 0;
        }
        else {
          iVar10 = FUN_10055000(param_1,iVar10,*(undefined4 *)(param_1 + 0x28));
          if (-1 < iVar10) {
            cVar7 = FUN_10005190(param_1,*(int *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x28),1,
                                 1);
            iVar10 = 0;
            if (cVar7 == '\0') {
              iVar10 = iVar9;
            }
          }
          iVar9 = iVar10;
          if (iVar9 < 0) {
            uVar8 = (*pcVar6)();
            (*extraout_w11_17)(uVar8);
            goto LAB_10057184;
          }
        }
        FUN_1004eef0(param_1);
        *(char *)piVar1 = '\x01';
        goto LAB_100571d4;
      }
LAB_10057184:
      uVar8 = (*pcVar6)();
      (*extraout_w11_18)(uVar8);
      *piVar2 = 0;
    }
    piVar1 = local_78;
    FUN_100895e0(*local_78);
    *piVar1 = 0;
  }
  FUN_100895f0(*(undefined4 *)(*piVar4 + -4));
  *piVar4 = 0;
LAB_100571d4:
  FUN_1009e1e0(auStack_70);
  return iVar9;
}

