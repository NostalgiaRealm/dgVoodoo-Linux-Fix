/*
 * FUN_180013350 at 180013350
 * undefined __cdecl FUN_180013350(longlong param_1)
 * Address ranges: 180013350-18001344b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180013350(longlong param_1)

{
  char cVar1;
  byte bVar2;
  longlong lVar3;
  undefined8 uVar4;
  HWND extraout_x1;
  HWND extraout_x1_00;
  byte bVar5;
  
  lVar3 = FUN_180007a28(*(longlong *)(param_1 + 0x30),
                        *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0));
  if (lVar3 != 0) {
    uVar4 = FUN_1800072f8(lVar3,extraout_x1,FUN_180007bd0);
    *(undefined8 *)(lVar3 + 0x30) = uVar4;
    SetRectEmpty((LPRECT)(lVar3 + 0x44));
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x58))();
  lVar3 = FUN_180007a28(*(longlong *)(param_1 + 0x30),
                        *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0));
  if (lVar3 != 0) {
    FUN_1800072f8(lVar3,extraout_x1_00,*(undefined8 *)(lVar3 + 0x30));
    *(undefined8 *)(lVar3 + 0x30) = 0;
    SetRectEmpty((LPRECT)(lVar3 + 0x44));
  }
  cVar1 = (**(code **)(*(longlong *)(param_1 + 8) + 8))(param_1 + 8);
  if (((cVar1 == '\0') ||
      (lVar3 = FUN_180007a28(*(longlong *)(param_1 + 0x30),
                             *(longlong *)(*(longlong *)(param_1 + 0x18) + 0xa0)), lVar3 == 0)) ||
     (*(char *)(lVar3 + 0x55) == '\0')) {
    bVar5 = 0;
  }
  else {
    bVar5 = 1;
  }
  bVar2 = (**(code **)(**(longlong **)(param_1 + 0x18) + 0x48))();
  FUN_180013120(param_1,bVar5,bVar2);
  *(undefined1 *)(param_1 + 0xb0) = 0;
  return;
}

