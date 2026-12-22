/*
 * FUN_18009049c at 18009049c
 * undefined8 __fastcall FUN_18009049c(longlong param_1)
 * Address ranges: 18009049c-180090969
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18009049c(longlong param_1)

{
  uint *puVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined7 uVar10;
  undefined8 *puVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  longlong lVar9;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  undefined1 uVar17;
  longlong lVar18;
  bool bVar19;
  undefined4 local_a8;
  int local_a4;
  int local_9c;
  longlong local_88;
  uint uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong uVar7;
  
  uVar5 = *(int *)(param_1 + 0x44) - 3;
  uVar7 = (ulonglong)uVar5;
  puVar1 = (uint *)(param_1 + 0x2c);
  if (uVar5 < 3) {
    uVar7 = (ulonglong)*(uint *)(&DAT_1800fca90 + (ulonglong)*puVar1 * 4);
    if (*(uint *)(*(longlong *)(param_1 + 0x110) + 0x1cf54) <=
        *(uint *)(&DAT_1800fca90 + (ulonglong)*puVar1 * 4)) goto LAB_180090630;
LAB_180090535:
    uVar10 = (undefined7)(uVar7 >> 8);
    cVar4 = '\x01';
    uVar17 = 0;
  }
  else {
    if (((((((*puVar1 != 0x17) && (*puVar1 != 0x18)) && (*puVar1 != 0x19)) &&
          ((*puVar1 != 0x16 && (*puVar1 != 0x1a)))) &&
         ((*puVar1 != 0x1b && ((*puVar1 != 0x1c && (*puVar1 != 0x1d)))))) && (*puVar1 != 0x1e)) &&
       ((*puVar1 != 0x1f && (*puVar1 != 0x15)))) goto LAB_180090535;
LAB_180090630:
    uVar7 = *(ulonglong *)(param_1 + 0x50);
    if ((*(int *)((ulonglong)*(uint *)(param_1 + 0x20) * 0x18c0 + 0x6cc + uVar7) == 0xa000) ||
       (((*(float *)(param_1 + 0x240) != 1.0 || (*(float *)(param_1 + 0x244) != 1.0)) ||
        (*(int *)(param_1 + 0x178) != 1)))) goto LAB_180090535;
    uVar10 = (undefined7)(uVar7 >> 8);
    cVar4 = '\0';
    uVar17 = 1;
  }
  *(char *)(param_1 + 0x24a) = cVar4;
  if (cVar4 != '\0') {
    iVar14 = 0;
    lVar18 = 0x38;
    lVar13 = 0x38;
    if (*(int *)(param_1 + 0x38) == 0) {
      lVar13 = 0x30;
    }
    FUN_18008d848((longlong *)(param_1 + 0x118),*(uint *)(lVar13 + param_1),
                  *(uint *)(param_1 + 0x34));
    uVar5 = 0x38;
    if (*(int *)(param_1 + 0x38) == 0) {
      uVar5 = 0x30;
    }
    FUN_18008d848((longlong *)(param_1 + 0x200),*(uint *)((ulonglong)uVar5 + param_1),
                  *(uint *)(param_1 + 0x34));
    uStack_80 = *(uint *)(param_1 + 0x20);
    lVar13 = *(longlong *)(param_1 + 0x50);
    lVar16 = (ulonglong)uStack_80 * 0x18c0;
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_78 = lVar13 + 0x6b0 + lVar16;
    uStack_70 = 0;
    local_88 = lVar13;
    if (*(int *)(param_1 + 0x44) - 3U < 3) {
      uVar5 = *(uint *)(param_1 + 0x2c);
      uVar11 = *(uint *)(*(longlong *)(param_1 + 0x110) + 0x1cf54);
      if (*(uint *)(&DAT_1800fca90 + (ulonglong)uVar5 * 4) < uVar11) {
        if (uVar11 == 0x10) {
          uVar5 = 0x22;
        }
        else if (uVar11 == 0x18) {
          uVar5 = 0x23;
        }
        else if (uVar11 == 0x20) {
          uVar5 = 0x26;
        }
      }
      puVar8 = FUN_1800ab704((undefined8 *)&local_a8,uVar5);
      uVar5 = 0x48;
      iVar15 = *(int *)((longlong)puVar8 + 4);
      if (*(int *)(lVar13 + 0x6cc + lVar16) == 0xa000) {
        uVar5 = 0x40;
        iVar6 = iVar14;
        if (*(int *)(param_1 + 0x178) == 1) {
          uVar5 = 0x48;
          iVar6 = *(int *)((longlong)puVar8 + 4);
        }
        iVar15 = iVar14;
        if (*(int *)(param_1 + 0x34) == 1) {
          iVar15 = iVar6;
        }
      }
      cVar4 = FUN_18008d4ec(&local_88,*(undefined4 *)(param_1 + 0x170),
                            *(undefined4 *)(param_1 + 0x174),*(uint *)(param_1 + 0x30),
                            *(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x178),
                            *(undefined4 *)puVar8,iVar15,0,*(int *)(puVar8 + 2),0,uVar5,0,
                            -(uint)(*(uint *)(param_1 + 0x34) != 1) & 4,0,'\0','\x01');
      uVar10 = extraout_var;
      if (cVar4 == '\0') goto LAB_180090953;
      plVar2 = (longlong *)(param_1 + 0x60);
      FUN_1800901bc(param_1,(longlong)plVar2,(longlong)&local_88);
      FUN_18008d848(plVar2,1,1);
      *plVar2 = local_88;
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(uStack_7c,uStack_80);
      *(longlong *)(param_1 + 0x70) = local_78;
      *(undefined8 *)(param_1 + 0x78) = uStack_70;
      *(undefined8 *)(param_1 + 0x80) = local_68;
      *(undefined8 *)(param_1 + 0x88) = uStack_60;
      *(undefined8 *)(param_1 + 0x90) = local_58;
      *(undefined8 *)(param_1 + 0x98) = uStack_50;
      uVar10 = extraout_var_00;
    }
    else {
      FUN_1800abcec(param_1,(undefined8 *)&local_a8);
      if (*(char *)(param_1 + 0x248) != '\0') {
        bVar19 = *(int *)(param_1 + 0x2c) != 0x15;
        lVar3 = *(longlong *)(param_1 + 8);
        lVar9 = 0x90;
        if (bVar19) {
          lVar9 = 0x80;
        }
        local_9c = *(int *)(lVar3 + lVar9);
        uVar5 = 0x8c;
        if (bVar19) {
          uVar5 = 0x7c;
        }
        local_a4 = *(int *)(lVar3 + (ulonglong)uVar5);
        uVar5 = 0x88;
        if (bVar19) {
          uVar5 = 0x78;
        }
        local_a8 = *(undefined4 *)(lVar3 + (ulonglong)uVar5);
      }
      if (*(int *)(param_1 + 0x38) == 0) {
        lVar18 = 0x30;
      }
      uVar11 = 1;
      uVar5 = *(uint *)(lVar18 + param_1);
      if ((uVar5 < 2) && (uVar12 = *(uint *)(param_1 + 0x34), uVar12 < 2)) {
        uVar11 = *(uint *)(param_1 + 0x178);
      }
      else {
        uVar12 = *(uint *)(param_1 + 0x34);
        *(undefined4 *)(param_1 + 0x178) = 1;
      }
      if ((*(int *)(lVar13 + 0x6cc + lVar16) == 0xa000) &&
         (uVar12 = *(uint *)(param_1 + 0x34), uVar12 != 1)) {
        local_a4 = iVar14;
      }
      cVar4 = FUN_18008d4ec(&local_88,*(undefined4 *)(param_1 + 0x170),
                            *(undefined4 *)(param_1 + 0x174),uVar5,uVar12,uVar11,local_a8,local_a4,
                            local_9c,0,0,0x28,0,-(uint)(uVar12 != 1) & 4,0,'\0','\0');
      uVar10 = extraout_var_01;
      if (cVar4 == '\0') goto LAB_180090953;
      plVar2 = (longlong *)(param_1 + 0x60);
      FUN_1800901bc(param_1,(longlong)plVar2,(longlong)&local_88);
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(longlong *)(param_1 + 0x180) = *plVar2;
        *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(param_1 + 400) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x198) = *(undefined8 *)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x1a0) = *(undefined8 *)(param_1 + 0x80);
        *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_1 + 0x88);
        *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x90);
        *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_1 + 0x98);
        uVar10 = extraout_var_02;
        if (*(longlong *)(param_1 + 0xb8) != 0) {
          FUN_18009096c(param_1);
          uVar10 = extraout_var_03;
        }
      }
      else {
        FUN_18008d848(plVar2,*(uint *)(param_1 + 0x3c),*(uint *)(param_1 + 0x34));
        uVar10 = extraout_var_04;
      }
      *plVar2 = local_88;
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(uStack_7c,uStack_80);
      *(uint *)(param_1 + 0x3c) = uVar5;
      *(longlong *)(param_1 + 0x70) = local_78;
      *(undefined8 *)(param_1 + 0x78) = uStack_70;
      *(undefined8 *)(param_1 + 0x80) = local_68;
      *(undefined8 *)(param_1 + 0x88) = uStack_60;
      *(undefined8 *)(param_1 + 0x90) = local_58;
      *(undefined8 *)(param_1 + 0x98) = uStack_50;
    }
    uVar17 = 1;
  }
LAB_180090953:
  return CONCAT71(uVar10,uVar17);
}

