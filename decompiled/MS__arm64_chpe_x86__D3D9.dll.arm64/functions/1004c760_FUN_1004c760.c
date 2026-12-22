/*
 * FUN_1004c760 at 1004c760
 * undefined FUN_1004c760(void)
 * Address ranges: 1004c760-1004d13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004c760(undefined4 param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  int iVar1;
  char cVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 extraout_x1;
  undefined4 *puVar7;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  undefined4 *extraout_w8_01;
  undefined4 *extraout_w8_02;
  undefined4 *extraout_w8_03;
  uint uVar8;
  int iVar11;
  uint uVar12;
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
  undefined1 auVar13 [16];
  undefined1 local_8c;
  undefined8 local_88;
  uint local_80;
  uint local_7c;
  int local_78;
  uint local_74;
  undefined4 local_70;
  int *local_6c;
  float local_68;
  float fStack_64;
  float local_60;
  float local_5c;
  int *local_58;
  undefined8 local_50;
  uint local_48;
  uint local_44;
  uint uVar9;
  uint uVar10;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_78 = param_2 + 0x4000;
  local_74 = param_3 * 6;
  local_70 = param_1;
  local_6c = param_4;
  if (local_74 < 0x1001) {
    if (*(int *)(param_2 + 0xf830) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xf854);
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar5,*extraout_w8,*puVar7,0);
    }
    if (*(int *)(param_2 + 0xf834) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xf858);
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5,*extraout_w8_00,*puVar7,0);
    }
    if (*(int *)(param_2 + 0xf838) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xf85c);
      uVar5 = (*pcVar4)();
      (*extraout_w11_01)(uVar5,*extraout_w8_01,*puVar7,0);
    }
    if (*(int *)(param_2 + 0xf83c) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xf860);
      uVar5 = (*pcVar4)();
      (*extraout_w11_02)(uVar5,*extraout_w8_02,*puVar7,0);
    }
    local_58 = (int *)(param_2 + 0xf840);
    if (*local_58 != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xf868);
      uVar5 = (*pcVar4)();
      (*extraout_w11_03)(uVar5,*extraout_w8_03,*puVar7,0);
    }
    iVar6 = 0;
    if (param_8 != 0) {
      uVar5 = (*pcVar4)();
      iVar6 = (*extraout_w11_04)(uVar5,0);
    }
    iVar1 = *(int *)(param_2 + 0xf830);
    iVar3 = iVar1;
    if (iVar1 == 0) {
      iVar3 = *local_58;
    }
    iVar11 = 0xf864;
    if (iVar1 != 0) {
      iVar11 = 0xf844;
    }
    if ((((param_8 == 0) && (iVar3 != 0 && param_3 == 1)) && (*local_6c == 0)) && (local_6c[1] == 0)
       ) {
      uVar8 = *(uint *)(iVar3 + 0x14) >> (ulonglong)(*(uint *)(param_2 + iVar11) & 0x1f);
      if (uVar8 == 0) {
        uVar8 = 1;
      }
      if (local_6c[2] == uVar8) {
        uVar8 = *(uint *)(iVar3 + 0x18) >> (ulonglong)(*(uint *)(param_2 + iVar11) & 0x1f);
        if (uVar8 == 0) {
          uVar8 = 1;
        }
        if (local_6c[3] == uVar8) {
          FUN_1004a3c0(param_2,0,0,0);
          if ((param_5 & 1) != 0) {
            if (*(int *)(local_78 + 0x297c) == 0) {
              uVar10 = param_6 >> 0x10 & 0xff;
              uVar9 = param_6 >> 8 & 0xff;
              uVar12 = 0xff;
              uVar8 = param_6 & 0xff;
            }
            else {
              uVar10 = *(uint *)(local_78 + 0x2990) & param_6 >> 0x10;
              uVar9 = *(uint *)(local_78 + 0x2994) & param_6 >> 8;
              uVar12 = *(uint *)(local_78 + 0x299c);
              uVar8 = *(uint *)(local_78 + 0x2998) & param_6;
            }
            local_68 = (float)uVar10 / 255.0;
            fStack_64 = (float)uVar9 / 255.0;
            local_60 = (float)uVar8 / 255.0;
            local_5c = (float)(uVar12 & param_6 >> 0x18) / 255.0;
            if (*(int *)(param_2 + 0xf8ec) != 0) {
              iVar6 = *(int *)(param_2 + 0xf830);
              uVar8 = *(uint *)(param_2 + 0xf844);
              local_88 = 0;
              local_80 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
              if (local_80 == 0) {
                local_80 = 1;
              }
              local_7c = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
              if (local_7c == 0) {
                local_7c = 1;
              }
              auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xf854))
              ;
              (*extraout_w11_05)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_88);
              uVar5 = (*pcVar4)();
              (*extraout_w11_06)(uVar5,*(undefined4 *)(param_2 + 0xf8ec),&local_68);
            }
            if (*(int *)(param_2 + 0xf8f0) != 0) {
              iVar6 = *(int *)(param_2 + 0xf834);
              uVar8 = *(uint *)(param_2 + 0xf848);
              local_88 = 0;
              local_80 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
              if (local_80 == 0) {
                local_80 = 1;
              }
              local_7c = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
              if (local_7c == 0) {
                local_7c = 1;
              }
              auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xf858))
              ;
              (*extraout_w11_07)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_88);
              uVar5 = (*pcVar4)();
              (*extraout_w11_08)(uVar5,*(undefined4 *)(param_2 + 0xf8f0),&local_68);
            }
            if (*(int *)(param_2 + 0xf8f4) != 0) {
              uVar8 = *(uint *)(param_2 + 0xf84c);
              iVar6 = *(int *)(param_2 + 0xf838);
              local_88 = 0;
              local_80 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
              if (local_80 == 0) {
                local_80 = 1;
              }
              local_7c = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
              if (local_7c == 0) {
                local_7c = 1;
              }
              auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xf85c))
              ;
              (*extraout_w11_09)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_88);
              uVar5 = (*pcVar4)();
              (*extraout_w11_10)(uVar5,*(undefined4 *)(param_2 + 0xf8f4),&local_68);
            }
            if (*(int *)(param_2 + 0xf8f8) != 0) {
              uVar8 = *(uint *)(param_2 + 0xf850);
              iVar6 = *(int *)(param_2 + 0xf83c);
              local_88 = 0;
              local_80 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
              if (local_80 == 0) {
                local_80 = 1;
              }
              local_7c = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
              if (local_7c == 0) {
                local_7c = 1;
              }
              auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xf860))
              ;
              (*extraout_w11_11)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_88);
              uVar5 = (*pcVar4)();
              (*extraout_w11_12)(uVar5,*(undefined4 *)(param_2 + 0xf8f8),&local_68);
            }
          }
          if ((param_5 & 6) == 0) {
            return;
          }
          if (*(int *)(param_2 + 0xf9c4) == 0) {
            return;
          }
          uVar8 = *(uint *)(param_2 + 0xf864);
          iVar6 = *(int *)(param_2 + 0xf840);
          local_50 = 0;
          local_48 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
          if (local_48 == 0) {
            local_48 = 1;
          }
          local_44 = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
          if (local_44 == 0) {
            local_44 = 1;
          }
          auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xf868));
          (*extraout_w11_13)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_50);
          local_8c = (undefined1)param_7;
          uVar5 = (*pcVar4)(*(undefined4 *)(*(int *)(param_2 + 0xf6b4) + 4),extraout_x1,
                            param_5 >> 1 & 3,local_8c);
          (*extraout_w11_14)(local_70,uVar5,*(undefined4 *)(param_2 + 0xf9c4));
          return;
        }
      }
    }
    if ((((*(char *)(param_2 + 0x7642) == '\0') || (param_5 != *(uint *)(param_2 + 0x7620))) ||
        ((param_6 != *(uint *)(local_78 + 0x3624) ||
         ((param_7 != *(int *)(local_78 + 0x3628) || (iVar6 != *(int *)(param_2 + 0xf82c))))))) ||
       ((uint)((0x1000 - *(int *)(param_2 + 0x54)) - *(int *)(param_2 + 0x50)) < local_74)) {
      FUN_1004a3c0(param_2,(uint)((0x1000 - *(int *)(param_2 + 0x54)) - *(int *)(param_2 + 0x50)) <
                           local_74,0,0x14);
      cVar2 = *(char *)(param_2 + 0x7642);
      if ((((cVar2 == '\0') || (param_5 != *(uint *)(param_2 + 0x7620))) ||
          (iVar6 != *(int *)(param_2 + 0xf82c))) ||
         ((*(int *)(param_2 + 0xfc8) != 0x14 ||
          (*(int *)(param_2 + 0x100c) != *(int *)(param_2 + 0x5c))))) {
        *(uint *)(param_2 + 0x7620) = param_5;
        if (cVar2 == '\0') {
          *(undefined1 *)(param_2 + 0xf66e) = 1;
        }
        if (*(int *)(param_2 + 0xf9d8) != *(int *)(param_2 + 0xf6d4)) {
          *(int *)(param_2 + 0xf9d8) = *(int *)(param_2 + 0xf6d4);
          *(undefined1 *)(param_2 + 0xf66f) = 1;
        }
        if (*(int *)(param_2 + 0xfc8) != 0x14) {
          *(int *)(param_2 + 0xfc8) = 0x14;
          *(undefined1 *)(param_2 + 0xf66f) = 1;
        }
        if (*(int *)(param_2 + 0x100c) != *(int *)(param_2 + 0x5c)) {
          *(int *)(param_2 + 0x100c) = *(int *)(param_2 + 0x5c);
          *(undefined1 *)(param_2 + 0xf66f) = 1;
        }
        if ((iVar6 != 0) && (iVar6 != *(int *)(param_2 + 0xf82c))) {
          *(undefined1 *)(param_2 + 0xf669) = 1;
          *(byte *)(param_2 + 0xf664) = *(byte *)(param_2 + 0xf664) | 1;
        }
        *(int *)(param_2 + 0xf82c) = iVar6;
        *(undefined4 *)(param_2 + 0xf9c8) = *(undefined4 *)(*(int *)(param_2 + 0xf6b8) + 0x134);
        uVar5 = *(undefined4 *)(*(int *)(param_2 + 0xf6b8) + 0x138);
        *(undefined4 *)(param_2 + 0xf9d4) = 0;
        *(undefined1 *)(param_2 + 0xf668) = 1;
        *(undefined4 *)(param_2 + 0xf9cc) = uVar5;
        *(undefined4 *)(param_2 + 0xfa2c) = 4;
        *(undefined1 *)(param_2 + 0x10230) = 1;
        *(undefined1 *)(param_2 + 0x7648) = 0;
        if (*(char *)(param_2 + 0x7642) == '\0') {
          *(undefined1 *)(param_2 + 0x7642) = 1;
          FUN_1007fe50(param_2);
        }
      }
    }
    FUN_10085340(local_70,param_2,param_3,local_6c,param_5,param_6,param_7);
  }
  else {
    (*(code *)PTR_FUN_1019106c)();
  }
  return;
}

