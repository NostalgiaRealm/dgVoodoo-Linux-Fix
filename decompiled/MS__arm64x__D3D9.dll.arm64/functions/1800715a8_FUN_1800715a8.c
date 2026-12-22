/*
 * FUN_1800715a8 at 1800715a8
 * undefined FUN_1800715a8(void)
 * Address ranges: 1800715a8-180071d2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800715a8(undefined8 param_1,undefined8 param_2,longlong param_3,uint param_4,
                  ulonglong param_5,uint param_6,char param_7,byte param_8,byte param_9)

{
  longlong lVar1;
  byte bVar2;
  undefined1 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong in_stack_ffffffffffffff40;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 uVar12;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar14;
  
  uVar10 = (undefined4)(in_stack_ffffffffffffff40 >> 0x20);
  uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
  uVar11 = (undefined4)((ulonglong)in_stack_ffffffffffffff50 >> 0x20);
  bVar4 = (&DAT_18022a0f0)[param_5 & 0xff];
  uVar9 = (uint)bVar4;
  uVar5 = (uint)bVar4;
  lVar1 = (param_5 & 0xff) * 2;
  bVar2 = (&DAT_18022a101)[lVar1];
  uVar3 = (&DAT_18022a100)[lVar1];
  if (param_7 == '\0') {
    if ((param_8 & 1) != 0) {
      if (param_6 == 0) {
        uVar5 = uVar9;
        param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
      }
      uVar5 = uVar5 | 0x100;
      uVar8 = 0x42;
      goto LAB_180071c34;
    }
    uVar7 = (uint)param_9;
    if ((param_9 == 0) && (param_6 == 0)) goto LAB_180071c50;
    if (param_6 == 0) {
      uVar5 = uVar9;
      uVar7 = (uint)param_9;
      param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
    }
    uVar5 = uVar5 | 0x100;
    if (uVar7 != 0) {
      FUN_1800f1318(param_3 + 0x20,param_2,0x33,param_6,bVar2,param_4,uVar5,
                    *(undefined4 *)(param_3 + 0xbc),0xe4,0x7cf0bdc2,0x7cf0bdc2,0x7cf0bdc2,0x7cf0bdc2
                    ,0);
      goto LAB_180071c50;
    }
LAB_180071c30:
    uVar8 = 0x36;
  }
  else {
    if (param_7 == '\x01') goto LAB_180071c50;
    if (param_7 == '\x02') {
      if ((param_8 & 1) != 0) {
LAB_180071c28:
        if (param_6 == 0) goto LAB_180071c50;
        uVar5 = bVar4 | 0x100;
        goto LAB_180071c30;
      }
      if (param_6 == 0) {
        uVar5 = uVar9;
        param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
      }
      uVar5 = uVar5 | 0x100;
      uVar8 = 0x56;
    }
    else {
      if (param_7 != '\x03') {
        uVar9 = (uint)param_5;
        if (param_7 == '\x04') {
          if ((param_8 & 1) == 0) {
            if (param_6 == 0) {
              uVar5 = (uint)bVar4;
              param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
            }
            if ((param_5 & 7) != 0) {
              FUN_1800f1318(param_3 + 0x20,param_2,0x2b,param_6,bVar2 & 7,param_4,uVar5 | 0x100,0);
            }
            if ((uVar9 >> 3 & 1) != 0) {
              FUN_1800f1318(param_3 + 0x20,param_2,0x36,param_6,8,*(undefined4 *)(param_3 + 0xb8),
                            0xe4,0x3f800000,0);
            }
          }
          else if ((uVar9 >> 3 & 1) != 0) {
            if (param_6 == 0) {
              uVar5 = (uint)bVar4;
              param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
            }
            if ((param_5 & 7) != 0) {
              FUN_1800f1318(param_3 + 0x20,param_2,0x36,param_6,bVar2 & 7,param_4,uVar5 | 0x100,0);
            }
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,param_6,8,*(undefined4 *)(param_3 + 0xb8),0xe4
                          ,1,0);
          }
          goto LAB_180071c50;
        }
        if (param_7 == '\x05') {
          if (param_6 == 0) {
            param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
          }
          uVar5 = param_6;
          if ((param_5 & 7) != 0) {
            uVar7 = func_0x00018020b860(*(undefined4 *)(param_3 + 0x20));
            if (uVar7 < 0x50) {
              if ((param_6 & 0x3f00) != 0) {
                uVar5 = FUN_1800eff78(param_3 + 0x20,3,1);
              }
              if ((param_5 & 1) != 0) {
                FUN_1800f1318(param_3 + 0x20,param_2,0x36,uVar5,1,param_4,0,0);
              }
              if ((uVar9 >> 1 & 1) != 0) {
                uVar8 = CONCAT44(uVar10,0xe4);
                FUN_1800f1318(param_3 + 0x20,param_2,0x55,uVar5,2,param_4,0,
                              *(undefined4 *)(param_3 + 0xb8),uVar8,10,0);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
              if ((uVar9 >> 2 & 1) != 0) {
                uVar8 = CONCAT44(uVar10,0xe4);
                FUN_1800f1318(param_3 + 0x20,param_2,0x55,uVar5,4,param_4,0,
                              *(undefined4 *)(param_3 + 0xb8),uVar8,0x14,0);
                uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
              }
              uVar7 = uVar5;
              if (param_8 != 0) {
                uVar7 = param_6;
              }
              uVar12 = 0;
              uVar8 = CONCAT44(uVar10,0xe4);
              uVar11 = 0x3ff;
              FUN_1800f1318(param_3 + 0x20,param_2,1,uVar7,bVar2 & 7,uVar5,0x1a4,
                            *(undefined4 *)(param_3 + 0xb8),uVar8,0x3ff,0);
            }
            else {
              if (((param_8 & 1) == 0) && ((param_6 & 0x3f00) != 0)) {
                uVar5 = FUN_1800eff78(param_3 + 0x20,3,1);
              }
              uVar12 = CONCAT44(uVar11,10);
              uVar11 = 10;
              uVar8 = CONCAT44(uVar10,10);
              FUN_1800f1318(param_3 + 0x20,param_2,0x8a,uVar5,bVar2 & 7,
                            *(undefined4 *)(param_3 + 0xbc),0x1e4,0,uVar8,10,uVar12,
                            CONCAT44(uVar13,*(undefined4 *)(param_3 + 0xbc)),CONCAT44(uVar14,0x1e4),
                            0,0x14,10,0,param_4,0,0);
            }
            if ((param_8 & 1) == 0) {
              FUN_1800f1318(param_3 + 0x20,param_2,0x56,param_6,bVar2 & 7,uVar5,0x1a4,0,uVar8,uVar11
                            ,uVar12);
            }
          }
          if ((uVar9 >> 3 & 1) != 0) {
            if ((param_8 & 1) == 0) {
              uVar8 = 0x3f800000;
            }
            else {
              uVar8 = 1;
            }
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,param_6,8,*(undefined4 *)(param_3 + 0xb8),0xe4
                          ,uVar8,0);
          }
          if (uVar5 == param_6) goto LAB_180071c50;
        }
        else {
          if (param_7 != '\x06') {
            if (param_7 == -1) {
              if (param_6 == 0) {
                param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
              }
              FUN_1800f1318(param_3 + 0x20,param_2,0x36,param_6,bVar2,
                            *(undefined4 *)(param_3 + 0xbc),0x1e4,0,
                            in_stack_ffffffffffffff40 & 0xffffffff00000000,0,0x3f800000,0);
            }
            goto LAB_180071c50;
          }
          if (param_6 == 0) {
            param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
          }
          uVar7 = uVar9 & 7;
          uVar5 = param_6;
          if (((param_5 & 7) != 0) && ((param_6 & 0x3f00) != 0)) {
            uVar5 = FUN_1800eff78(param_3 + 0x20,3,1);
          }
          uVar6 = func_0x00018020b860(*(undefined4 *)(param_3 + 0x20));
          if (uVar6 < 0x50) {
            if ((param_5 & 1) != 0) {
              uVar8 = CONCAT44(uVar10,0xe4);
              FUN_1800f1318(param_3 + 0x20,param_2,0x29,uVar5,1,param_4,0,
                            *(undefined4 *)(param_3 + 0xb8),uVar8,0x16,0);
              uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
            if ((uVar9 >> 1 & 1) != 0) {
              uVar8 = CONCAT44(uVar10,0xe4);
              FUN_1800f1318(param_3 + 0x20,param_2,0x29,uVar5,2,param_4,0,
                            *(undefined4 *)(param_3 + 0xb8),uVar8,0xc,0);
              uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
            if ((uVar9 >> 2 & 1) != 0) {
              uVar8 = CONCAT44(uVar10,0xe4);
              FUN_1800f1318(param_3 + 0x20,param_2,0x29,uVar5,4,param_4,0,
                            *(undefined4 *)(param_3 + 0xb8),uVar8,2,0);
              uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
            }
            if ((param_5 & 7) != 0) goto LAB_1800717e8;
          }
          else if (uVar7 != 0) {
            uVar8 = CONCAT44(uVar10,0x1e4);
            FUN_1800f1318(param_3 + 0x20,param_2,0x29,uVar5,bVar2 & 7,param_4,0,
                          *(undefined4 *)(param_3 + 0xbc),uVar8,0x16,CONCAT44(uVar11,0xc),
                          CONCAT44(uVar13,2),0,0);
            uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
LAB_1800717e8:
            bVar2 = bVar2 & 7;
            uVar8 = CONCAT44(uVar10,0xe4);
            FUN_1800f1318(param_3 + 0x20,param_2,0x2a,uVar5,bVar2,uVar5,0x1a4,
                          *(undefined4 *)(param_3 + 0xb8),uVar8,0x16,0);
            uVar10 = (undefined4)((ulonglong)uVar8 >> 0x20);
            FUN_1800f1318(param_3 + 0x20,param_2,0x2b,uVar5,bVar2,uVar5,0x1a4,0);
            uVar7 = uVar5;
            if (param_8 == 0) {
              uVar7 = param_6;
            }
            uVar12 = 0;
            uVar8 = CONCAT44(uVar10,0xe4);
            uVar10 = 0x3b004020;
            FUN_1800f1318(param_3 + 0x20,param_2,0x38,uVar7,bVar2,uVar5,0x1a4,
                          *(undefined4 *)(param_3 + 0xb8),uVar8,0x3b004020,0);
            if ((param_8 & 1) != 0) {
              FUN_1800f1318(param_3 + 0x20,param_2,0x1b,param_6,bVar2,uVar5,0x1a4,0,uVar8,uVar10,
                            uVar12);
            }
          }
          if ((uVar9 >> 3 & 1) != 0) {
            if ((param_8 & 1) == 0) {
              uVar8 = 0x3f800000;
            }
            else {
              uVar8 = 1;
            }
            FUN_1800f1318(param_3 + 0x20,param_2,0x36,param_6,8,*(undefined4 *)(param_3 + 0xb8),0xe4
                          ,uVar8,0);
          }
          if (uVar5 == param_6) goto LAB_180071c50;
        }
        func_0x00018020c028(param_3 + 0x20,uVar5);
        goto LAB_180071c50;
      }
      if ((param_8 & 1) != 0) goto LAB_180071c28;
      if (param_6 == 0) {
        uVar5 = uVar9;
        param_6 = FUN_1800eff78(param_3 + 0x20,uVar3,1);
      }
      uVar5 = uVar5 | 0x100;
      uVar8 = 0x2b;
    }
  }
LAB_180071c34:
  FUN_1800f1318(param_3 + 0x20,param_2,uVar8,param_6,bVar2,param_4,uVar5,0);
LAB_180071c50:
  if (param_6 == 0) {
    param_6 = param_4;
  }
  return param_6;
}

