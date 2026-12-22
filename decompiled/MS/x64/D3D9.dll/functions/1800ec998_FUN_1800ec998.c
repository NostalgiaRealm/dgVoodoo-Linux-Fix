/*
 * FUN_1800ec998 at 1800ec998
 * undefined8 __fastcall FUN_1800ec998(longlong param_1, uint param_2)
 * Address ranges: 1800ec998-1800ecce5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1800ec998(longlong param_1,uint param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  lVar5 = (ulonglong)param_2 * 0x1b00 + param_1;
  if ((DAT_1801155c4 & 1) == 0) {
    DAT_1801155c4 = DAT_1801155c4 | 1;
    _DAT_180115530 = 2;
    _DAT_180115560 = &DAT_18010fc18;
    _DAT_180115568 = 5;
    _DAT_180115588 = 5;
    _DAT_1801155a8 = 5;
    _DAT_180115538 = 2;
    _DAT_180115548 = 0;
    _DAT_180115550 = 0;
    _DAT_180115558 = 1;
    _DAT_180115570 = 3;
    _DAT_180115578 = 1;
    _DAT_180115590 = 3;
    _DAT_180115598 = 2;
  }
  plVar4 = (longlong *)(param_1 + 0x6b0);
  lVar2 = (**(code **)(*plVar4 + 8))(plVar4,(ulonglong)param_2,1,&DAT_18010fbf0,0);
  *(longlong *)(lVar5 + 0x918) = lVar2;
  uVar6 = 0;
  if (lVar2 != 0) {
    if ((DAT_1801155c8 & 1) == 0) {
      DAT_1801155c8 = DAT_1801155c8 | 1;
      _DAT_1801154b0 = 0;
      _DAT_1801154c0 = &DAT_18010fc98;
      _DAT_1801154b8 = 1;
      _DAT_1801154c8 = 0;
      _DAT_1801154d0 = 3;
      _DAT_1801154d8 = 1;
      _DAT_1801154e8 = 0;
      _DAT_1801154f0 = 3;
      _DAT_1801154f8 = 2;
      _DAT_180115508 = 0;
      _DAT_180115510 = 4;
      _DAT_180115518 = 0;
      _DAT_180115528 = 0;
    }
    lVar2 = (**(code **)(*plVar4 + 8))(plVar4,param_2,1,&DAT_18010fba8,0);
    *(longlong *)(lVar5 + 0x9b8) = lVar2;
    if (lVar2 != 0) {
      cVar1 = FUN_1800e4740(plVar4,*(HMODULE *)(param_1 + 0x298),2,0x18010e788,lVar5 + 0x1b98);
      if (cVar1 != '\0') {
        cVar1 = FUN_1800e4740(plVar4,*(HMODULE *)(param_1 + 0x298),0x2b,0x18010e790,lVar5 + 0x1a40);
        if (cVar1 != '\0') {
          cVar1 = FUN_1800e4740(plVar4,*(HMODULE *)(param_1 + 0x298),4,0x18010e7e8,lVar5 + 0x1a20);
          if (cVar1 != '\0') {
            plVar4 = (longlong *)&DAT_00000010;
            puVar3 = (undefined8 *)FUN_1800f9ccc(0x10);
            *(undefined8 **)(lVar5 + 0x1bb0) = puVar3;
            *(undefined8 **)(lVar5 + 0x1ba8) = puVar3;
            if (puVar3 != (undefined8 *)0x0) {
              *puVar3 = &PTR_s_POSITION_18010fbd0;
              *(undefined4 *)(*(longlong *)(lVar5 + 0x1ba8) + 8) = 1;
              uVar6 = -(ulonglong)(param_1 != 0) & param_1 + 0x6d0U;
              puVar3 = FUN_1800e62ec(uVar6,param_2,lVar5 + 0x1e60,0x1040,0);
              *(undefined8 **)(lVar5 + 0x910) = puVar3;
              if (puVar3 != (undefined8 *)0x0) {
                puVar3 = FUN_1800e62ec(uVar6,param_2,lVar5 + 0x1ef0,0x200,
                                       -(ulonglong)(param_1 != 0) & param_1 + 0x6a8U);
                *(undefined8 **)(lVar5 + 0x908) = puVar3;
                if (puVar3 != (undefined8 *)0x0) {
                  return CONCAT71((int7)((ulonglong)puVar3 >> 8),1);
                }
                if (*(undefined8 **)(lVar5 + 0x910) != (undefined8 *)0x0) {
                  FUN_1800423f0(*(undefined8 **)(lVar5 + 0x910),1);
                }
                *(undefined8 *)(lVar5 + 0x910) = 0;
              }
              plVar4 = *(longlong **)(lVar5 + 0x1ba8);
              FUN_1800f9cf0(plVar4);
              *(undefined8 *)(lVar5 + 0x1bb0) = 0;
              *(undefined8 *)(lVar5 + 0x1ba8) = 0;
            }
            FUN_1800e482c(plVar4,4,lVar5 + 0x1a20);
          }
          FUN_1800e482c(plVar4,0x2b,lVar5 + 0x1a40);
        }
        FUN_1800e482c(plVar4,2,lVar5 + 0x1b98);
      }
      (**(code **)(**(longlong **)(lVar5 + 0x9b8) + 0x10))();
      *(undefined8 *)(lVar5 + 0x9b8) = 0;
    }
    uVar6 = (**(code **)(**(longlong **)(lVar5 + 0x918) + 0x10))();
    *(undefined8 *)(lVar5 + 0x918) = 0;
  }
  return uVar6 & 0xffffffffffffff00;
}

