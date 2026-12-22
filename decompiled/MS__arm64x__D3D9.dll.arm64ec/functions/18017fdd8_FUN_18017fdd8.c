/*
 * FUN_18017fdd8 at 18017fdd8
 * undefined FUN_18017fdd8(void)
 * Address ranges: 18017fdd8-1801801c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18017fdd8(undefined8 param_1,undefined8 param_2,longlong param_3,int param_4,
                       byte param_5)

{
  undefined1 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined *puVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 local_90 [2];
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  
  uVar3 = FUN_180185ae0();
  lVar9 = *(longlong *)(param_3 + 0x1b8);
  uVar8 = uVar3 & 0xffffffff;
  if (lVar9 != 0) {
    uVar6 = 0xf;
    if (param_4 != 0 && param_4 != 3) {
      uVar6 = (uint)param_5;
    }
    uVar4 = (ulonglong)(byte)(&DAT_1802254b0)[uVar6];
    puVar5 = &DAT_1802254c0 + (ulonglong)uVar6 * 2;
    uVar6 = (uint)uVar3 & 0xff;
    uVar3 = FUN_18020bf88(param_3 + 0x20,*puVar5,1,uVar4);
    uVar1 = puVar5[1];
    uVar8 = uVar3 & 0xffffffff;
    if (param_4 == 0) {
      if (*(char *)(lVar9 + 0x53e) == '\0') {
        uVar8 = FUN_18017f608(uVar3,param_2,lVar9,uVar8,uVar1,uVar6,uVar4 & 0xffffffff);
      }
      else {
        uVar8 = FUN_18017ee70();
      }
      local_70 = 0;
      local_80 = 0xe4;
      local_88 = *(undefined4 *)(lVar9 + 0x498);
      uVar8 = uVar8 & 0xffffffff;
      local_78 = 0x3f800000;
      local_90[0] = 8;
      FUN_18020d408(lVar9 + 0x20,param_2,0x36,uVar8,local_90,0x28);
    }
    else if (param_4 == 3) {
      if (*(char *)(lVar9 + 0x53f) == '\0') {
        uVar8 = FUN_18017f608(uVar3,param_2,lVar9,uVar8,uVar1,uVar6,uVar4 & 0xffffffff);
        uVar8 = uVar8 & 0xffffffff;
      }
      else {
        uVar2 = FUN_18020bf88(lVar9 + 0x20,3,1);
        local_88 = *(undefined4 *)(lVar9 + 0x4b0);
        local_70 = CONCAT44(local_70._4_4_,0xa6);
        local_68 = 0;
        local_80 = 1;
        local_90[0] = 7;
        local_78 = local_88;
        FUN_18020d408(lVar9 + 0x20,param_2,0x38,uVar2,local_90,0x30);
        if ((int)uVar3 == 0) {
          uVar8 = FUN_18020bf88(lVar9 + 0x20,4,1);
          uVar8 = uVar8 & 0xffffffff;
        }
        local_88 = *(undefined4 *)(lVar9 + 0x518);
        local_70 = 0;
        local_68 = 0;
        local_80 = 0x1a4;
        local_90[0] = 7;
        local_78 = uVar2;
        FUN_18020d408(lVar9 + 0x20,param_2,0x38,uVar8,local_90,0x30);
        local_58 = 0;
        local_70._0_4_ = 0x55;
        local_88 = *(undefined4 *)(lVar9 + 0x51c);
        local_60 = 0x1a4;
        uVar7 = (undefined4)uVar8;
        local_80 = 0x1a4;
        local_90[0] = 7;
        local_78 = uVar2;
        local_68._0_4_ = uVar7;
        FUN_18020d408(lVar9 + 0x20,param_2,0x32,uVar8,local_90,0x40);
        local_88 = *(undefined4 *)(lVar9 + 0x514);
        local_58 = 0;
        local_60 = 0x1a4;
        local_68 = CONCAT44(local_68._4_4_,uVar7);
        local_70._0_4_ = 0xaa;
        local_80 = 0x1a4;
        local_90[0] = 7;
        local_78 = uVar2;
        FUN_18020d408(lVar9 + 0x20,param_2,0x32,uVar8,local_90,0x40);
        local_68 = 0;
        local_70._0_4_ = 0x1a4;
        local_80 = 0x1a4;
        local_90[0] = 7;
        local_88 = uVar7;
        local_78 = uVar7;
        FUN_18020d408(lVar9 + 0x20,param_2,0,uVar8,local_90,0x30);
        local_70._0_4_ = 0x55;
        local_78 = *(undefined4 *)(lVar9 + 0x4b4);
        local_58 = 0;
        local_60 = 0x1a4;
        local_88 = *(undefined4 *)(lVar9 + 0x50c);
        local_80 = 0x1a4;
        local_90[0] = 7;
        local_68._0_4_ = uVar7;
        FUN_18020d408(lVar9 + 0x20,param_2,0x32,uVar8,local_90,0x40);
        local_58 = 0;
        local_60 = 0x1a4;
        local_78 = *(undefined4 *)(lVar9 + 0x4b4);
        local_70 = CONCAT44(local_70._4_4_,0xaa);
        local_80 = 0x1a4;
        local_90[0] = 7;
        local_88 = *(undefined4 *)(lVar9 + 0x510);
        local_68._0_4_ = uVar7;
        FUN_18020d408(lVar9 + 0x20,param_2,0x32,uVar8,local_90,0x40);
        local_78 = *(undefined4 *)(lVar9 + 0x4b4);
        local_58 = 0;
        local_60 = 0x1a4;
        local_68 = CONCAT44(local_68._4_4_,uVar7);
        local_88 = *(undefined4 *)(lVar9 + 0x508);
        local_70 = 0;
        local_80 = 0x1a4;
        local_90[0] = 7;
        FUN_18020d408(lVar9 + 0x20,param_2,0x32,uVar8,local_90,0x40);
        FUN_18020c028(lVar9 + 0x20,uVar2);
      }
      local_70 = 0;
      local_80 = 0xe4;
      local_88 = *(undefined4 *)(lVar9 + 0x498);
      local_78 = 0x3f800000;
      local_90[0] = 8;
      FUN_18020d408(lVar9 + 0x20,param_2,0x36,uVar8,local_90,0x28);
    }
    else {
      uVar8 = FUN_18017f608(uVar3,param_2,lVar9,uVar8,uVar1,uVar6,uVar4 & 0xffffffff);
      uVar8 = uVar8 & 0xffffffff;
    }
  }
  return uVar8;
}

