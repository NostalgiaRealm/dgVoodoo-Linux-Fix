/*
 * FUN_180216ee8 at 180216ee8
 * undefined FUN_180216ee8(void)
 * Address ranges: 180216ee8-18021718b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180216ee8(longlong param_1,ulonglong param_2)

{
  undefined *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  longlong lVar7;
  uint uStack_5c;
  undefined8 local_50;
  uint uStack_44;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  param_2 = param_2 & 0xffffffff;
  lVar7 = param_1 + param_2 * 0x1b00;
  if ((DAT_180258d0c & 1) == 0) {
    DAT_180258d0c = DAT_180258d0c | 1;
    _DAT_180258a90 = CONCAT44(uStack_5c,2);
    lRam0000000180258aa8 = (ulonglong)uStack_44 << 0x20;
    uRam0000000180258a98 = 2;
    _DAT_180258aa0 = local_50;
    _DAT_180258ab0 = (ulonglong)uStack_5c << 0x20;
    uRam0000000180258ac8 = CONCAT44(uStack_44,5);
    uRam0000000180258ab8 = 1;
    _DAT_180258ac0 = &DAT_18024c7f8;
    _DAT_180258ad0 = CONCAT44(uStack_5c,3);
    uRam0000000180258ae8 = CONCAT44(uStack_44,5);
    uRam0000000180258ad8 = 1;
    _DAT_180258ae0 = &DAT_18024c7f8;
    _DAT_180258af0 = CONCAT44(uStack_5c,3);
    uRam0000000180258b08 = CONCAT44(uStack_44,5);
    uRam0000000180258af8 = 2;
    _DAT_180258b00 = &DAT_18024c7f8;
  }
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x180225000);
  lVar2 = (*extraout_x11)(param_1 + 0x6b0,param_2,1,&DAT_18024c758,0);
  *(longlong *)(lVar7 + 0x918) = lVar2;
  if (lVar2 != 0) {
    lVar2 = FUN_180217190(param_1,param_2);
    *(longlong *)(lVar7 + 0x9b8) = lVar2;
    if (lVar2 != 0) {
      uVar3 = FUN_180206b58(lVar2,*(undefined8 *)(param_1 + 0x298),2,&DAT_18024c6d0,lVar7 + 0x1b98);
      if ((uVar3 & 1) != 0) {
        uVar3 = FUN_180206b58(uVar3,*(undefined8 *)(param_1 + 0x298),0x2b,&DAT_18024c6e0,
                              lVar7 + 0x1a40);
        if ((uVar3 & 1) != 0) {
          uVar3 = FUN_180206b58(uVar3,*(undefined8 *)(param_1 + 0x298),4,&DAT_18024c780,
                                lVar7 + 0x1a20);
          if ((uVar3 & 1) != 0) {
            puVar4 = (undefined8 *)FUN_180222c88(0x10);
            *(undefined8 **)(lVar7 + 0x1ba8) = puVar4;
            *(undefined8 **)(lVar7 + 0x1bb0) = puVar4;
            uVar6 = 0;
            if (puVar4 != (undefined8 *)0x0) {
              *puVar4 = &PTR_s_POSITION_18024c738;
              *(undefined4 *)(*(longlong *)(lVar7 + 0x1ba8) + 8) = 1;
              lVar2 = 0;
              if (param_1 != 0) {
                lVar2 = param_1 + 0x6d0;
              }
              lVar5 = FUN_180210ac8(lVar2,param_2,lVar7 + 0x1e60,0x1040,0);
              *(longlong *)(lVar7 + 0x910) = lVar5;
              if (lVar5 != 0) {
                lVar5 = 0;
                if (param_1 != 0) {
                  lVar5 = param_1 + 0x6a8;
                }
                lVar2 = FUN_180210ac8(lVar2,param_2,lVar7 + 0x1ef0,0x200,lVar5);
                *(longlong *)(lVar7 + 0x908) = lVar2;
                if (lVar2 != 0) {
                  return 1;
                }
                if (*(longlong *)(lVar7 + 0x910) != 0) {
                  FUN_1801464d0(*(longlong *)(lVar7 + 0x910),1);
                }
                *(undefined8 *)(lVar7 + 0x910) = 0;
              }
              uVar6 = FUN_180222cb8(*(undefined8 *)(lVar7 + 0x1ba8),0x10);
              *(undefined8 *)(lVar7 + 0x1ba8) = 0;
              *(undefined8 *)(lVar7 + 0x1bb0) = 0;
            }
            uVar3 = FUN_180206c60(uVar6,4,lVar7 + 0x1a20);
          }
          uVar3 = FUN_180206c60(uVar3,0x2b,lVar7 + 0x1a40);
        }
        FUN_180206c60(uVar3,2,lVar7 + 0x1b98);
      }
      (*(code *)puVar1)(0x180225000);
      (*extraout_x11_00)();
      *(undefined8 *)(lVar7 + 0x9b8) = 0;
    }
    (*(code *)puVar1)(0x180225000);
    (*extraout_x11_01)();
    *(undefined8 *)(lVar7 + 0x918) = 0;
  }
  return 0;
}

