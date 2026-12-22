/*
 * FUN_100cd160 at 100cd160
 * undefined FUN_100cd160(void)
 * Address ranges: 100cd160-100cd97b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100cd160(int param_1,byte param_2)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined4 uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined4 local_88 [2];
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [12];
  
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar9 = *(int *)(param_1 + 0x1c);
  if (10 < iVar9 - 0x15U) {
    uVar12 = 7;
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar12 = 5;
    }
    if (((uVar12 < *(uint *)(&DAT_10187d30 + iVar9 * 4)) || (*(int *)(param_1 + 0x28) != 0)) &&
       (2 < *(int *)(param_1 + 0x34) - 3U)) {
      puVar1 = (uint *)(param_1 + 0x24);
      uVar12 = *puVar1;
      iVar10 = param_1 + 0xf0;
      if (*(int *)(param_1 + 0xfc) != 0) goto LAB_100cd2f0;
      uVar18 = 0x1f;
      if (*(char *)(iVar9 + 0x10187948) == '\0') {
        uVar18 = 0x1c;
      }
      if (uVar12 == 1) {
LAB_100cd264:
        uVar14 = 0;
      }
      else {
        iVar9 = 0x20;
        if (*(int *)(param_1 + 0x28) != 0) {
          iVar9 = 0x28;
        }
        uVar14 = uVar18;
        if (*(uint *)(param_1 + iVar9) <= *(uint *)(param_1 + 0x20)) goto LAB_100cd264;
      }
      iVar9 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar9 = 0x28;
      }
      FUN_100cbf38(iVar10,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                   *(undefined4 *)(param_1 + iVar9),uVar12,1,0x1b,uVar18,uVar14);
      FUN_100ce420(param_1);
LAB_100cd2f0:
      if (((param_2 & 1) != 0) || (*(char *)(param_1 + 0x3d) == '\x01')) {
        FUN_100ccb28(iVar10,uVar12 != 1,0);
      }
      pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      iVar9 = 0x108;
      if (param_2 != 0) {
        iVar9 = 0x114;
      }
      iVar9 = *(int *)(param_1 + iVar9);
      if (*(int *)(param_1 + 0xfc) == 0) {
        return iVar9;
      }
      uVar17 = 0;
      uVar16 = 0;
      uVar11 = 0;
      if (*puVar1 != 0) {
        do {
          if (*(uint *)(param_1 + 0x20) != 0) {
            piVar2 = (int *)(param_1 + 0x104);
            uVar3 = 1 << (ulonglong)(uVar17 & 0x1f);
            uVar11 = 0;
            do {
              (*pcVar6)();
              cVar7 = (*extraout_w11)(param_1,uVar11,uVar17,1);
              uVar15 = 0;
              if (cVar7 != '\0') {
                uVar15 = uVar3;
              }
              iVar13 = 0x28;
              if (*(int *)(param_1 + 0x28) == 0) {
                iVar13 = 0x20;
              }
              iVar13 = uVar11 + *(int *)(param_1 + iVar13) * uVar17;
              if (*(char *)(param_1 + 0x12d) != '\0') {
                uVar4 = *(uint *)(param_1 + 0x18) >> (ulonglong)(uVar11 & 0x1f);
                if (uVar4 == 0) {
                  uVar4 = 1;
                }
                uVar5 = *(uint *)(param_1 + 0x14) >> (ulonglong)(uVar11 & 0x1f);
                if (uVar5 == 0) {
                  uVar5 = 1;
                }
                (*(code *)PTR_FUN_10191270)(*piVar2 + iVar13 * 0x20 + 0x10,0,0,uVar5,uVar4);
              }
              uVar4 = iVar13 * 0x20;
              iVar8 = (*(code *)PTR_FUN_10191214)(*piVar2 + (uVar4 | 0x10));
              if (iVar8 == 0) {
                iVar8 = *(int *)(param_1 + 0x2c);
                FUN_10130d40(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x1618),auStack_50,
                             *(undefined4 *)(param_1 + 0x60),0);
                FUN_10130d40(*(undefined4 *)(*(int *)(param_1 + 0x44) + 0x161c),auStack_4c,
                             *(undefined4 *)(param_1 + 0x10c),iVar13);
                FUN_100c8490(*(undefined4 *)(param_1 + 0xe0),*(int *)(param_1 + 0x1c),uVar11,uVar17,
                             uVar11 + iVar8 * uVar17,iVar13,*(undefined4 *)(param_1 + 8),
                             *(undefined4 *)(uVar4 + *piVar2 + 0x10),
                             *(undefined4 *)(uVar4 + *piVar2 + 0x14));
                (*(code *)PTR_FUN_10191274)(*piVar2 + (uVar4 | 0x10));
                uVar15 = uVar3;
              }
              uVar11 = uVar11 + 1;
              uVar16 = uVar15 | uVar16;
            } while (uVar11 < *(uint *)(param_1 + 0x20));
          }
          uVar17 = uVar17 + 1;
          uVar11 = *puVar1;
        } while (uVar17 < uVar11);
      }
      *(undefined1 *)(param_1 + 0x12d) = 0;
      if (*(char *)(param_1 + 0x3d) == '\x01') {
        FUN_100cc8b0(param_1 + 0x48,*(undefined4 *)(param_1 + 0x20),uVar11);
        *(char *)(param_1 + 0x3d) = '\x02';
      }
      if (uVar16 == 0) {
        return iVar9;
      }
      iVar13 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar13 = 0x28;
      }
      FUN_100cf5e8(param_1,iVar10,uVar16,*(undefined4 *)(param_1 + 0x108),uVar12 != 1,
                   *(undefined4 *)(iVar13 + param_1));
      return iVar9;
    }
  }
  uVar17 = 0;
  uVar12 = 0;
  if (*(uint *)(param_1 + 0x24) == 0) {
    uVar11 = 0;
  }
  else {
    do {
      iVar9 = *(int *)(param_1 + 0x104);
      if (((iVar9 != 0) || (iVar9 = *(int *)(param_1 + 0x5c), iVar9 != 0)) &&
         (iVar9 = (*(code *)PTR_FUN_10191214)
                            (iVar9 + *(int *)(param_1 + 0x2c) * uVar12 * 0x20 + 0x10), iVar9 == 0))
      {
        uVar17 = 1 << (ulonglong)(uVar12 & 0x1f) | uVar17;
      }
      if (*(int *)(param_1 + 0x20) != 0) {
        uVar11 = 0;
        do {
          (*pcVar6)();
          cVar7 = (*extraout_w11_00)(param_1,uVar11,uVar12,1);
          uVar11 = uVar11 + 1;
          uVar16 = 0;
          if (cVar7 != '\0') {
            uVar16 = 1 << (ulonglong)(uVar12 & 0x1f);
          }
          uVar17 = uVar17 | uVar16;
        } while (uVar11 < *(uint *)(param_1 + 0x20));
      }
      uVar12 = uVar12 + 1;
      uVar11 = *(uint *)(param_1 + 0x24);
    } while (uVar12 < uVar11);
  }
  iVar9 = *(int *)(param_1 + 0x108);
  if ((param_2 & 1) == 0) {
    iVar10 = 0x60;
    if (iVar9 != -1) {
      iVar10 = 0x108;
    }
    piVar2 = (int *)(param_1 + iVar10);
  }
  else {
    if (iVar9 != -1) {
      piVar2 = (int *)(param_1 + 0x114);
      iVar10 = *piVar2;
      if (iVar10 != -1) goto LAB_100cd934;
      uVar12 = *(uint *)(param_1 + 0x11c);
      if ((uVar12 < 0x19) && ((0x1000800U >> (ulonglong)(uVar12 & 0x1f) & 1) != 0)) {
LAB_100cd7dc:
        *piVar2 = iVar9;
        iVar10 = iVar9;
      }
      else {
        if (uVar12 == 0x1c) {
          uVar18 = 0x1d;
        }
        else if (uVar12 == 0x47) {
          uVar18 = 0x48;
        }
        else if (uVar12 == 0x4a) {
          uVar18 = 0x4b;
        }
        else {
          if (uVar12 != 0x4d) goto LAB_100cd7dc;
          uVar18 = 0x4e;
        }
        iVar9 = *(int *)(param_1 + 0x54);
        iVar10 = FUN_101301d0(*(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x1618),1);
        *piVar2 = iVar10;
        if (iVar10 == -1) {
          iVar10 = -1;
        }
        else {
          iStack_7c = 9;
          if (uVar11 == 1) {
            iStack_7c = 5;
          }
          uStack_68 = 0;
          local_70 = 0;
          local_78 = 0x1688;
          if (iStack_7c == 5) {
            local_70 = 0xffffffff00000000;
            uStack_68 = 0x100000000;
          }
          else if (iStack_7c == 9) {
            uStack_68 = 0;
            local_70 = 0xffffffff00000000;
          }
          local_60 = 0;
          local_80 = uVar18;
          FUN_10130d40(*(undefined4 *)(*(int *)(param_1 + 0xf8) + 0x1618),local_88,iVar10,0);
          if (iVar9 == 0) {
            iVar9 = *(int *)(param_1 + 0xfc);
          }
          FUN_10130fe8(*(int *)(param_1 + 0xf0) + 0x520,*(undefined4 *)(param_1 + 0xf4),iVar9,
                       &local_80,local_88[0]);
          iVar10 = *(int *)(param_1 + 0x114);
        }
      }
      goto LAB_100cd934;
    }
    FUN_100ccb28(param_1 + 0x48,uVar11 != 1,0);
    piVar2 = (int *)(param_1 + 0x6c);
  }
  iVar10 = *piVar2;
LAB_100cd934:
  if (uVar17 != 0) {
    FUN_100cf5e8(param_1,param_1 + 0x48,uVar17,*(undefined4 *)(param_1 + 0x60),0,0);
  }
  return iVar10;
}

