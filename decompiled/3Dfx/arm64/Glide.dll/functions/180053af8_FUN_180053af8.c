/*
 * FUN_180053af8 at 180053af8
 * undefined8 __cdecl FUN_180053af8(longlong param_1, uint param_2)
 * Address ranges: 180053af8-180053e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_180053af8(longlong param_1,uint param_2)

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
  if ((DAT_18006cb00 & 1) == 0) {
    DAT_18006cb00 = DAT_18006cb00 | 1;
    _DAT_18006c980 = CONCAT44(uStack_6c,2);
    lRam000000018006c998 = (ulonglong)uStack_54 << 0x20;
    uRam000000018006c988 = 2;
    _DAT_18006c990 = local_60;
    _DAT_18006c9a0 = (ulonglong)uStack_6c << 0x20;
    uRam000000018006c9b8 = CONCAT44(uStack_54,5);
    uRam000000018006c9a8 = 1;
    _DAT_18006c9b0 = &DAT_18006c7a0;
    _DAT_18006c9c0 = CONCAT44(uStack_6c,3);
    uRam000000018006c9d8 = CONCAT44(uStack_54,5);
    uStack_68._4_4_ = 0;
    uRam000000018006c9c8 = 1;
    _DAT_18006c9d0 = &DAT_18006c7a0;
    _DAT_18006c9e0 = CONCAT44(uStack_6c,3);
    uRam000000018006c9f8 = CONCAT44(uStack_54,5);
    uRam000000018006c9e8 = 2;
    _DAT_18006c9f0 = &DAT_18006c7a0;
  }
  lVar5 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                    (param_1 + 0x6b0,uVar9,1,&DAT_18006c778,0);
  *(longlong *)(lVar2 + 0x918) = lVar5;
  if (lVar5 != 0) {
    if ((DAT_18006cb04 & 1) == 0) {
      DAT_18006cb04 = DAT_18006cb04 | 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,1);
      _DAT_18006c900 = (ulonglong)uStack_6c << 0x20;
      lRam000000018006c918 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006c908 = uStack_68;
      _DAT_18006c910 = &DAT_18006c828;
      _DAT_18006c920 = CONCAT44(uStack_6c,3);
      lRam000000018006c938 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006c928 = 1;
      _DAT_18006c930 = &DAT_18006c828;
      _DAT_18006c940 = CONCAT44(uStack_6c,3);
      lRam000000018006c958 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006c948 = 2;
      _DAT_18006c950 = &DAT_18006c828;
      _DAT_18006c960 = CONCAT44(uStack_6c,4);
      lRam000000018006c978 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006c968 = 0;
      _DAT_18006c970 = &DAT_18006c828;
    }
    lVar5 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                      (param_1 + 0x6b0,uVar9,1,&DAT_18006c730,0);
    *(longlong *)(lVar1 + lVar8) = lVar5;
    if (lVar5 != 0) {
      uVar4 = FUN_180048240(lVar5,*(HMODULE *)(param_1 + 0x298),2,0x18006c470,lVar2 + 0x1b98);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_180048240((ulonglong)uVar4,*(HMODULE *)(param_1 + 0x298),0x2b,0x18006c480,
                              lVar2 + 0x1a40);
        uVar9 = (ulonglong)uVar4;
        if ((uVar4 & 1) != 0) {
          uVar4 = FUN_180048240(uVar9,*(HMODULE *)(param_1 + 0x298),4,0x18006c4d8,lVar2 + 0x1a20);
          uVar9 = (ulonglong)uVar4;
          if ((uVar4 & 1) != 0) {
            puVar6 = (undefined8 *)FUN_1800604e0(0x10);
            *(undefined8 **)(lVar2 + 0x1ba8) = puVar6;
            *(undefined8 **)(lVar2 + 0x1bb0) = puVar6;
            uVar7 = 0;
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = &PTR_s_POSITION_18006651f_1_18006c758;
              *(undefined4 *)(*(longlong *)(lVar2 + 0x1ba8) + 8) = 1;
              lVar5 = 0;
              if (param_1 != 0) {
                lVar5 = param_1 + 0x6d0;
              }
              puVar6 = FUN_180044298(lVar5,param_2,lVar2 + 0x1e60,0x1040,0);
              *(undefined8 **)(lVar2 + 0x910) = puVar6;
              if (puVar6 != (undefined8 *)0x0) {
                lVar3 = 0;
                if (param_1 != 0) {
                  lVar3 = param_1 + 0x6a8;
                }
                puVar6 = FUN_180044298(lVar5,param_2,lVar2 + 0x1ef0,0x200,lVar3);
                *(undefined8 **)(lVar2 + 0x908) = puVar6;
                if (puVar6 != (undefined8 *)0x0) {
                  return 1;
                }
                puVar6 = *(undefined8 **)(lVar2 + 0x910);
                if (puVar6 != (undefined8 *)0x0) {
                  FUN_1800441a0(puVar6);
                  FUN_180060520(puVar6);
                }
                *(undefined8 *)(lVar2 + 0x910) = 0;
              }
              uVar7 = FUN_180060520(*(LPVOID *)(lVar2 + 0x1ba8));
              *(undefined8 *)(lVar2 + 0x1ba8) = 0;
              *(undefined8 *)(lVar2 + 0x1bb0) = 0;
            }
            uVar9 = FUN_1800483a8(uVar7,4,lVar2 + 0x1a20);
          }
          uVar9 = FUN_1800483a8(uVar9,0x2b,lVar2 + 0x1a40);
        }
        FUN_1800483a8(uVar9,2,lVar2 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar1 + lVar8) + 0x10))();
      *(undefined8 *)(lVar1 + lVar8) = 0;
    }
    (**(code **)(**(longlong **)(lVar2 + 0x918) + 0x10))();
    *(undefined8 *)(lVar2 + 0x918) = 0;
  }
  return 0;
}

