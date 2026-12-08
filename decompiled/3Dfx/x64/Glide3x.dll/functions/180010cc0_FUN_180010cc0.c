/*
 * FUN_180010cc0 at 180010cc0
 * undefined __fastcall FUN_180010cc0(longlong param_1, undefined8 param_2, undefined8 param_3, uint param_4)
 * Address ranges: 180010cc0-180010da1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180010cc0(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  longlong lVar4;
  HWND pHVar5;
  
  lVar4 = *(longlong *)(param_1 + 0x30);
  pHVar5 = *(HWND *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  plVar3 = FUN_180004ef8(lVar4,(longlong)pHVar5);
  if (plVar3 != (longlong *)0x0) {
    lVar4 = FUN_180004910(lVar4,pHVar5,0x18000503c);
    plVar3[6] = lVar4;
    SetRectEmpty((LPRECT)((longlong)plVar3 + 0x44));
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x58))();
  lVar4 = *(longlong *)(param_1 + 0x30);
  pHVar5 = *(HWND *)(*(longlong *)(param_1 + 0x18) + 0xa0);
  plVar3 = FUN_180004ef8(lVar4,(longlong)pHVar5);
  if (plVar3 != (longlong *)0x0) {
    FUN_180004910(lVar4,pHVar5,plVar3[6]);
    plVar3[6] = 0;
    SetRectEmpty((LPRECT)((longlong)plVar3 + 0x44));
  }
  cVar1 = (**(code **)(*(longlong *)(param_1 + 8) + 8))();
  if (cVar1 != '\0') {
    plVar3 = FUN_180004ef8(*(longlong *)(param_1 + 0x30),
                           *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0));
    if ((plVar3 != (longlong *)0x0) && (*(char *)((longlong)plVar3 + 0x55) != '\0')) {
      cVar1 = '\x01';
      goto LAB_180010d78;
    }
  }
  cVar1 = '\0';
LAB_180010d78:
  cVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x48))();
  FUN_180010c48(param_1,cVar1,cVar2,param_4);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  return;
}

