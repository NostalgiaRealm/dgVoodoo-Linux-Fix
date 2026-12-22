/*
 * FUN_180051ea0 at 180051ea0
 * undefined8 __fastcall FUN_180051ea0(longlong param_1, uint param_2)
 * Address ranges: 180051ea0-1800521f8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_180051ea0(longlong param_1,uint param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar5 = (ulonglong)param_2 * 0x1b00 + param_1;
  if ((DAT_18006cc68 & 1) == 0) {
    DAT_18006cc68 = DAT_18006cc68 | 1;
    _DAT_18006cb10 = 2;
    _DAT_18006cb40 = &DAT_18006c908;
    _DAT_18006cb48 = 5;
    _DAT_18006cb68 = 5;
    _DAT_18006cb88 = 5;
    _DAT_18006cb18 = 2;
    _DAT_18006cb28 = 0;
    _DAT_18006cb30 = 0;
    _DAT_18006cb38 = 1;
    _DAT_18006cb50 = 3;
    _DAT_18006cb58 = 1;
    _DAT_18006cb70 = 3;
    _DAT_18006cb78 = 2;
  }
  plVar4 = (longlong *)(param_1 + 0x6b0);
  lVar2 = (**(code **)(*plVar4 + 8))(plVar4,(ulonglong)param_2,1,&DAT_18006c8e0,0);
  *(longlong *)(lVar5 + 0x918) = lVar2;
  uVar6 = 0;
  if (lVar2 != 0) {
    if ((DAT_18006cc6c & 1) == 0) {
      DAT_18006cc6c = DAT_18006cc6c | 1;
      _DAT_18006ca90 = 0;
      _DAT_18006caa0 = &DAT_18006c988;
      _DAT_18006ca98 = 1;
      _DAT_18006caa8 = 0;
      _DAT_18006cab0 = 3;
      _DAT_18006cab8 = 1;
      _DAT_18006cac8 = 0;
      _DAT_18006cad0 = 3;
      _DAT_18006cad8 = 2;
      _DAT_18006cae8 = 0;
      _DAT_18006caf0 = 4;
      _DAT_18006caf8 = 0;
      _DAT_18006cb08 = 0;
    }
    lVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_2,1,&DAT_18006c898,0);
    *(longlong *)(lVar5 + 0x9b8) = lVar2;
    if (lVar2 != 0) {
      cVar1 = FUN_180046c00(plVar4,*(HMODULE *)(param_1 + 0x298),2,0x18006c5c8,lVar5 + 0x1b98);
      if (cVar1 != '\0') {
        cVar1 = FUN_180046c00(plVar4,*(HMODULE *)(param_1 + 0x298),0x2b,0x18006c5d0,lVar5 + 0x1a40);
        if (cVar1 != '\0') {
          cVar1 = FUN_180046c00(plVar4,*(HMODULE *)(param_1 + 0x298),4,0x18006c628,lVar5 + 0x1a20);
          if (cVar1 != '\0') {
            plVar4 = (longlong *)0x10;
            puVar3 = (undefined8 *)FUN_18005f4e4(0x10);
            *(undefined8 **)(lVar5 + 0x1bb0) = puVar3;
            *(undefined8 **)(lVar5 + 0x1ba8) = puVar3;
            if (puVar3 != (undefined8 *)0x0) {
              *puVar3 = &PTR_s_POSITION_18006578f_1_18006c8c0;
              *(undefined4 *)(*(longlong *)(lVar5 + 0x1ba8) + 8) = 1;
              uVar6 = -(ulonglong)(param_1 != 0) & param_1 + 0x6d0U;
              puVar3 = FUN_180043518(uVar6,param_2,lVar5 + 0x1e60,0x1040,0);
              *(undefined8 **)(lVar5 + 0x910) = puVar3;
              if (puVar3 != (undefined8 *)0x0) {
                puVar3 = FUN_180043518(uVar6,param_2,lVar5 + 0x1ef0,0x200,
                                       -(ulonglong)(param_1 != 0) & param_1 + 0x6a8U);
                *(undefined8 **)(lVar5 + 0x908) = puVar3;
                if (puVar3 != (undefined8 *)0x0) {
                  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
                }
                puVar3 = *(undefined8 **)(lVar5 + 0x910);
                if (puVar3 != (undefined8 *)0x0) {
                  FUN_180043460(puVar3);
                  FUN_18005f508(puVar3);
                }
                *(undefined8 *)(lVar5 + 0x910) = 0;
              }
              plVar4 = *(longlong **)(lVar5 + 0x1ba8);
              FUN_18005f508(plVar4);
              *(undefined8 *)(lVar5 + 0x1bb0) = 0;
              *(undefined8 *)(lVar5 + 0x1ba8) = 0;
            }
            FUN_180046cec(plVar4,4,lVar5 + 0x1a20);
          }
          FUN_180046cec(plVar4,0x2b,lVar5 + 0x1a40);
        }
        FUN_180046cec(plVar4,2,lVar5 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x9b8) + 0x10))();
      *(undefined8 *)(lVar5 + 0x9b8) = 0;
    }
    uVar6 = (**(code **)(**(longlong **)(lVar5 + 0x918) + 0x10))();
    *(undefined8 *)(lVar5 + 0x918) = 0;
  }
  return uVar6 & 0xffffffffffffff00;
}

