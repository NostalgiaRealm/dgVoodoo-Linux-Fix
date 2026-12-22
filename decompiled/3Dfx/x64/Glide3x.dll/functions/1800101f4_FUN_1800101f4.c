/*
 * FUN_1800101f4 at 1800101f4
 * undefined __fastcall FUN_1800101f4(longlong param_1, undefined8 param_2, undefined8 param_3, uint param_4)
 * Address ranges: 1800101f4-1800102d5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800101f4(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  HWND pHVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x30);
  pHVar5 = *(HWND *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  plVar3 = FUN_180004d14(lVar4,(longlong)pHVar5);
  if (plVar3 != (longlong *)0x0) {
    lVar4 = FUN_18000474c(lVar4,pHVar5,0x180004e58);
    plVar3[6] = lVar4;
    SetRectEmpty((LPRECT)((longlong)plVar3 + 0x44));
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x58))();
  lVar4 = *(longlong *)(param_1 + 0x30);
  pHVar5 = *(HWND *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  plVar3 = FUN_180004d14(lVar4,(longlong)pHVar5);
  if (plVar3 != (longlong *)0x0) {
    FUN_18000474c(lVar4,pHVar5,plVar3[6]);
    plVar3[6] = 0;
    SetRectEmpty((LPRECT)((longlong)plVar3 + 0x44));
  }
  cVar1 = (**(code **)(*(longlong *)(param_1 + 8) + 8))();
  if (cVar1 != '\0') {
    plVar3 = FUN_180004d14(*(longlong *)(param_1 + 0x30),
                           *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0));
    if ((plVar3 != (longlong *)0x0) && (*(char *)((longlong)plVar3 + 0x55) != '\0')) {
      cVar1 = '\x01';
      goto LAB_1800102ac;
    }
  }
  cVar1 = '\0';
LAB_1800102ac:
  cVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x48))();
  FUN_18001017c(param_1,cVar1,cVar2,param_4);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  return;
}

