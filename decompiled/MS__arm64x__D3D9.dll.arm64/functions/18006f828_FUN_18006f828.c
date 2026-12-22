/*
 * FUN_18006f828 at 18006f828
 * undefined FUN_18006f828(void)
 * Address ranges: 18006f828-18006fb5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18006f828(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4,
                       byte param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  uVar3 = FUN_180074c88();
  lVar7 = *(longlong *)(param_3 + 0x1b8);
  uVar3 = uVar3 & 0xffffffff;
  if (lVar7 != 0) {
    uVar6 = 0xf;
    if (param_4 != 0 && param_4 != 3) {
      uVar6 = (uint)param_5;
    }
    puVar5 = &DAT_18022a100 + (ulonglong)uVar6 * 2;
    uVar4 = FUN_1800eff78(param_3 + 0x20,*puVar5,1);
    uVar1 = puVar5[1];
    uVar3 = uVar4 & 0xffffffff;
    if (param_4 == 0) {
      if (*(char *)(lVar7 + 0x53e) == '\0') {
        uVar3 = FUN_18006f0a0(uVar4,param_2,lVar7,uVar3,uVar1);
      }
      else {
        uVar3 = FUN_18006ea80();
      }
      uVar3 = uVar3 & 0xffffffff;
      FUN_1800f1318(lVar7 + 0x20,param_2,0x36,uVar3,8,*(undefined4 *)(lVar7 + 0x498),0xe4,0x3f800000
                    ,0);
    }
    else if (param_4 == 3) {
      if (*(char *)(lVar7 + 0x53f) == '\0') {
        uVar3 = FUN_18006f0a0(uVar4,param_2,lVar7,uVar3,uVar1);
        uVar3 = uVar3 & 0xffffffff;
      }
      else {
        uVar2 = FUN_1800eff78(lVar7 + 0x20,3,1);
        FUN_1800f1318(lVar7 + 0x20,param_2,0x38,uVar2,7,*(undefined4 *)(lVar7 + 0x4b0),1,
                      *(undefined4 *)(lVar7 + 0x4b0),CONCAT44(uVar8,0xa6),0);
        if ((int)uVar4 == 0) {
          uVar3 = FUN_1800eff78(lVar7 + 0x20,4,1);
          uVar3 = uVar3 & 0xffffffff;
        }
        uVar8 = 0;
        uVar9 = 0;
        FUN_1800f1318(lVar7 + 0x20,param_2,0x38,uVar3,7,*(undefined4 *)(lVar7 + 0x518),0x1a4,uVar2,0
                      ,0);
        FUN_1800f1318(lVar7 + 0x20,param_2,0x32,uVar3,7,*(undefined4 *)(lVar7 + 0x51c),0x1a4,uVar2,
                      CONCAT44(uVar8,0x55),CONCAT44(uVar9,(int)uVar3),0x1a4,0);
        FUN_1800f1318(lVar7 + 0x20,param_2,0x32,uVar3,7,*(undefined4 *)(lVar7 + 0x514),0x1a4,uVar2,
                      0xaa,uVar3,0x1a4,0);
        uVar8 = 0;
        FUN_1800f1318(lVar7 + 0x20,param_2,0,uVar3,7,uVar3,0x1a4,uVar3,0x1a4,0);
        FUN_1800f1318(lVar7 + 0x20,param_2,0x32,uVar3,7,*(undefined4 *)(lVar7 + 0x50c),0x1a4,
                      *(undefined4 *)(lVar7 + 0x4b4),0x55,CONCAT44(uVar8,(int)uVar3),0x1a4,0);
        FUN_1800f1318(lVar7 + 0x20,param_2,0x32,uVar3,7,*(undefined4 *)(lVar7 + 0x510),0x1a4,
                      *(undefined4 *)(lVar7 + 0x4b4),0xaa,uVar3,0x1a4,0);
        FUN_1800f1318(lVar7 + 0x20,param_2,0x32,uVar3,7,*(undefined4 *)(lVar7 + 0x508),0x1a4,
                      *(undefined4 *)(lVar7 + 0x4b4),0,uVar3,0x1a4,0);
        func_0x00018020c028(lVar7 + 0x20,uVar2);
      }
      FUN_1800f1318(lVar7 + 0x20,param_2,0x36,uVar3,8,*(undefined4 *)(lVar7 + 0x498),0xe4,0x3f800000
                    ,0);
    }
    else {
      uVar3 = FUN_18006f0a0(uVar4,param_2,lVar7,uVar3,uVar1);
      uVar3 = uVar3 & 0xffffffff;
    }
  }
  return uVar3;
}

