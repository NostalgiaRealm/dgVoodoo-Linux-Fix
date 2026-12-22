/*
 * FUN_1800568a8 at 1800568a8
 * undefined8 __cdecl FUN_1800568a8(longlong param_1, uint param_2)
 * Address ranges: 1800568a8-180056bcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1800568a8(longlong param_1,uint param_2)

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
  if ((DAT_18006ec68 & 1) == 0) {
    DAT_18006ec68 = DAT_18006ec68 | 1;
    _DAT_18006eb10 = CONCAT44(uStack_6c,2);
    lRam000000018006eb28 = (ulonglong)uStack_54 << 0x20;
    uRam000000018006eb18 = 2;
    _DAT_18006eb20 = local_60;
    _DAT_18006eb30 = (ulonglong)uStack_6c << 0x20;
    uRam000000018006eb48 = CONCAT44(uStack_54,5);
    uRam000000018006eb38 = 1;
    _DAT_18006eb40 = &DAT_18006e908;
    _DAT_18006eb50 = CONCAT44(uStack_6c,3);
    uRam000000018006eb68 = CONCAT44(uStack_54,5);
    uStack_68._4_4_ = 0;
    uRam000000018006eb58 = 1;
    _DAT_18006eb60 = &DAT_18006e908;
    _DAT_18006eb70 = CONCAT44(uStack_6c,3);
    uRam000000018006eb88 = CONCAT44(uStack_54,5);
    uRam000000018006eb78 = 2;
    _DAT_18006eb80 = &DAT_18006e908;
  }
  lVar5 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                    (param_1 + 0x6b0,uVar9,1,&DAT_18006e8e0,0);
  *(longlong *)(lVar2 + 0x918) = lVar5;
  if (lVar5 != 0) {
    if ((DAT_18006ec6c & 1) == 0) {
      DAT_18006ec6c = DAT_18006ec6c | 1;
      uStack_68 = CONCAT44(uStack_68._4_4_,1);
      _DAT_18006ea90 = (ulonglong)uStack_6c << 0x20;
      lRam000000018006eaa8 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006ea98 = uStack_68;
      _DAT_18006eaa0 = &DAT_18006e988;
      _DAT_18006eab0 = CONCAT44(uStack_6c,3);
      lRam000000018006eac8 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006eab8 = 1;
      _DAT_18006eac0 = &DAT_18006e988;
      _DAT_18006ead0 = CONCAT44(uStack_6c,3);
      lRam000000018006eae8 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006ead8 = 2;
      _DAT_18006eae0 = &DAT_18006e988;
      _DAT_18006eaf0 = CONCAT44(uStack_6c,4);
      lRam000000018006eb08 = (ulonglong)uStack_54 << 0x20;
      uRam000000018006eaf8 = 0;
      _DAT_18006eb00 = &DAT_18006e988;
    }
    lVar5 = (**(code **)(*(longlong *)(param_1 + 0x6b0) + 8))
                      (param_1 + 0x6b0,uVar9,1,&DAT_18006e898,0);
    *(longlong *)(lVar1 + lVar8) = lVar5;
    if (lVar5 != 0) {
      uVar4 = FUN_18004aff0(lVar5,*(HMODULE *)(param_1 + 0x298),2,0x18006e5c0,lVar2 + 0x1b98);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_18004aff0((ulonglong)uVar4,*(HMODULE *)(param_1 + 0x298),0x2b,0x18006e5d0,
                              lVar2 + 0x1a40);
        uVar9 = (ulonglong)uVar4;
        if ((uVar4 & 1) != 0) {
          uVar4 = FUN_18004aff0(uVar9,*(HMODULE *)(param_1 + 0x298),4,0x18006e628,lVar2 + 0x1a20);
          uVar9 = (ulonglong)uVar4;
          if ((uVar4 & 1) != 0) {
            puVar6 = (undefined8 *)FUN_1800631e0(0x10);
            *(undefined8 **)(lVar2 + 0x1ba8) = puVar6;
            *(undefined8 **)(lVar2 + 0x1bb0) = puVar6;
            uVar7 = 0;
            if (puVar6 != (undefined8 *)0x0) {
              *puVar6 = &PTR_s_POSITION_1800687bf_1_18006e8c0;
              *(undefined4 *)(*(longlong *)(lVar2 + 0x1ba8) + 8) = 1;
              lVar5 = 0;
              if (param_1 != 0) {
                lVar5 = param_1 + 0x6d0;
              }
              puVar6 = FUN_180047048(lVar5,param_2,lVar2 + 0x1e60,0x1040,0);
              *(undefined8 **)(lVar2 + 0x910) = puVar6;
              if (puVar6 != (undefined8 *)0x0) {
                lVar3 = 0;
                if (param_1 != 0) {
                  lVar3 = param_1 + 0x6a8;
                }
                puVar6 = FUN_180047048(lVar5,param_2,lVar2 + 0x1ef0,0x200,lVar3);
                *(undefined8 **)(lVar2 + 0x908) = puVar6;
                if (puVar6 != (undefined8 *)0x0) {
                  return 1;
                }
                puVar6 = *(undefined8 **)(lVar2 + 0x910);
                if (puVar6 != (undefined8 *)0x0) {
                  FUN_180046f50(puVar6);
                  FUN_180063220(puVar6);
                }
                *(undefined8 *)(lVar2 + 0x910) = 0;
              }
              uVar7 = FUN_180063220(*(LPVOID *)(lVar2 + 0x1ba8));
              *(undefined8 *)(lVar2 + 0x1ba8) = 0;
              *(undefined8 *)(lVar2 + 0x1bb0) = 0;
            }
            uVar9 = FUN_18004b158(uVar7,4,lVar2 + 0x1a20);
          }
          uVar9 = FUN_18004b158(uVar9,0x2b,lVar2 + 0x1a40);
        }
        FUN_18004b158(uVar9,2,lVar2 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar1 + lVar8) + 0x10))();
      *(undefined8 *)(lVar1 + lVar8) = 0;
    }
    (**(code **)(**(longlong **)(lVar2 + 0x918) + 0x10))();
    *(undefined8 *)(lVar2 + 0x918) = 0;
  }
  return 0;
}

