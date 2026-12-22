/*
 * FUN_180053278 at 180053278
 * undefined8 __cdecl FUN_180053278(longlong param_1, uint param_2)
 * Address ranges: 180053278-18005359b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180053278(longlong param_1,uint param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uStack_6c;
  undefined8 uStack_68;
  undefined8 local_60;
  uint uStack_54;
  
  uVar9 = (ulonglong)param_2;
  lVar8 = uVar9 * 0x1b00;
  lVar2 = lVar8 + param_1;
  lVar1 = param_1 + 0x9b8;
  if ((DAT_18006baa0 & 1) == 0) {
    DAT_18006baa0 = DAT_18006baa0 | 1;
    _DAT_18006b920 = CONCAT44(uStack_6c,2);
    lRam000000018006b938 = (ulonglong)uStack_54 << 0x20;
    uRam000000018006b928 = 2;
    _DAT_18006b930 = local_60;
    _DAT_18006b940 = (ulonglong)uStack_6c << 0x20;
    uRam000000018006b958 = CONCAT44(uStack_54,5);
    uRam000000018006b948 = 1;
    _DAT_18006b950 = &DAT_18006b7a0;
    _DAT_18006b960 = CONCAT44(uStack_6c,3);
    uRam000000018006b978 = CONCAT44(uStack_54,5);
    uStack_68._4_4_ = 0;
    uRam000000018006b968 = 1;
    _DAT_18006b970 = &DAT_18006b7a0;
    _DAT_18006b980 = CONCAT44(uStack_6c,3);
    uRam000000018006b998 = CONCAT44(uStack_54,5);
    uRam000000018006b988 = 2;
    _DAT_18006b990 = &DAT_18006b7a0;
  }
  lVar5 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                    (param_1 + 0x6b0,uVar9,1,&DAT_18006b778,0);
  *(longlong *)(lVar2 + 0x918) = lVar5;
  if (lVar5 != 0) {
    if ((DAT_18006baa4 & 1) == 0) {
      DAT_18006baa4 = DAT_18006baa4 | 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,1);
      _DAT_18006b8a0 = (ulonglong)uStack_6c << 0x20;
      lRam000000018006b8b8 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006b8a8 = uStack_68;
      _DAT_18006b8b0 = &DAT_18006b828;
      _DAT_18006b8c0 = CONCAT44(uStack_6c,3);
      lRam000000018006b8d8 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006b8c8 = 1;
      _DAT_18006b8d0 = &DAT_18006b828;
      _DAT_18006b8e0 = CONCAT44(uStack_6c,3);
      lRam000000018006b8f8 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006b8e8 = 2;
      _DAT_18006b8f0 = &DAT_18006b828;
      _DAT_18006b900 = CONCAT44(uStack_6c,4);
      lRam000000018006b918 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006b908 = 0;
      _DAT_18006b910 = &DAT_18006b828;
    }
    lVar5 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                      (param_1 + 0x6b0,uVar9,1,&DAT_18006b730,0);
    *(longlong *)(lVar1 + lVar8) = lVar5;
    if (lVar5 != 0) {
      uVar4 = FUN_1800479c0(lVar5,*(HMODULE *)(param_1 + 0x298),2,0x18006b470,lVar2 + 0x1b98);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_1800479c0((ulonglong)uVar4,*(HMODULE *)(param_1 + 0x298),0x2b,0x18006b480,
                              lVar2 + 0x1a40);
        uVar9 = (ulonglong)uVar4;
        if ((uVar4 & 1) != 0) {
          uVar4 = FUN_1800479c0(uVar9,*(HMODULE *)(param_1 + 0x298),4,0x18006b4d8,lVar2 + 0x1a20);
          uVar9 = (ulonglong)uVar4;
          if ((uVar4 & 1) != 0) {
            puVar6 = (undefined8 *)FUN_18005fc60(0x10);
            *(undefined8 **)(lVar2 + 0x1ba8) = puVar6;
            *(undefined8 **)(lVar2 + 0x1bb0) = puVar6;
            uVar7 = 0;
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = &PTR_s_POSITION_18006551f_1_18006b758;
              *(undefined4 *)(*(longlong *)(lVar2 + 0x1ba8) + 8) = 1;
              lVar5 = 0;
              if (param_1 != 0) {
                lVar5 = param_1 + 0x6d0;
              }
              puVar6 = FUN_180043a18(lVar5,param_2,lVar2 + 0x1e60,0x1040,0);
              *(undefined8 **)(lVar2 + 0x910) = puVar6;
              if (puVar6 != (undefined8 *)0x0) {
                lVar3 = 0;
                if (param_1 != 0) {
                  lVar3 = param_1 + 0x6a8;
                }
                puVar6 = FUN_180043a18(lVar5,param_2,lVar2 + 0x1ef0,0x200,lVar3);
                *(undefined8 **)(lVar2 + 0x908) = puVar6;
                if (puVar6 != (undefined8 *)0x0) {
                  return 1;
                }
                puVar6 = *(undefined8 **)(lVar2 + 0x910);
                if (puVar6 != (undefined8 *)0x0) {
                  FUN_180043920(puVar6);
                  FUN_18005fca0(puVar6);
                }
                *(undefined8 *)(lVar2 + 0x910) = 0;
              }
              uVar7 = FUN_18005fca0(*(LPVOID *)(lVar2 + 0x1ba8));
              *(undefined8 *)(lVar2 + 0x1ba8) = 0;
              *(undefined8 *)(lVar2 + 0x1bb0) = 0;
            }
            uVar9 = FUN_180047b28(uVar7,4,lVar2 + 0x1a20);
          }
          uVar9 = FUN_180047b28(uVar9,0x2b,lVar2 + 0x1a40);
        }
        FUN_180047b28(uVar9,2,lVar2 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar1 + lVar8) + 0x10))();
      *(undefined8 *)(lVar1 + lVar8) = 0;
    }
    (**(code **)(**(longlong **)(lVar2 + 0x918) + 0x10))();
    *(undefined8 *)(lVar2 + 0x918) = 0;
  }
  return 0;
}

