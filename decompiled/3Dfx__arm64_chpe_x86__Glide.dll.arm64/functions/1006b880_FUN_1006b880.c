/*
 * FUN_1006b880 at 1006b880
 * undefined FUN_1006b880(void)
 * Address ranges: 1006b880-1006bc7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1006b880(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined1 param_6)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ulonglong uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined1 auVar7 [16];
  int local_80;
  int local_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  iVar3 = FUN_1006b520(param_1,param_2,param_3,param_4,param_5,param_6);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar3 != 0) {
    if (iVar3 != 1) {
      return 1;
    }
    iVar3 = param_1 + param_2 * 0x1510;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4);
    uVar4 = (*pcVar2)();
    (*extraout_w11_00)(uVar4);
    local_78 = 0x200001050;
    uStack_70 = 0x1000000000004;
    local_68 = 0x105000000000;
    uVar4 = (*pcVar2)();
    iVar5 = (*extraout_w11_01)(uVar4,&local_78,0);
    if (-1 < iVar5) {
      uVar4 = (*pcVar2)();
      (*extraout_w11_02)(uVar4,4,&local_80,4);
      *(bool *)(param_1 + 0x4e4) = local_80 != 0;
      if ((local_80 == 0) ||
         (uVar6 = FUN_1006dd60(param_1,param_2,*(undefined4 *)(param_1 + 0x298)), (uVar6 & 1) != 0))
      {
        uVar6 = FUN_1006d940(param_1,param_2,*(undefined4 *)(param_1 + 0x298),0x2b,&DAT_100a9540,
                             iVar3 + 0x8d0);
        if ((uVar6 & 1) != 0) {
          local_7c = iVar3 + 0x984;
          auVar7 = FUN_1006db00(param_1,param_2,*(undefined4 *)(param_1 + 0x298),2,&DAT_100a95b0,
                                &DAT_100a95a0,iVar3 + 0x97c,local_7c);
          if ((auVar7._0_8_ & 1) != 0) {
            local_60 = 0x200004000;
            uStack_58 = 0x1000000000001;
            local_50 = 0x1000000000;
            puVar1 = (undefined4 *)(iVar3 + 0x990);
            uVar4 = (*pcVar2)();
            auVar7 = (*extraout_w11_03)(uVar4,&local_60,0,puVar1);
            if (-1 < auVar7._0_4_) {
              uVar4 = (*pcVar2)(*(undefined4 *)(iVar3 + 0x510),auVar7._8_8_,iVar3 + 0x98c);
              iVar5 = (*extraout_w11_04)(uVar4,0x100a1388);
              if (-1 < iVar5) {
                *(undefined8 *)(iVar3 + 0x530) = 0;
                *(undefined8 *)(iVar3 + 0x538) = 0xffffffff;
                *(undefined4 *)(iVar3 + 0x550) = 0;
                *(undefined8 *)(iVar3 + 0x804) = 0;
                *(undefined8 *)(iVar3 + 0x7fc) = 0;
                *(undefined8 *)(iVar3 + 0x59c) = 0;
                *(undefined8 *)(iVar3 + 0x594) = 0;
                *(undefined8 *)(iVar3 + 0x5ac) = 0;
                *(undefined8 *)(iVar3 + 0x5a4) = 0;
                *(undefined8 *)(iVar3 + 0x5bc) = 0;
                *(undefined8 *)(iVar3 + 0x5b4) = 0;
                *(undefined8 *)(iVar3 + 0x5cc) = 0;
                *(undefined8 *)(iVar3 + 0x5c4) = 0;
                *(undefined8 *)(iVar3 + 0x60c) = 0;
                *(undefined8 *)(iVar3 + 0x604) = 0;
                *(undefined8 *)(iVar3 + 0x61c) = 0;
                *(undefined8 *)(iVar3 + 0x614) = 0;
                *(undefined8 *)(iVar3 + 0x62c) = 0;
                *(undefined8 *)(iVar3 + 0x624) = 0;
                *(undefined8 *)(iVar3 + 0x63c) = 0;
                *(undefined8 *)(iVar3 + 0x634) = 0;
                *(undefined8 *)(iVar3 + 0x64c) = 0;
                *(undefined8 *)(iVar3 + 0x644) = 0;
                *(undefined8 *)(iVar3 + 0x65c) = 0;
                *(undefined8 *)(iVar3 + 0x654) = 0;
                *(undefined8 *)(iVar3 + 0x66c) = 0;
                *(undefined8 *)(iVar3 + 0x664) = 0;
                *(undefined8 *)(iVar3 + 0x67c) = 0;
                *(undefined8 *)(iVar3 + 0x674) = 0;
                *(undefined8 *)(iVar3 + 0x68c) = 0;
                *(undefined8 *)(iVar3 + 0x684) = 0;
                *(undefined8 *)(iVar3 + 0x69c) = 0;
                *(undefined8 *)(iVar3 + 0x694) = 0;
                *(undefined8 *)(iVar3 + 0x6ac) = 0;
                *(undefined8 *)(iVar3 + 0x6a4) = 0;
                *(undefined8 *)(iVar3 + 0x6bc) = 0;
                *(undefined8 *)(iVar3 + 0x6b4) = 0;
                *(undefined8 *)(iVar3 + 0x6cc) = 0;
                *(undefined8 *)(iVar3 + 0x6c4) = 0;
                *(undefined8 *)(iVar3 + 0x6dc) = 0;
                *(undefined8 *)(iVar3 + 0x6d4) = 0;
                *(undefined8 *)(iVar3 + 0x6ec) = 0;
                *(undefined8 *)(iVar3 + 0x6e4) = 0;
                *(undefined8 *)(iVar3 + 0x6fc) = 0;
                *(undefined8 *)(iVar3 + 0x6f4) = 0;
                *(undefined8 *)(iVar3 + 0x7d8) = 0;
                *(undefined8 *)(iVar3 + 2000) = 0;
                *(undefined8 *)(iVar3 + 0x7e0) = 0;
                *(undefined8 *)(iVar3 + 0x7e8) = 0;
                *(undefined8 *)(iVar3 + 0x7f0) = 0;
                *(undefined4 *)(iVar3 + 0x7f8) = 0;
                *(undefined4 *)(iVar3 + 0x80c) = 0;
                *(undefined4 *)(iVar3 + 0x994) = 0;
                *(int *)(iVar3 + 0x82c) = param_1;
                *(int *)(iVar3 + 0x830) = param_2;
                *(int *)(iVar3 + 0x840) = param_1;
                *(int *)(iVar3 + 0x844) = param_2;
                *(int *)(iVar3 + 0x854) = param_1;
                *(int *)(iVar3 + 0x858) = param_2;
                *(int *)(iVar3 + 0x868) = param_1;
                *(int *)(iVar3 + 0x86c) = param_2;
                *(int *)(iVar3 + 0x87c) = param_1;
                *(int *)(iVar3 + 0x880) = param_2;
                *(int *)(iVar3 + 0x890) = param_1;
                *(int *)(iVar3 + 0x894) = param_2;
                *(int *)(iVar3 + 0x8a4) = param_1;
                *(int *)(iVar3 + 0x8a8) = param_2;
                *(int *)(iVar3 + 0x8b8) = param_1;
                *(int *)(iVar3 + 0x8bc) = param_2;
                return 1;
              }
              auVar7 = FUN_1006e130(param_1,param_2,*puVar1);
              *puVar1 = 0;
            }
            auVar7 = FUN_1006dc90(auVar7._0_8_,auVar7._8_8_,2,iVar3 + 0x97c,local_7c);
          }
          FUN_1006da80(auVar7._0_8_,auVar7._8_8_,0x2b,iVar3 + 0x8d0);
        }
        FUN_1006de78();
      }
      uVar4 = (*pcVar2)();
      (*extraout_w11_05)(uVar4);
    }
    FUN_1006b788(param_1,param_2);
  }
  return 0;
}

