/*
 * FUN_18009ded8 at 18009ded8
 * undefined FUN_18009ded8(void)
 * Address ranges: 18009ded8-18009e2e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18009ded8(undefined8 param_1,uint *param_2,undefined8 param_3,undefined4 param_4,
                  undefined8 param_5,int param_6,uint param_7,uint param_8)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if (param_7 == 0 || param_6 != 1) {
    bVar4 = false;
    if (param_7 != 0) goto LAB_18009df2c;
  }
  else {
    bVar4 = true;
LAB_18009df2c:
    uVar6 = param_7;
    if ((*param_2 >> 0x11 & 1) != 0) goto LAB_18009df40;
  }
  uVar6 = 0;
LAB_18009df40:
  uVar5 = FUN_18009d928(param_1,param_2,param_3,param_4,uVar6);
  uVar6 = uVar5;
  if (uVar5 != param_7) {
    uVar1 = (param_8 ^ 1) << 3 | 7;
    uVar11 = (uint)(*(char *)((longlong)param_2 + 5) != '\0') |
             (uint)(*(char *)((longlong)param_2 + 6) != '\0') << 1;
    if (uVar11 != 0) {
      uVar6 = FUN_1800eff78(param_2 + 4,4,1);
    }
    uVar9 = param_2[0x1a];
    param_2[(ulonglong)(byte)uVar9 + 0x22] = 5;
    uVar2 = (byte)uVar9 | 0x410700;
    uVar9 = param_7;
    if (uVar11 != 0 || !bVar4) {
      uVar9 = uVar6;
    }
    uVar3 = (undefined1)uVar1;
    FUN_1800f1318(param_2 + 4,param_1,0xa7,uVar9,uVar3,uVar5 | 0x10000000,0,param_2[0x18],0xe4,0,
                  uVar2,0xe4,0);
    if (uVar11 - 1 < 3) {
      uVar7 = uVar5;
      if (uVar11 == 3) {
        uVar7 = FUN_1800eff78(param_2 + 4,4,1);
      }
      uVar8 = 1;
      if (uVar11 == 2) {
        uVar8 = 2;
      }
      uVar10 = 0;
      FUN_1800f1318(param_2 + 4,param_1,0xa7,uVar7,uVar3,uVar5 | 0x10000000,uVar8,param_2[0x18],0xe4
                    ,0,uVar2,0xe4,0);
      uVar9 = param_7;
      if (uVar11 != 3 || !bVar4) {
        uVar9 = uVar6;
      }
      FUN_18009d0b0(param_1,param_2,uVar9,uVar1,uVar7,uVar6,uVar7,param_4,uVar10 & 0xffffff00);
      if (uVar11 == 3) {
        uVar8 = FUN_1800eff78(param_2 + 4,4,1);
        FUN_1800f1318(param_2 + 4,param_1,0xa7,uVar8,uVar3,uVar5 | 0x10000000,3,param_2[0x18],0xe4,0
                      ,uVar2,0xe4,0);
        uVar11 = 0;
        FUN_1800f1318(param_2 + 4,param_1,0xa7,uVar5,uVar3,uVar5 | 0x10000000,2,param_2[0x18],0xe4,0
                      ,uVar2,0xe4,0);
        FUN_18009d0b0(param_1,param_2,uVar5,uVar1,uVar8,uVar5,uVar8,param_4,uVar11 & 0xffffff00);
        uVar9 = param_7;
        if (!bVar4) {
          uVar9 = uVar6;
        }
        FUN_18009d0b0(param_1,param_2,uVar9,uVar1,uVar5,uVar6,uVar5,param_4,0x55);
        if (uVar9 == uVar6) {
          uVar11 = param_7;
          if (param_7 == 0) {
            uVar11 = uVar6;
          }
          FUN_18009ced8(param_1,param_2,uVar11,uVar1,uVar6,1,param_6);
        }
        func_0x00018020c028(param_2 + 4,uVar8);
      }
      else if (uVar9 == uVar6) {
        uVar11 = param_7;
        if (param_7 == 0) {
          uVar11 = uVar6;
        }
        FUN_18009ced8(param_1,param_2,uVar11,uVar1,uVar6,1,param_6);
      }
      if (uVar7 != uVar5) {
        func_0x00018020c028(param_2 + 4,uVar7);
      }
    }
    else if (uVar11 == 0 && uVar9 == uVar6) {
      uVar11 = param_7;
      if (param_7 == 0) {
        uVar11 = uVar6;
      }
      FUN_18009ced8(param_1,param_2,uVar11,uVar1,uVar6,1,param_6);
    }
    if (uVar6 != uVar5) {
      func_0x00018020c028(param_2 + 4,uVar5);
    }
    if (uVar9 != uVar6) {
      func_0x00018020c028(param_2 + 4,uVar6);
      uVar6 = param_7;
    }
  }
  func_0x00018020c028(param_2 + 4,param_4);
  return uVar6;
}

