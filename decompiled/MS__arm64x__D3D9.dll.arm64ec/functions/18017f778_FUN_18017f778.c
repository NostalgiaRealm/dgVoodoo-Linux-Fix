/*
 * FUN_18017f778 at 18017f778
 * undefined FUN_18017f778(void)
 * Address ranges: 18017f778-18017fa73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18017f778(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4,
             longlong param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint local_e0 [2];
  uint local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 local_80;
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined1 local_60;
  longlong local_58;
  longlong local_50;
  undefined8 local_48;
  
  local_68 = 0x200;
  local_60 = 1;
  local_48 = param_2;
  local_78 = FUN_18021c090(0x200);
  lStack_70 = local_78;
  uVar4 = FUN_18020b8d0(&local_78,*(undefined4 *)(param_3 + 0x20));
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0x80;
  local_80 = 1;
  local_98 = FUN_18021c090(0x80);
  uStack_90 = local_98;
  FUN_18020bb18(*(undefined4 *)(param_3 + 0x20),&local_78,0);
  uVar8 = 0;
  if (param_6 != 0) {
    do {
      uVar7 = (uint)*(byte *)(param_4 + uVar8);
      if (uVar7 != 0x11) {
        FUN_18020bcc8(&local_78,*(uint *)(param_3 + 0xec + (ulonglong)uVar7 * 4) & 0xff,
                      *(undefined1 *)(param_5 + (ulonglong)uVar7));
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < param_6);
    uVar8 = 0;
    do {
      FUN_18020be08(&local_78,uVar8,*(undefined1 *)(param_5 + (ulonglong)*(byte *)(param_4 + uVar8))
                   );
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
    } while (uVar7 < param_6);
    uVar8 = 0;
    local_58 = param_4;
    local_50 = param_5;
    do {
      bVar1 = *(byte *)(local_58 + uVar8);
      uVar7 = (uint)uVar8;
      if (bVar1 == 0x11) {
        uVar5 = FUN_18020bf88(param_3 + 0x20,1,1);
        uVar6 = FUN_180185ae0(param_1,&local_98,param_3,3,7);
        local_b8 = 0;
        local_c0 = CONCAT44(local_c0._4_4_,0xa4);
        local_d0 = CONCAT44(local_d0._4_4_,0xa4);
        local_e0[0] = 1;
        local_c8 = CONCAT44(local_c8._4_4_,uVar6);
        local_d8 = uVar6;
        FUN_18020d408(param_3 + 0x20,&local_98,0x10,uVar5,local_e0,0x30);
        local_d0 = 0;
        local_c8 = 0;
        local_e0[0] = 1;
        local_d8 = uVar5;
        FUN_18020d408(param_3 + 0x20,&local_98,0x44,uVar5,local_e0,0x20);
        local_c0 = 0;
        local_b8 = 0;
        local_d0 = CONCAT44(local_d0._4_4_,0xa4);
        local_e0[0] = 7;
        local_c8 = CONCAT44(local_c8._4_4_,uVar5);
        local_d8 = uVar6;
        FUN_18020d408(param_3 + 0x20,&local_98,0x38,uVar7 | 0x410200,local_e0,0x30);
        if ((uVar6 & 0x3f00) == 0) {
          FUN_18020c028(param_3 + 0x20,uVar6);
        }
      }
      else {
        bVar2 = *(byte *)(local_50 + (ulonglong)(uint)bVar1);
        uVar5 = FUN_180185ae0(param_1,&local_98,param_3,bVar1,(ulonglong)bVar2);
        local_c8 = 0;
        local_e0[0] = (uint)bVar2;
        local_d0 = CONCAT44(local_d0._4_4_,(uint)(byte)(&DAT_1802254b0)[bVar2]);
        local_d8 = uVar5;
        FUN_18020d408(param_3 + 0x20,&local_98,0x36,uVar7 | 0x410200,local_e0,0x20);
      }
      FUN_18020c028(param_3 + 0x20,uVar5);
      uVar8 = (ulonglong)(uVar7 + 1);
    } while (uVar7 + 1 < param_6);
  }
  FUN_18020d7e0(&local_98,1,0x100003e);
  if (*(char *)(param_3 + 0x59) != '\0') {
    FUN_18020d7e0(&local_78,2,0x2000068,*(char *)(param_3 + 0x59),local_e0,0);
  }
  FUN_18020b930(&local_78,&local_98,uVar4);
  lVar3 = local_78;
  FUN_18020d770(local_48,local_78,lStack_70 - local_78);
  FUN_18021c0c0(local_98);
  FUN_18021c0c0(lVar3);
  return 1;
}

