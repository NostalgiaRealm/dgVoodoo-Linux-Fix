/*
 * FUN_10040df0 at 10040df0
 * undefined FUN_10040df0(void)
 * Address ranges: 10040df0-1004145f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10040df0(undefined4 param_1,int param_2,int param_3,int *param_4,uint param_5,uint param_6,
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
  undefined1 auVar13 [16];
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
  uint uVar9;
  uint uVar10;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar8 = param_3 * 6;
  if (uVar8 < 0x1001) {
    if (*(int *)(param_2 + 0xdacc) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xdaf0);
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar5,*extraout_w8,*puVar7,0);
    }
    if (*(int *)(param_2 + 0xdadc) != 0) {
      puVar7 = (undefined4 *)(param_2 + 0xdb04);
      uVar5 = (*pcVar4)();
      (*extraout_w11_00)(uVar5,*extraout_w8_00,*puVar7,0);
    }
    iVar6 = 0;
    if (param_8 != 0) {
      uVar5 = (*pcVar4)();
      iVar6 = (*extraout_w11_01)(uVar5,0);
    }
    iVar1 = *(int *)(param_2 + 0xdacc);
    iVar3 = iVar1;
    if (iVar1 == 0) {
      iVar3 = *(int *)(param_2 + 0xdadc);
    }
    iVar11 = 0xdb00;
    if (iVar1 != 0) {
      iVar11 = 0xdae0;
    }
    if ((((param_8 == 0) && (iVar3 != 0 && param_3 == 1)) && (*param_4 == 0)) && (param_4[1] == 0))
    {
      uVar10 = *(uint *)(iVar3 + 0x14) >> (ulonglong)(*(uint *)(param_2 + iVar11) & 0x1f);
      if (uVar10 == 0) {
        uVar10 = 1;
      }
      if (param_4[2] == uVar10) {
        uVar10 = *(uint *)(iVar3 + 0x18) >> (ulonglong)(*(uint *)(param_2 + iVar11) & 0x1f);
        if (uVar10 == 0) {
          uVar10 = 1;
        }
        if (param_4[3] == uVar10) {
          FUN_1003ec40(param_2,0,0,0);
          if ((param_5 & 1) != 0) {
            if (*(int *)(param_2 + 0x4d0c) == 0) {
              uVar10 = param_6 >> 0x10 & 0xff;
              uVar9 = param_6 >> 8 & 0xff;
              uVar12 = 0xff;
              uVar8 = param_6 & 0xff;
            }
            else {
              uVar10 = *(uint *)(param_2 + 0x4d20) & param_6 >> 0x10;
              uVar9 = *(uint *)(param_2 + 0x4d24) & param_6 >> 8;
              uVar12 = *(uint *)(param_2 + 0x4d2c);
              uVar8 = *(uint *)(param_2 + 0x4d28) & param_6;
            }
            local_78 = (float)uVar10 / 255.0;
            fStack_74 = (float)uVar9 / 255.0;
            local_70 = (float)uVar8 / 255.0;
            local_6c = (float)(uVar12 & param_6 >> 0x18) / 255.0;
            if (*(int *)(param_2 + 0xdb48) != 0) {
              iVar6 = *(int *)(param_2 + 0xdacc);
              uVar8 = *(uint *)(param_2 + 0xdae0);
              local_68 = 0;
              local_60 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
              if (local_60 == 0) {
                local_60 = 1;
              }
              local_5c = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
              if (local_5c == 0) {
                local_5c = 1;
              }
              auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xdaf0))
              ;
              (*extraout_w11_02)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_68);
              uVar5 = (*pcVar4)();
              (*extraout_w11_03)(uVar5,*(undefined4 *)(param_2 + 0xdb48),&local_78);
            }
          }
          if ((param_5 & 6) == 0) {
            return;
          }
          if (*(int *)(param_2 + 0xdb78) == 0) {
            return;
          }
          iVar6 = *(int *)(param_2 + 0xdadc);
          uVar8 = *(uint *)(param_2 + 0xdb00);
          local_58 = 0;
          local_50 = *(uint *)(iVar6 + 0x14) >> (ulonglong)(uVar8 & 0x1f);
          if (local_50 == 0) {
            local_50 = 1;
          }
          local_4c = *(uint *)(iVar6 + 0x18) >> (ulonglong)(uVar8 & 0x1f);
          if (local_4c == 0) {
            local_4c = 1;
          }
          auVar13 = (*pcVar4)(iVar6,uVar8 + *(int *)(iVar6 + 0x2c) * *(int *)(param_2 + 0xdb04));
          (*extraout_w11_04)(auVar13._0_8_ & 0xffffffff,auVar13._8_8_,&local_58);
          local_8c = (undefined1)param_7;
          uVar5 = (*pcVar4)(*(undefined4 *)(*(int *)(param_2 + 0xd9b4) + 4),extraout_x1,
                            param_5 >> 1 & 3,local_8c);
          (*extraout_w11_05)(param_1,uVar5,*(undefined4 *)(param_2 + 0xdb78));
          return;
        }
      }
    }
    if ((((*(char *)(param_2 + 0x5955) == '\0') || (param_5 != *(uint *)(param_2 + 0x5934))) ||
        ((param_6 != *(uint *)(param_2 + 0x5938) ||
         ((param_7 != *(int *)(param_2 + 0x593c) || (iVar6 != *(int *)(param_2 + 0xdac8))))))) ||
       ((uint)((0x1000 - *(int *)(param_2 + 0x54)) - *(int *)(param_2 + 0x50)) < uVar8)) {
      FUN_1003ec40(param_2,(uint)((0x1000 - *(int *)(param_2 + 0x54)) - *(int *)(param_2 + 0x50)) <
                           uVar8,0,0x14);
      cVar2 = *(char *)(param_2 + 0x5955);
      if ((((cVar2 == '\0') || (param_5 != *(uint *)(param_2 + 0x5934))) ||
          (iVar6 != *(int *)(param_2 + 0xdac8))) ||
         ((*(int *)(param_2 + 0x6a8) != 0x14 ||
          (*(int *)(param_2 + 0x6ec) != *(int *)(param_2 + 0x5c))))) {
        *(uint *)(param_2 + 0x5934) = param_5;
        if (cVar2 == '\0') {
          *(undefined1 *)(param_2 + 0xd97e) = 1;
        }
        if (*(int *)(param_2 + 0xdb8c) != *(int *)(param_2 + 0xd9d4)) {
          *(int *)(param_2 + 0xdb8c) = *(int *)(param_2 + 0xd9d4);
          *(undefined1 *)(param_2 + 0xd97f) = 1;
        }
        if (*(int *)(param_2 + 0x6a8) != 0x14) {
          *(int *)(param_2 + 0x6a8) = 0x14;
          *(undefined1 *)(param_2 + 0xd97f) = 1;
        }
        if (*(int *)(param_2 + 0x6ec) != *(int *)(param_2 + 0x5c)) {
          *(int *)(param_2 + 0x6ec) = *(int *)(param_2 + 0x5c);
          *(undefined1 *)(param_2 + 0xd97f) = 1;
        }
        if ((iVar6 != 0) && (iVar6 != *(int *)(param_2 + 0xdac8))) {
          *(undefined1 *)(param_2 + 0xd979) = 1;
          *(byte *)(param_2 + 0xd974) = *(byte *)(param_2 + 0xd974) | 1;
        }
        *(int *)(param_2 + 0xdac8) = iVar6;
        *(undefined4 *)(param_2 + 0xdb7c) = *(undefined4 *)(*(int *)(param_2 + 0xd9b8) + 0x134);
        uVar5 = *(undefined4 *)(*(int *)(param_2 + 0xd9b8) + 0x138);
        *(undefined4 *)(param_2 + 0xdb88) = 0;
        *(undefined1 *)(param_2 + 0xd978) = 1;
        *(undefined1 *)(param_2 + 0xdf04) = 1;
        *(undefined4 *)(param_2 + 0xdb80) = uVar5;
        *(undefined4 *)(param_2 + 0xdbe0) = 4;
        *(undefined1 *)(param_2 + 0x595b) = 0;
        if (*(char *)(param_2 + 0x5955) == '\0') {
          *(undefined1 *)(param_2 + 0x5955) = 1;
          FUN_10067c30(param_2);
        }
      }
    }
    FUN_1006c5a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    (*(code *)PTR_FUN_10154068)();
  }
  return;
}

