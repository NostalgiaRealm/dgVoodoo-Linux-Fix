/*
 * FUN_18004fae0 at 18004fae0
 * undefined8 __fastcall FUN_18004fae0(longlong param_1, uint param_2)
 * Address ranges: 18004fae0-18004fe38
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_18004fae0(longlong param_1,uint param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar5 = (ulonglong)param_2 * 0x1b00 + param_1;
  if ((DAT_18006bab0 & 1) == 0) {
    DAT_18006bab0 = DAT_18006bab0 | 1;
    _DAT_18006b930 = 2;
    _DAT_18006b960 = &DAT_18006b7b0;
    _DAT_18006b968 = 5;
    _DAT_18006b988 = 5;
    _DAT_18006b9a8 = 5;
    _DAT_18006b938 = 2;
    _DAT_18006b948 = 0;
    _DAT_18006b950 = 0;
    _DAT_18006b958 = 1;
    _DAT_18006b970 = 3;
    _DAT_18006b978 = 1;
    _DAT_18006b990 = 3;
    _DAT_18006b998 = 2;
  }
  plVar4 = (longlong *)(param_1 + 0x6b0);
  lVar2 = (**(code **)(*plVar4 + 8))(plVar4,(ulonglong)param_2,1,&DAT_18006b788,0);
  *(longlong *)(lVar5 + 0x918) = lVar2;
  uVar6 = 0;
  if (lVar2 != 0) {
    if ((DAT_18006bab4 & 1) == 0) {
      DAT_18006bab4 = DAT_18006bab4 | 1;
      _DAT_18006b8b0 = 0;
      _DAT_18006b8c0 = &DAT_18006b838;
      _DAT_18006b8b8 = 1;
      _DAT_18006b8c8 = 0;
      _DAT_18006b8d0 = 3;
      _DAT_18006b8d8 = 1;
      _DAT_18006b8e8 = 0;
      _DAT_18006b8f0 = 3;
      _DAT_18006b8f8 = 2;
      _DAT_18006b908 = 0;
      _DAT_18006b910 = 4;
      _DAT_18006b918 = 0;
      _DAT_18006b928 = 0;
    }
    lVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_2,1,&DAT_18006b740,0);
    *(longlong *)(lVar5 + 0x9b8) = lVar2;
    if (lVar2 != 0) {
      cVar1 = FUN_180044840(plVar4,*(HMODULE *)(param_1 + 0x298),2,0x18006b488,lVar5 + 0x1b98);
      if (cVar1 != '\0') {
        cVar1 = FUN_180044840(plVar4,*(HMODULE *)(param_1 + 0x298),0x2b,0x18006b490,lVar5 + 0x1a40);
        if (cVar1 != '\0') {
          cVar1 = FUN_180044840(plVar4,*(HMODULE *)(param_1 + 0x298),4,0x18006b4e8,lVar5 + 0x1a20);
          if (cVar1 != '\0') {
            plVar4 = (longlong *)0x10;
            puVar3 = (undefined8 *)FUN_18005c314(0x10);
            *(undefined8 **)(lVar5 + 0x1bb0) = puVar3;
            *(undefined8 **)(lVar5 + 0x1ba8) = puVar3;
            if (puVar3 != (undefined8 *)0x0) {
              *puVar3 = &PTR_s_POSITION_1800634ef_1_18006b768;
              *(undefined4 *)(*(longlong *)(lVar5 + 0x1ba8) + 8) = 1;
              uVar6 = -(ulonglong)(param_1 != 0) & param_1 + 0x6d0U;
              puVar3 = FUN_180041158(uVar6,param_2,lVar5 + 0x1e60,0x1040,0);
              *(undefined8 **)(lVar5 + 0x910) = puVar3;
              if (puVar3 != (undefined8 *)0x0) {
                puVar3 = FUN_180041158(uVar6,param_2,lVar5 + 0x1ef0,0x200,
                                       -(ulonglong)(param_1 != 0) & param_1 + 0x6a8U);
                *(undefined8 **)(lVar5 + 0x908) = puVar3;
                if (puVar3 != (undefined8 *)0x0) {
                  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
                }
                puVar3 = *(undefined8 **)(lVar5 + 0x910);
                if (puVar3 != (undefined8 *)0x0) {
                  FUN_1800410a0(puVar3);
                  FUN_18005c338(puVar3);
                }
                *(undefined8 *)(lVar5 + 0x910) = 0;
              }
              plVar4 = *(longlong **)(lVar5 + 0x1ba8);
              FUN_18005c338(plVar4);
              *(undefined8 *)(lVar5 + 0x1bb0) = 0;
              *(undefined8 *)(lVar5 + 0x1ba8) = 0;
            }
            FUN_18004492c(plVar4,4,lVar5 + 0x1a20);
          }
          FUN_18004492c(plVar4,0x2b,lVar5 + 0x1a40);
        }
        FUN_18004492c(plVar4,2,lVar5 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x9b8) + 0x10))();
      *(undefined8 *)(lVar5 + 0x9b8) = 0;
    }
    uVar6 = (**(code **)(**(longlong **)(lVar5 + 0x918) + 0x10))();
    *(undefined8 *)(lVar5 + 0x918) = 0;
  }
  return uVar6 & 0xffffffffffffff00;
}

