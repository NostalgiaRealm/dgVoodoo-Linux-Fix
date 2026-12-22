/*
 * FUN_10018fd0 at 10018fd0
 * undefined FUN_10018fd0(void)
 * Address ranges: 10018fd0-100196cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10018fd0(undefined4 param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 extraout_x1;
  undefined4 *puVar11;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  int iVar12;
  uint uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined1 auVar15 [16];
  undefined1 local_8c;
  float local_78;
  float fStack_74;
  float local_70;
  float local_6c;
  undefined8 local_68;
  uint local_60;
  uint local_5c;
  undefined8 local_58;
  uint local_50;
  uint local_4c;
  uint uVar14;
  
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar14 = param_3 * 6;
  if (uVar14 < 0x1001) {
    piVar1 = (int *)(param_2 + 0x1e58);
    if (*piVar1 != 0) {
      puVar11 = (undefined4 *)(param_2 + 0x1e7c);
      uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar9,*extraout_w8,*puVar11,0);
    }
    piVar2 = (int *)(param_2 + 0x1e68);
    if (*piVar2 != 0) {
      puVar11 = (undefined4 *)(param_2 + 0x1e90);
      uVar9 = (*pcVar8)();
      (*extraout_w11_00)(uVar9,*extraout_w8_00,*puVar11,0);
    }
    iVar10 = 0;
    if (param_8 != 0) {
      uVar9 = (*pcVar8)();
      iVar10 = (*extraout_w11_01)(uVar9,0);
    }
    iVar4 = *piVar1;
    iVar7 = iVar4;
    if (iVar4 == 0) {
      iVar7 = *piVar2;
    }
    iVar12 = 0x1e8c;
    if (iVar4 != 0) {
      iVar12 = 0x1e6c;
    }
    if ((((param_8 == 0) && (iVar7 != 0 && param_3 == 1)) && (*param_4 == 0)) && (param_4[1] == 0))
    {
      uVar6 = *(uint *)(iVar7 + 0x14) >> (ulonglong)(*(uint *)(param_2 + iVar12) & 0x1f);
      if (uVar6 == 0) {
        uVar6 = 1;
      }
      if (param_4[2] == uVar6) {
        uVar6 = *(uint *)(iVar7 + 0x18) >> (ulonglong)(*(uint *)(param_2 + iVar12) & 0x1f);
        if (uVar6 == 0) {
          uVar6 = 1;
        }
        if (param_4[3] == uVar6) {
          FUN_10017980(param_2,0,0,0);
          if ((param_5 & 1) != 0) {
            if (*(int *)(param_2 + 0x9ec) == 0) {
              uVar6 = param_6 >> 0x10 & 0xff;
              uVar3 = param_6 >> 8 & 0xff;
              uVar14 = param_6 & 0xff;
              uVar13 = 0xff;
            }
            else {
              uVar6 = *(uint *)(param_2 + 0xa00) & param_6 >> 0x10;
              uVar3 = *(uint *)(param_2 + 0xa04) & param_6 >> 8;
              uVar14 = *(uint *)(param_2 + 0xa08) & param_6;
              uVar13 = *(uint *)(param_2 + 0xa0c);
            }
            fStack_74 = (float)uVar3 / 255.0;
            local_78 = (float)uVar6 / 255.0;
            local_70 = (float)uVar14 / 255.0;
            local_6c = (float)(uVar13 & param_6 >> 0x18) / 255.0;
            if (*(int *)(param_2 + 0x1eb4) != 0) {
              uVar14 = *(uint *)(param_2 + 0x1e6c);
              iVar10 = *piVar1;
              local_68 = 0;
              local_60 = *(uint *)(iVar10 + 0x14) >> (ulonglong)(uVar14 & 0x1f);
              if (local_60 == 0) {
                local_60 = 1;
              }
              local_5c = *(uint *)(iVar10 + 0x18) >> (ulonglong)(uVar14 & 0x1f);
              if (local_5c == 0) {
                local_5c = 1;
              }
              auVar15 = (*pcVar8)(iVar10,uVar14 + *(int *)(iVar10 + 0x2c) *
                                                  *(int *)(param_2 + 0x1e7c));
              (*extraout_w11_02)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_,&local_68);
              uVar9 = (*pcVar8)();
              (*extraout_w11_03)(uVar9,*(int *)(param_2 + 0x1eb4),&local_78);
            }
          }
          if ((param_5 & 6) == 0) {
            return;
          }
          if (*(int *)(param_2 + 0x1ee4) == 0) {
            return;
          }
          uVar14 = *(uint *)(param_2 + 0x1e8c);
          iVar10 = *piVar2;
          local_58 = 0;
          local_50 = *(uint *)(iVar10 + 0x14) >> (ulonglong)(uVar14 & 0x1f);
          if (local_50 == 0) {
            local_50 = 1;
          }
          local_4c = *(uint *)(iVar10 + 0x18) >> (ulonglong)(uVar14 & 0x1f);
          if (local_4c == 0) {
            local_4c = 1;
          }
          auVar15 = (*pcVar8)(iVar10,uVar14 + *(int *)(param_2 + 0x1e90) * *(int *)(iVar10 + 0x2c));
          (*extraout_w11_04)(auVar15._0_8_ & 0xffffffff,auVar15._8_8_,&local_58);
          local_8c = (undefined1)param_7;
          uVar9 = (*pcVar8)(*(undefined4 *)(*(int *)(param_2 + 0x1d54) + 4),extraout_x1,
                            param_5 >> 1 & 3,local_8c);
          (*extraout_w11_05)(param_1,uVar9,*(int *)(param_2 + 0x1ee4));
          return;
        }
      }
    }
    if ((((*(char *)(param_2 + 0x1905) == '\0') || (param_5 != *(uint *)(param_2 + 0x18e4))) ||
        ((param_6 != *(uint *)(param_2 + 0x18e8) ||
         ((param_7 != *(int *)(param_2 + 0x18ec) || (iVar10 != *(int *)(param_2 + 0x1e54))))))) ||
       ((uint)((0x1000 - *(int *)(param_2 + 0x54)) - *(int *)(param_2 + 0x50)) < uVar14)) {
      FUN_10017980(param_2,(uint)((0x1000 - *(int *)(param_2 + 0x54)) - *(int *)(param_2 + 0x50)) <
                           uVar14,0,0x14);
      cVar5 = *(char *)(param_2 + 0x1905);
      if ((((cVar5 == '\0') || (param_5 != *(uint *)(param_2 + 0x18e4))) ||
          (iVar10 != *(int *)(param_2 + 0x1e54))) ||
         ((*(int *)(param_2 + 0x4b0) != 0x14 ||
          (*(int *)(param_2 + 0x4f4) != *(int *)(param_2 + 0x5c))))) {
        *(uint *)(param_2 + 0x18e4) = param_5;
        if (cVar5 == '\0') {
          *(undefined1 *)(param_2 + 0x1d3e) = 1;
        }
        if (*(int *)(param_2 + 0x1ef8) != *(int *)(param_2 + 0x1d74)) {
          *(int *)(param_2 + 0x1ef8) = *(int *)(param_2 + 0x1d74);
          *(undefined1 *)(param_2 + 0x1d3f) = 1;
        }
        if (*(int *)(param_2 + 0x4b0) != 0x14) {
          *(int *)(param_2 + 0x4b0) = 0x14;
          *(undefined1 *)(param_2 + 0x1d3f) = 1;
        }
        if (*(int *)(param_2 + 0x4f4) != *(int *)(param_2 + 0x5c)) {
          *(int *)(param_2 + 0x4f4) = *(int *)(param_2 + 0x5c);
          *(undefined1 *)(param_2 + 0x1d3f) = 1;
        }
        if ((iVar10 != 0) && (iVar10 != *(int *)(param_2 + 0x1e54))) {
          *(undefined1 *)(param_2 + 0x1d39) = 1;
          *(byte *)(param_2 + 0x1d34) = *(byte *)(param_2 + 0x1d34) | 1;
        }
        *(int *)(param_2 + 0x1e54) = iVar10;
        *(undefined4 *)(param_2 + 0x1ee8) = *(undefined4 *)(*(int *)(param_2 + 0x1d58) + 0x11c);
        uVar9 = *(undefined4 *)(*(int *)(param_2 + 0x1d58) + 0x120);
        *(undefined1 *)(param_2 + 0x1d38) = 1;
        *(undefined4 *)(param_2 + 0x1eec) = uVar9;
        *(undefined4 *)(param_2 + 0x1ef4) = 0;
        *(undefined4 *)(param_2 + 0x1f4c) = 4;
        *(undefined1 *)(param_2 + 0x2270) = 1;
        if (*(char *)(param_2 + 0x1905) == '\0') {
          *(undefined1 *)(param_2 + 0x1905) = 1;
          FUN_10037dc0(param_2);
        }
      }
    }
    FUN_1003d2e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    (*(code *)PTR_FUN_100a900c)();
  }
  return;
}

