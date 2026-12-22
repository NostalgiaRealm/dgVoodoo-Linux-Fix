/*
 * FUN_10029ef0 at 10029ef0
 * undefined FUN_10029ef0(void)
 * Address ranges: 10029ef0-1002aa9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10029ef0(int param_1,uint param_2,undefined8 param_3,int *param_4,int *param_5)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  longlong *plVar10;
  code *pcVar11;
  uint uVar12;
  bool bVar13;
  char cVar14;
  undefined4 uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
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
  code *extraout_w11_19;
  ulonglong uVar23;
  int local_84;
  int *local_80;
  int *local_7c;
  int *local_78 [2];
  undefined1 local_70;
  char local_6f;
  undefined4 local_6e;
  undefined1 local_6a;
  uint local_68;
  int *local_64;
  int *piStack_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50 [4];
  
  iVar22 = param_1 + 0x1000;
  FUN_100298d0(param_1,0,0,0);
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((*param_4 == 0) && (*param_5 == 0)) {
    local_80 = (int *)(param_1 + 0x1f6c);
    if (*local_80 != 0) {
      iVar4 = *(int *)(*local_80 + 0x2c);
      iVar5 = *(int *)(param_1 + 0x1f90);
      iVar6 = *(int *)(param_1 + 0x1f80);
      uVar15 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar15 = (*extraout_w11)(uVar15);
      FUN_10022510(param_1,uVar15,iVar6 + iVar4 * iVar5);
    }
    iVar4 = *(int *)(param_1 + 0x1f70);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x2c);
      iVar5 = *(int *)(param_1 + 0x1f94);
      iVar6 = *(int *)(param_1 + 0x1f84);
      uVar15 = (*pcVar11)();
      uVar15 = (*extraout_w11_00)(uVar15);
      FUN_10022510(param_1,uVar15,iVar6 + iVar4 * iVar5);
    }
    iVar4 = *(int *)(param_1 + 0x1f74);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x2c);
      iVar5 = *(int *)(param_1 + 0x1f98);
      iVar6 = *(int *)(param_1 + 0x1f88);
      uVar15 = (*pcVar11)();
      uVar15 = (*extraout_w11_01)(uVar15);
      FUN_10022510(param_1,uVar15,iVar6 + iVar4 * iVar5);
    }
    iVar4 = *(int *)(param_1 + 0x1f78);
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x2c);
      iVar5 = *(int *)(param_1 + 0x1f9c);
      iVar6 = *(int *)(param_1 + 0x1f8c);
      uVar15 = (*pcVar11)();
      uVar15 = (*extraout_w11_02)(uVar15);
      FUN_10022510(param_1,uVar15,iVar6 + iVar4 * iVar5);
    }
    piVar1 = (int *)(param_1 + 0x1f7c);
    if (*piVar1 != 0) {
      local_84 = *(int *)(param_1 + 0x1fa0) + *(int *)(*piVar1 + 0x2c) * *(int *)(param_1 + 0x1fa4);
      uVar15 = (*pcVar11)();
      uVar15 = (*extraout_w11_03)(uVar15);
      FUN_100227a0(param_1,uVar15,local_84);
      uVar15 = (*pcVar11)();
      cVar14 = (*extraout_w11_04)(uVar15);
      if (cVar14 != '\0') {
        iVar4 = *(int *)(*piVar1 + 0x24);
        iVar5 = *(int *)(param_1 + 0x1fa4);
        iVar6 = *(int *)(*piVar1 + 0x2c);
        iVar7 = *(int *)(param_1 + 0x1fa0);
        uVar15 = (*pcVar11)();
        uVar15 = (*extraout_w11_05)(uVar15);
        FUN_100227a0(param_1,uVar15,iVar7 + (iVar4 + iVar5) * iVar6);
      }
    }
    *(int *)(param_1 + 0x1f78) = 0;
    *(int *)(param_1 + 0x1f74) = 0;
    *(int *)(param_1 + 0x1f70) = 0;
    *local_80 = 0;
    uVar15 = *(undefined4 *)(param_1 + 0x1dec);
    *(undefined4 *)(param_1 + 0x1f60) = uVar15;
    *(undefined4 *)(param_1 + 0x1f5c) = uVar15;
    *(undefined4 *)(param_1 + 0x1f58) = uVar15;
    *(undefined4 *)(param_1 + 0x1f54) = uVar15;
    *piVar1 = 0;
    *(undefined8 *)(param_1 + 0x1e3c) = 0;
    *(undefined8 *)(param_1 + 0x1e34) = 0;
    *(undefined1 *)(param_1 + 0x21cd) = 0;
    *(undefined4 *)(param_1 + 0x1f64) = uVar15;
    *(undefined4 *)(param_1 + 0x1e54) = 0;
    *(undefined8 *)(param_1 + 0x1838) = 0;
    *(undefined1 *)(param_1 + 0x1908) = 1;
  }
  else {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    uVar18 = 0;
    if (param_2 != 0) {
      do {
        uVar16 = 0;
        if (param_4[uVar18 * 3] != 0) {
          uVar16 = param_4[uVar18 * 3] - 0xc0;
        }
        puVar2 = local_50 + uVar18;
        uVar18 = uVar18 + 1;
        *puVar2 = uVar16;
      } while (uVar18 < param_2);
    }
    uVar18 = 0;
    if (*param_5 != 0) {
      uVar18 = *param_5 - 0xc0;
    }
    if (param_2 != 0) {
      local_5c = param_1 + 0x1ec0;
      uVar16 = 0;
      local_80 = param_4;
      local_78[0] = param_5;
      local_58 = param_2;
      local_54 = iVar22;
      do {
        iVar4 = uVar16 * 4;
        iVar22 = iVar4 + param_1;
        puVar2 = (uint *)(iVar22 + 0x1f6c);
        uVar15 = 0;
        if (*puVar2 != 0) {
          iVar5 = *(int *)(*puVar2 + 0x2c);
          iVar6 = *(int *)(iVar22 + 0x1f90);
          iVar7 = *(int *)(iVar22 + 0x1f80);
          uVar15 = (*pcVar11)();
          uVar15 = (*extraout_w11_06)(uVar15);
          uVar15 = FUN_10022510(param_1,uVar15,iVar7 + iVar5 * iVar6);
        }
        piVar1 = (int *)(iVar4 + param_1 + 0x1f90);
        piVar3 = (int *)(iVar4 + param_1 + 0x1f80);
        uVar8 = local_50[uVar16];
        if (uVar8 == 0) {
          *puVar2 = 0;
          *piVar3 = 0;
          *(undefined4 *)(iVar22 + 0x1e34) = 0;
          *piVar1 = 0;
          *(undefined4 *)(iVar22 + 0x1f54) = *(undefined4 *)(param_1 + 0x1dec);
          bVar17 = *(byte *)(param_1 + 0x21cd) & ((byte)(1 << (ulonglong)(uVar16 & 0x1f)) ^ 0xff);
        }
        else {
          local_7c = (int *)(uVar8 + 0x2c);
          iVar4 = *local_7c;
          piStack_60 = local_80 + uVar16 * 3 + 2;
          local_64 = local_80 + uVar16 * 3 + 1;
          iVar5 = *local_64;
          iVar6 = *piStack_60;
          *puVar2 = uVar8;
          (*pcVar11)(uVar15,iVar5 + iVar4 * iVar6);
          local_68 = (*extraout_w11_07)(uVar8);
          iVar4 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x161c);
          uVar15 = (*pcVar11)();
          (*extraout_w11_08)(uVar15,&local_84);
          local_84 = local_84 + *(int *)(iVar4 + 0x18) * (local_68 & 0xffff);
          *(int *)(iVar22 + 0x1f54) = local_84;
          *(undefined4 *)(iVar22 + 0x1e34) = *(undefined4 *)(uVar8 + 0x7c);
          *piVar3 = *local_64;
          *piVar1 = *piStack_60;
          cVar14 = (char)*local_64 + (char)*local_7c * (char)*piStack_60;
          (*pcVar11)();
          local_7c = (int *)(*extraout_w11_09)(uVar8);
          uVar8 = *(uint *)(param_1 + 0x1ec8);
          if (uVar8 == 0) {
LAB_1002a5d8:
            local_6f = cVar14 + '\x01';
            local_70 = 0;
            local_6a = 1;
            local_6e = 0;
            FUN_1002bc00(local_5c,&local_7c,&local_70);
          }
          else {
            uVar20 = 0;
            uVar19 = uVar8;
            do {
              uVar21 = uVar19 + uVar20 >> 1;
              uVar23 = *(ulonglong *)(*(int *)(param_1 + 0x1ec4) + uVar21 * 0x18);
              uVar12 = uVar21;
              if (uVar23 <= (ulonglong)(longlong)(int)local_7c) {
                if ((ulonglong)(longlong)(int)local_7c <= uVar23) break;
                uVar20 = uVar21 + 1;
                uVar21 = uVar20;
                uVar12 = uVar19;
              }
              uVar19 = uVar12;
            } while (uVar19 != uVar20);
            if (((uVar21 == uVar8) ||
                (plVar10 = (longlong *)(*(int *)(param_1 + 0x1ec4) + uVar21 * 0x18),
                *plVar10 != (longlong)(int)local_7c)) || (plVar10 == (longlong *)0xfffffff4))
            goto LAB_1002a5d8;
            iVar22 = 0;
            if (((*(char *)((int)plVar10 + 0xd) == '\0') ||
                (iVar22 = 1, *(char *)((int)plVar10 + 0xe) == '\0')) ||
               ((iVar22 = 2, *(char *)((int)plVar10 + 0xf) == '\0' ||
                (iVar22 = 3, (char)plVar10[2] == '\0')))) {
              *(char *)((int)plVar10 + iVar22 + 0xd) = cVar14 + '\x01';
            }
            *(undefined1 *)((int)plVar10 + 0x12) = 1;
          }
          *(undefined1 *)(param_1 + 0x21d3) = 1;
          bVar17 = *(byte *)(param_1 + 0x21cd) | (byte)(1 << (ulonglong)(uVar16 & 0x1f));
        }
        *(byte *)(param_1 + 0x21cd) = bVar17;
        uVar16 = uVar16 + 1;
        param_5 = local_78[0];
        iVar22 = local_54;
      } while (uVar16 < local_58);
    }
    if (*(int *)(param_1 + 0x1f6c) == 0) {
      bVar13 = false;
    }
    else {
      uVar15 = (*pcVar11)();
      cVar14 = (*extraout_w11_10)(uVar15);
      bVar13 = cVar14 != '\0';
    }
    cVar14 = *(char *)(iVar22 + 0x900);
    *(bool *)(iVar22 + 0x900) = bVar13;
    *(byte *)(iVar22 + 0xd3c) = bVar13 != (bool)cVar14 | *(byte *)(iVar22 + 0xd3c);
    if (uVar18 == 0) {
      cVar14 = '\0';
    }
    else {
      (*pcVar11)();
      cVar14 = (*extraout_w11_11)(uVar18);
    }
    cVar9 = *(char *)(iVar22 + 0x842);
    *(char *)(iVar22 + 0x842) = cVar14;
    *(byte *)(iVar22 + 0xd3b) = cVar14 != cVar9 | *(byte *)(iVar22 + 0xd3b);
    puVar2 = (uint *)(param_1 + 0x1f7c);
    if (*puVar2 != 0) {
      iVar4 = *(int *)(param_1 + 0x1fa4);
      iVar5 = *(int *)(*puVar2 + 0x2c);
      iVar6 = *(int *)(param_1 + 0x1fa0);
      uVar15 = (*pcVar11)();
      uVar15 = (*extraout_w11_12)(uVar15);
      FUN_100227a0(param_1,uVar15,iVar6 + iVar4 * iVar5);
      uVar15 = (*pcVar11)();
      cVar14 = (*extraout_w11_13)(uVar15);
      if (cVar14 != '\0') {
        iVar4 = *(int *)(*puVar2 + 0x24);
        iVar5 = *(int *)(param_1 + 0x1fa4);
        iVar6 = *(int *)(*puVar2 + 0x2c);
        iVar7 = *(int *)(param_1 + 0x1fa0);
        uVar15 = (*pcVar11)();
        uVar15 = (*extraout_w11_14)(uVar15);
        FUN_100227a0(param_1,uVar15,iVar7 + (iVar5 + iVar4) * iVar6);
      }
    }
    if (uVar18 == 0) {
      *(undefined4 *)(param_1 + 0x1f64) = *(undefined4 *)(param_1 + 0x1dec);
      *(undefined4 *)(param_1 + 0x1e54) = 0;
      *(byte *)(iVar22 + 0xd3b) = *puVar2 != 0 | *(byte *)(iVar22 + 0xd3b);
      uVar16 = 0;
    }
    else {
      piVar1 = param_5 + 2;
      param_5 = param_5 + 1;
      iVar4 = *piVar1;
      piVar3 = (int *)(uVar18 + 0x2c);
      iVar5 = *param_5;
      iVar6 = *piVar3;
      (*pcVar11)();
      uVar15 = (*extraout_w11_15)(uVar18);
      FUN_10022690(param_1,uVar15,iVar5 + iVar6 * iVar4);
      (*pcVar11)();
      uVar23 = (*extraout_w11_16)(uVar18);
      if ((uVar23 & 0xff) != 0) {
        iVar4 = *(int *)(uVar18 + 0x24);
        iVar5 = *piVar1;
        iVar6 = *piVar3;
        iVar7 = *param_5;
        (*pcVar11)();
        uVar15 = (*extraout_w11_17)(uVar18);
        uVar23 = FUN_10022690(param_1,uVar15,iVar7 + (iVar4 + iVar5) * iVar6);
      }
      (*pcVar11)(uVar23,*param_5 + *piVar3 * *piVar1);
      uVar16 = (*extraout_w11_18)(uVar18);
      iVar4 = *(int *)(*(int *)(param_1 + 0x1d54) + 0x1620);
      uVar15 = (*pcVar11)();
      (*extraout_w11_19)(uVar15,local_78);
      *(int **)(param_1 + 0x1f64) =
           (int *)((int)local_78[0] + *(int *)(iVar4 + 0x18) * (uVar16 & 0xffff));
      *(undefined4 *)(param_1 + 0x1e54) = *(undefined4 *)(uVar18 + 0x7c);
      *(int *)(param_1 + 0x1fa0) = *param_5;
      *(int *)(param_1 + 0x1fa4) = *piVar1;
      *(undefined1 *)(param_1 + 0x21d3) = 1;
      *(byte *)(iVar22 + 0xd3b) = *puVar2 == 0 | *(byte *)(iVar22 + 0xd3b);
      uVar16 = uVar18;
    }
    *puVar2 = uVar16;
    uVar16 = local_50[0];
    if (local_50[0] == 0) {
      uVar16 = uVar18;
    }
    FUN_1003abd0(param_1,uVar16);
    FUN_1003ada0(param_1,uVar16);
  }
  *(undefined1 *)(iVar22 + 0xd3a) = 1;
  return;
}

