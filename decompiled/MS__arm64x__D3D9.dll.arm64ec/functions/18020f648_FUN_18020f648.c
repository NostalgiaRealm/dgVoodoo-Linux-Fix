/*
 * FUN_18020f648 at 18020f648
 * undefined FUN_18020f648(void)
 * Address ranges: 18020f648-18020f8ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_18020f648(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar8;
  uint uStack_5c;
  undefined8 local_50;
  uint uStack_44;
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  param_2 = param_2 & 0xffffffff;
  lVar8 = param_2 * 0x1b00;
  lVar1 = lVar8 + param_1;
  if ((DAT_180251aac & 1) == 0) {
    DAT_180251aac = DAT_180251aac | 1;
    _DAT_1802518b0 = CONCAT44(uStack_5c,2);
    lRam00000001802518c8 = (ulonglong)uStack_44 << 0x20;
    uRam00000001802518b8 = 2;
    _DAT_1802518c0 = local_50;
    _DAT_1802518d0 = (ulonglong)uStack_5c << 0x20;
    uRam00000001802518e8 = CONCAT44(uStack_44,5);
    uRam00000001802518d8 = 1;
    _DAT_1802518e0 = &DAT_180245788;
    _DAT_1802518f0 = CONCAT44(uStack_5c,3);
    uRam0000000180251908 = CONCAT44(uStack_44,5);
    uRam00000001802518f8 = 1;
    _DAT_180251900 = &DAT_180245788;
    _DAT_180251910 = CONCAT44(uStack_5c,3);
    uRam0000000180251928 = CONCAT44(uStack_44,5);
    uRam0000000180251918 = 2;
    _DAT_180251920 = &DAT_180245788;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar3 = (*extraout_x11)(param_1 + 0x6b0,param_2,1,&DAT_180245758,0);
  *(longlong *)(lVar1 + 0x918) = lVar3;
  if (lVar3 != 0) {
    lVar3 = FUN_18020f900(param_1,param_2);
    *(longlong *)(param_1 + 0x9b8 + lVar8) = lVar3;
    if (lVar3 != 0) {
      uVar4 = FUN_1801ff3e8(lVar3,*(undefined8 *)(param_1 + 0x298),2,&DAT_1802456d0,lVar1 + 0x1b98);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_1801ff3e8(uVar4,*(undefined8 *)(param_1 + 0x298),0x2b,&DAT_1802456e0,
                              lVar1 + 0x1a40);
        if ((uVar4 & 1) != 0) {
          uVar4 = FUN_1801ff3e8(uVar4,*(undefined8 *)(param_1 + 0x298),4,&DAT_180245780,
                                lVar1 + 0x1a20);
          if ((uVar4 & 1) != 0) {
            puVar5 = (undefined8 *)FUN_18021c090(0x10);
            *(undefined8 **)(lVar1 + 0x1ba8) = puVar5;
            *(undefined8 **)(lVar1 + 0x1bb0) = puVar5;
            uVar7 = 0;
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = &PTR_s_POSITION_180245738;
              *(undefined4 *)(*(longlong *)(lVar1 + 0x1ba8) + 8) = 1;
              lVar3 = 0;
              if (param_1 != 0) {
                lVar3 = param_1 + 0x6d0;
              }
              lVar6 = FUN_1802093a8(lVar3,param_2,lVar1 + 0x1e60,0x1040,0);
              *(longlong *)(lVar1 + 0x910) = lVar6;
              if (lVar6 != 0) {
                lVar6 = 0;
                if (param_1 != 0) {
                  lVar6 = param_1 + 0x6a8;
                }
                lVar3 = FUN_1802093a8(lVar3,param_2,lVar1 + 0x1ef0,0x200,lVar6);
                *(longlong *)(lVar1 + 0x908) = lVar3;
                if (lVar3 != 0) {
                  return 1;
                }
                if (*(longlong *)(lVar1 + 0x910) != 0) {
                  FUN_180146f90(*(longlong *)(lVar1 + 0x910),1);
                }
                *(undefined8 *)(lVar1 + 0x910) = 0;
              }
              uVar7 = FUN_18021c0c0(*(undefined8 *)(lVar1 + 0x1ba8),0x10);
              *(undefined8 *)(lVar1 + 0x1ba8) = 0;
              *(undefined8 *)(lVar1 + 0x1bb0) = 0;
            }
            uVar4 = FUN_1801ff500(uVar7,4,lVar1 + 0x1a20);
          }
          uVar4 = FUN_1801ff500(uVar4,0x2b,lVar1 + 0x1a40);
        }
        FUN_1801ff500(uVar4,2,lVar1 + 0x1b98);
      }
      (*(code *)puVar2)(0x18021e000);
      (*extraout_x11_00)();
      *(undefined8 *)(param_1 + 0x9b8 + lVar8) = 0;
    }
    (*(code *)puVar2)(0x18021e000);
    (*extraout_x11_01)();
    *(undefined8 *)(lVar1 + 0x918) = 0;
  }
  return 0;
}

