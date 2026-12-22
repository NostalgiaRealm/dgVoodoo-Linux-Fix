/*
 * FUN_10010050 at 10010050
 * undefined FUN_10010050(void)
 * Address ranges: 10010050-100106c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_10010050(int param_1,int *param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  int iVar8;
  code *pcVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  undefined4 *local_120;
  uint local_11c [3];
  int local_110 [2];
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  FUN_1000ad80(param_1);
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = *(int *)(&DAT_1014a0e8 + param_3 * 4);
  uVar12 = (ulonglong)(uint)param_2[2];
  if (param_2[2] == 0) {
    iVar11 = *param_2;
    iVar3 = *(int *)(param_1 + 0x4ac);
    local_11c[0] = (uint)(*(int *)(param_1 + 0x4b0) != 0);
    iVar5 = *(int *)(&DAT_1014a0b4 + iVar2 * 8) + *(int *)(&DAT_1014a0b0 + iVar2 * 8) * param_4;
    if ((((*(int *)(iVar11 + 4) == 0) || (*(int *)(param_1 + 0x4b0) == 0)) ||
        (*(uint *)(param_1 + 0x178) < 9)) || (*(char *)(param_1 + 0x58bf) == '\0')) {
      if ((iVar3 != 0) && (*(char *)(param_1 + 0x58bf) != '\0')) {
        FUN_10027e78(param_1,param_5,iVar11,0,0,iVar5);
      }
      uVar10 = (*pcVar9)();
      (*extraout_w11_01)(uVar10,iVar2,*param_2,param_5,param_6,iVar5,local_11c[0]);
    }
    else {
      uVar13 = 0;
      uVar16 = 0;
      do {
        iVar6 = param_1 + uVar16 * 0x74;
        uVar1 = *(uint *)(iVar6 + 0x548) & 0x1f;
        if (uVar1 == 1) break;
        iVar8 = uVar1 * 3;
        if (*(char *)(iVar8 + 0x1014a630) != '\0') {
          uVar13 = *(uint *)(&DAT_1014a6f0 + (uVar16 + (*(uint *)(iVar6 + 0x54c) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x1014a631) != '\0') {
          uVar13 = *(uint *)(&DAT_1014a6f0 + (uVar16 + (*(uint *)(iVar6 + 0x550) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x1014a632) != '\0') {
          uVar13 = *(uint *)(&DAT_1014a6f0 + (uVar16 + (*(uint *)(iVar6 + 0x5ac) & 0xf) * 8) * 4) |
                   uVar13;
        }
        iVar8 = (*(uint *)(iVar6 + 0x554) & 0x1f) * 3;
        if (*(char *)(iVar8 + 0x1014a630) != '\0') {
          uVar13 = *(uint *)(&DAT_1014a6f0 + (uVar16 + (*(uint *)(iVar6 + 0x558) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x1014a631) != '\0') {
          uVar13 = *(uint *)(&DAT_1014a6f0 + (uVar16 + (*(uint *)(iVar6 + 0x55c) & 0xf) * 8) * 4) |
                   uVar13;
        }
        if (*(char *)(iVar8 + 0x1014a632) != '\0') {
          uVar13 = *(uint *)(&DAT_1014a6f0 + (uVar16 + (*(uint *)(iVar6 + 0x5b0) & 0xf) * 8) * 4) |
                   uVar13;
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < 8);
      if (uVar13 == 0) {
        uVar13 = 2;
      }
      local_120 = (undefined4 *)FUN_10027240(param_1,iVar11,uVar13);
      iVar11 = FUN_100136f0(param_1 + 0x168,&local_120);
      local_120 = (undefined4 *)(iVar11 + 0xc);
      uVar12 = FUN_10027028(param_1,iVar5,*local_120);
      if ((uVar12 & 1) != 0) {
        uVar10 = 7;
        if (iVar3 == 0) {
          uVar10 = 5;
        }
        iVar3 = *param_2;
        uStack_108 = 0;
        local_110[0] = 0;
        local_110[1] = 0;
        uStack_f8 = 0;
        uStack_100 = 0;
        uVar16 = 0;
        uStack_e8 = 0;
        local_f0 = 0;
        uStack_d8 = 0;
        uStack_e0 = 0;
        uStack_c8 = 0;
        local_d0 = 0;
        uStack_b8 = 0;
        uStack_c0 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        uStack_98 = 0;
        uStack_a0 = 0;
        uStack_88 = 0;
        local_90 = 0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_68 = 0;
        local_70 = 0;
        uStack_58 = 0;
        uStack_60 = 0;
        local_50 = 0;
        local_48 = 0;
        if (*(uint *)(iVar3 + 8) != 0) {
          do {
            bVar4 = *(byte *)(uVar16 + iVar3 + 0x9c);
            if ((bVar4 < 0xf) &&
               (uVar13 = (uint)bVar4, (0x7febU >> (ulonglong)(uVar13 & 0x1f) & 1) != 0)) {
              iVar6 = iVar3 + uVar13 * 8;
              local_110[uVar13 * 3] = param_5 + (uint)*(byte *)(iVar6 + 0x17) * 4;
              *(undefined1 *)((int)&uStack_108 + uVar13 * 0xc) = *(undefined1 *)(iVar6 + 0x18);
              local_110[uVar13 * 3 + 1] = *(int *)(iVar3 + 0xc);
              *(undefined1 *)((int)&uStack_108 + uVar13 * 0xc + 1) = *(undefined1 *)(iVar6 + 0x15);
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)(iVar3 + 8));
        }
        FUN_101407f0(local_11c);
        FUN_100274e0(param_1,local_110,*(undefined4 *)(param_1 + 0xaa8),iVar11,uVar10,0,iVar5,0,0);
        uVar10 = (*pcVar9)();
        (*extraout_w11_00)(uVar10,iVar2,iVar11,*(undefined4 *)(param_1 + 0xaa8),*local_120,iVar5,0);
        FUN_101408a0(local_11c);
      }
    }
  }
  else {
    uVar10 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar10,iVar2,*param_2,uVar12 & 0xffffffff,param_5,param_6);
  }
  FUN_1000b680(param_1,0);
  if ((*(char *)(param_1 + 0xac9) == '\0') && (*(char *)(*(int *)(param_1 + 0xc) + 0x75e) == '\0'))
  {
    if (*(char *)(param_1 + 0xfd) == '\0') goto LAB_100105c8;
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  uVar10 = (*pcVar9)();
  (*extraout_w11_02)(uVar10);
  uVar10 = (*pcVar9)();
  (*extraout_w11_03)(uVar10,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
  if (bVar7) {
    uVar10 = (*pcVar9)();
    (*extraout_w11_04)(uVar10,*(undefined4 *)(param_1 + 0xf4),*(undefined4 *)(param_1 + 0xf8));
    if (*(char *)(*(int *)(param_1 + 0xc) + 0x75f) != '\0') {
      (*(code *)PTR_FUN_10154068)();
    }
  }
LAB_100105c8:
  if (*(char *)(param_1 + 0xfe) == '\0') {
    uVar10 = (*pcVar9)();
    (*extraout_w11_05)(uVar10);
    if (*(int *)(param_1 + 0x28) != 0) {
      uVar10 = (*pcVar9)();
      (*extraout_w11_06)(uVar10);
    }
    *(char *)(param_1 + 0xfe) = '\x01';
  }
  if (*(char *)(param_1 + 0xff) != '\0') {
    if (*(int *)(param_1 + 0x2f4) != 0) {
      puVar14 = (undefined4 *)(param_1 + 0xf8);
      puVar15 = (undefined4 *)(param_1 + 0xf4);
      uVar10 = (*pcVar9)();
      (*extraout_w11_07)(uVar10,*puVar15,*puVar14,1);
    }
    *(char *)(param_1 + 0xff) = '\0';
  }
  return 0;
}

