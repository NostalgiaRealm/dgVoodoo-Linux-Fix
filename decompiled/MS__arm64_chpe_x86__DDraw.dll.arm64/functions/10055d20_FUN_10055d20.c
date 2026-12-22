/*
 * FUN_10055d20 at 10055d20
 * undefined FUN_10055d20(void)
 * Address ranges: 10055d20-1005645b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_10055d20(int param_1,code *param_2,uint param_3,int *param_4,undefined4 *param_5,uint param_6)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  code *pcVar6;
  uint *puVar7;
  char cVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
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
  uint uVar18;
  code *local_78;
  undefined4 *local_74;
  int *local_70;
  int *local_6c;
  code *local_68;
  code *local_64;
  uint *local_60;
  undefined8 local_58;
  undefined4 local_50;
  int iStack_4c;
  int *local_48;
  undefined4 *local_44;
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_74 = (undefined4 *)(param_3 & 0xff);
  local_64 = (code *)(param_6 & 0xff);
  if ((*(uint *)(param_1 + 0x154) >> 0xb & 1) != 0) {
    *param_4 = *(int *)(param_1 + 0x174);
    *param_5 = *(undefined4 *)(param_1 + 0x160);
    return 0;
  }
  iVar11 = *(int *)(param_1 + 4);
  puVar13 = (undefined4 *)(iVar11 + 0x70);
  puVar15 = (undefined4 *)(iVar11 + 0x6c);
  local_78 = param_2;
  uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar8 = (*extraout_w11)(uVar10,*puVar15,*puVar13);
  if (cVar8 != '\0') {
    uVar17 = 0;
    if (*(uint *)(param_1 + 0x24) != 0) {
      do {
        iVar11 = *(int *)(param_1 + 0x20) + uVar17 * 0x20;
        if ((*(uint *)(iVar11 + 0x18) >> 1 & 1) != 0) {
          *(undefined1 *)(iVar11 + 0x1c) = 1;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < *(uint *)(param_1 + 0x24));
    }
  }
  iVar3 = *(int *)(param_1 + 4);
  iVar11 = 0;
  local_60 = (uint *)(iVar3 + 0x34);
  puVar13 = (undefined4 *)(iVar3 + 0x70);
  puVar15 = (undefined4 *)(iVar3 + 0x6c);
  local_70 = puVar13;
  local_6c = puVar15;
  if ((*local_60 >> 5 & 1) == 0) {
    uVar10 = (*pcVar6)();
    cVar8 = (*extraout_w11_12)(uVar10,*puVar15,*puVar13);
    if (cVar8 != '\0') {
      local_58 = 0;
      local_50 = FUN_10007080(iVar3);
      puVar14 = (undefined4 *)(iVar3 + 0xa8);
      puVar16 = (undefined4 *)(iVar3 + 0xa4);
      iStack_4c = *(ushort *)(iVar3 + 0xe) - 1;
      uVar10 = (*pcVar6)();
      cVar8 = (*extraout_w11_13)(uVar10,*puVar15,*puVar13,*puVar16,*puVar14,&local_58);
      *(char *)(iVar3 + 0xae) = cVar8;
      iVar11 = 0;
      if (cVar8 == '\0') {
        iVar11 = 2;
      }
      uVar10 = (*pcVar6)();
      (*extraout_w11_14)(uVar10,*puVar15,*puVar13,0);
    }
    *param_4 = 0;
    *param_5 = 0;
  }
  else {
    local_68 = (code *)(iVar3 + 0x24);
    piVar1 = (int *)(iVar3 + 0x20);
    if (*(int *)local_68 == 0) {
      if (*piVar1 == 0) {
        uVar10 = (*pcVar6)();
        iVar11 = (*extraout_w11_07)(uVar10,*puVar15,*puVar13,local_78,local_74,param_4,param_5);
        goto LAB_1005641c;
      }
      FUN_10007380(iVar3);
      uVar10 = (*pcVar6)();
      cVar8 = (*extraout_w11_00)(uVar10,*puVar15,*puVar13);
      if (cVar8 != '\0') {
        cVar8 = '\0';
        if (*(short *)(iVar3 + 0xc) == 1) {
          if (*(char *)(iVar3 + 0x48) == '\0') {
            local_58 = 0;
            local_50 = FUN_10007080(iVar3);
            iStack_4c = *(ushort *)(iVar3 + 0xe) - 1;
            (*pcVar6)();
            cVar8 = (*extraout_w11_02)(iVar3,&local_58);
          }
          else {
            local_78 = (code *)0x0;
            local_74 = (undefined4 *)0x0;
            (*pcVar6)();
            cVar9 = (*extraout_w11_03)(iVar3,&local_74,&local_78);
            if (cVar9 != '\0') {
              (*pcVar6)();
              (*extraout_w11_04)(iVar3,local_74,*piVar1);
              (*pcVar6)();
              (*extraout_w11_05)(iVar3);
              cVar8 = '\x01';
            }
          }
        }
        else if (*(char *)(iVar3 + 0x48) == '\0') {
          (*pcVar6)();
          cVar8 = (*extraout_w11_01)(iVar3);
        }
        iVar11 = 0;
        if (cVar8 == '\0') {
          iVar11 = 2;
        }
        uVar10 = (*pcVar6)();
        (*extraout_w11_06)(uVar10,*local_6c,*local_70,0);
        *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 1;
        *(undefined1 *)(iVar3 + 0xae) = 0;
      }
      *param_4 = *piVar1;
      local_44 = (undefined4 *)(iVar3 + 0x10);
    }
    else {
      local_48 = piVar1;
      uVar10 = (*pcVar6)();
      cVar8 = (*extraout_w11_08)(uVar10,*puVar15,*puVar13);
      if (cVar8 != '\0') {
        uVar10 = (*pcVar6)();
        (*extraout_w11_09)(uVar10,*puVar15,*puVar13,0);
        if (*(int *)local_68 != 0) {
          FUN_100b7d70(*(int *)(iVar3 + 0x28),0,*(uint *)(iVar3 + 0x2c) >> 2);
          uVar17 = *(uint *)(iVar3 + 0x2c);
          FUN_100b7cc0(*(int *)(iVar3 + 0x28) + (uVar17 & 0xfffffffc),0,uVar17 & 3);
        }
        *(undefined1 *)(iVar3 + 0xae) = 0;
      }
      puVar7 = local_60;
      *param_4 = *piVar1;
      local_44 = (undefined4 *)(iVar3 + 0x10);
      *param_5 = *local_44;
      if (local_64 != (code *)0x0) {
        uVar12 = 0x80808080;
        uVar17 = 0;
        uVar18 = 0;
        uVar4 = (uint)*(ushort *)(iVar3 + 0xc) * *(int *)(iVar3 + 0x14) + 0xfff >> 0xc;
        if (uVar4 != 0) {
          local_6c = (int *)(iVar3 + 0x28);
          local_78 = pcVar6;
          local_68 = pcVar6;
          local_64 = FUN_100b7440;
          bVar5 = false;
          iVar11 = 0;
          local_74 = param_5;
          local_70 = param_4;
          local_60 = (uint *)local_6c;
          do {
            if ((*(byte *)(*local_60 + iVar11) & uVar12) != 0) {
              if (uVar17 != uVar18) {
                if (!bVar5) {
                  FUN_10007380(iVar3);
                  bVar5 = true;
                }
                FUN_10007518(iVar3,&local_58,uVar17,uVar18);
                (*local_68)();
                (*extraout_w11_10)(iVar3,&local_58);
                uVar17 = uVar18;
              }
              uVar17 = uVar17 + 1;
            }
            param_4 = local_70;
            param_5 = local_74;
            pcVar6 = local_78;
            uVar18 = uVar18 + 1;
            *(byte *)(*local_6c + iVar11) = *(byte *)(*local_6c + iVar11) | (byte)uVar12;
            pbVar2 = (byte *)(*(int *)(iVar3 + 0x24) + iVar11);
            *pbVar2 = *pbVar2 | (byte)uVar12;
            iVar11 = (uVar12 & 1) + iVar11;
            uVar12 = uVar12 >> 1 | uVar12 << 0x1f;
          } while (uVar18 < uVar4);
          if (uVar17 != uVar18) {
            if (!bVar5) {
              FUN_10007380(iVar3);
            }
            FUN_10007518(iVar3,&local_58,uVar17,uVar18);
            (*pcVar6)();
            (*extraout_w11_11)(iVar3,&local_58);
          }
        }
        *puVar7 = *puVar7 | 1;
      }
      iVar11 = 0;
      *param_4 = *local_48;
    }
    *param_5 = *local_44;
  }
LAB_1005641c:
  if (iVar11 == 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0x80004005;
    if (iVar11 == 1) {
      uVar10 = 0x8876021c;
    }
  }
  return uVar10;
}

