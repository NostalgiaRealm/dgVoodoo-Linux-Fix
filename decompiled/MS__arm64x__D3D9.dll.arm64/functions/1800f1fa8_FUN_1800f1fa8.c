/*
 * FUN_1800f1fa8 at 1800f1fa8
 * undefined FUN_1800f1fa8(void)
 * Address ranges: 1800f1fa8-1800f22bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800f1fa8(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  uint uStack_54;
  
  lVar8 = (ulonglong)param_2 * 0x1b00;
  lVar2 = lVar8 + param_1;
  lVar1 = param_1 + 0x9b8;
  if ((DAT_180251abc & 1) == 0) {
    DAT_180251abc = DAT_180251abc | 1;
    _DAT_180251a00 = CONCAT44(uStack_6c,2);
    lRam0000000180251a18 = (ulonglong)uStack_54 << 0x20;
    uRam0000000180251a08 = 2;
    _DAT_180251a10 = local_60;
    _DAT_180251a20 = (ulonglong)uStack_6c << 0x20;
    uRam0000000180251a38 = CONCAT44(uStack_54,5);
    uRam0000000180251a28 = 1;
    _DAT_180251a30 = &DAT_180245a90;
    _DAT_180251a40 = CONCAT44(uStack_6c,3);
    uRam0000000180251a58 = CONCAT44(uStack_54,5);
    uStack_68._4_4_ = 0;
    uRam0000000180251a48 = 1;
    _DAT_180251a50 = &DAT_180245a90;
    _DAT_180251a60 = CONCAT44(uStack_6c,3);
    uRam0000000180251a78 = CONCAT44(uStack_54,5);
    uRam0000000180251a68 = 2;
    _DAT_180251a70 = &DAT_180245a90;
  }
  lVar3 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                    (param_1 + 0x6b0,param_2,1,&DAT_180245a48,0);
  *(longlong *)(lVar2 + 0x918) = lVar3;
  if (lVar3 != 0) {
    if ((DAT_180251ac0 & 1) == 0) {
      DAT_180251ac0 = DAT_180251ac0 | 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,1);
      _DAT_180251980 = (ulonglong)uStack_6c << 0x20;
      lRam0000000180251998 = (ulonglong)uStack_54 << 0x20;
      uRam0000000180251988 = uStack_68;
      _DAT_180251990 = &DAT_180245b18;
      _DAT_1802519a0 = CONCAT44(uStack_6c,3);
      lRam00000001802519b8 = (ulonglong)uStack_54 << 0x20;
      uRam00000001802519a8 = 1;
      _DAT_1802519b0 = &DAT_180245b18;
      _DAT_1802519c0 = CONCAT44(uStack_6c,3);
      lRam00000001802519d8 = (ulonglong)uStack_54 << 0x20;
      uRam00000001802519c8 = 2;
      _DAT_1802519d0 = &DAT_180245b18;
      _DAT_1802519e0 = CONCAT44(uStack_6c,4);
      lRam00000001802519f8 = (ulonglong)uStack_54 << 0x20;
      uRam00000001802519e8 = 0;
      _DAT_1802519f0 = &DAT_180245b18;
    }
    lVar3 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                      (param_1 + 0x6b0,param_2,1,&DAT_180245a20,0);
    *(longlong *)(lVar1 + lVar8) = lVar3;
    if (lVar3 != 0) {
      uVar4 = FUN_1800e8a20(lVar3,*(undefined8 *)(param_1 + 0x298),2,&DAT_1802441d0,lVar2 + 0x1b98);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_1800e8a20(uVar4,*(undefined8 *)(param_1 + 0x298),0x2b,&DAT_1802441e0,
                              lVar2 + 0x1a40);
        if ((uVar4 & 1) != 0) {
          uVar4 = FUN_1800e8a20(uVar4,*(undefined8 *)(param_1 + 0x298),4,&DAT_180244238,
                                lVar2 + 0x1a20);
          if ((uVar4 & 1) != 0) {
            puVar5 = (undefined8 *)FUN_1800ffaf8(0x10);
            *(undefined8 **)(lVar2 + 0x1ba8) = puVar5;
            *(undefined8 **)(lVar2 + 0x1bb0) = puVar5;
            uVar7 = 0;
            if (puVar5 != (undefined8 *)0x0) {
              *puVar5 = &PTR_s_POSITION_180245a70;
              *(undefined4 *)(*(longlong *)(lVar2 + 0x1ba8) + 8) = 1;
              lVar3 = 0;
              if (param_1 != 0) {
                lVar3 = param_1 + 0x6d0;
              }
              lVar6 = FUN_1800ea878(lVar3,param_2,lVar2 + 0x1e60,0x1040,0);
              *(longlong *)(lVar2 + 0x910) = lVar6;
              if (lVar6 != 0) {
                lVar6 = 0;
                if (param_1 != 0) {
                  lVar6 = param_1 + 0x6a8;
                }
                lVar3 = FUN_1800ea878(lVar3,param_2,lVar2 + 0x1ef0,0x200,lVar6);
                *(longlong *)(lVar2 + 0x908) = lVar3;
                if (lVar3 != 0) {
                  return 1;
                }
                if (*(longlong *)(lVar2 + 0x910) != 0) {
                  FUN_18003b3b0(*(longlong *)(lVar2 + 0x910),1);
                }
                *(undefined8 *)(lVar2 + 0x910) = 0;
              }
              uVar7 = FUN_1800ffb38(*(undefined8 *)(lVar2 + 0x1ba8),0x10);
              *(undefined8 *)(lVar2 + 0x1ba8) = 0;
              *(undefined8 *)(lVar2 + 0x1bb0) = 0;
            }
            uVar4 = FUN_1800e8b18(uVar7,4,lVar2 + 0x1a20);
          }
          uVar4 = FUN_1800e8b18(uVar4,0x2b,lVar2 + 0x1a40);
        }
        FUN_1800e8b18(uVar4,2,lVar2 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar1 + lVar8) + 0x10))();
      *(undefined8 *)(lVar1 + lVar8) = 0;
    }
    (**(code **)(**(longlong **)(lVar2 + 0x918) + 0x10))();
    *(undefined8 *)(lVar2 + 0x918) = 0;
  }
  return 0;
}

