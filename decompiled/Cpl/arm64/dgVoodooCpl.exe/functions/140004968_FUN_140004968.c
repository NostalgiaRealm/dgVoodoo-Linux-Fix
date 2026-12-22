/*
 * FUN_140004968 at 140004968
 * undefined __cdecl FUN_140004968(longlong param_1)
 * Address ranges: 140004968-140004f53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140004968(longlong param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  HWND pHVar4;
  BOOL BVar5;
  ulonglong uVar6;
  BOOL BVar7;
  
  cVar3 = (**(code **)(**(longlong **)(param_1 + 0x90) + 0x18))();
  cVar2 = *(char *)(*(longlong *)(param_1 + 0x88) + 0x80);
  if (((cVar2 != '\0') || (cVar3 == '\0')) ||
     (BVar5 = 1, 1 < *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58))) {
    BVar5 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x419);
  EnableWindow(pHVar4,BVar5);
  if (((cVar2 != '\0') || (cVar3 == '\0')) ||
     (BVar5 = 1, 1 < *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58))) {
    BVar5 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3f6);
  EnableWindow(pHVar4,BVar5);
  if (((cVar2 != '\0') || (cVar3 == '\0')) ||
     (BVar5 = 1, 1 < *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58))) {
    BVar5 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x416);
  EnableWindow(pHVar4,BVar5);
  if (((cVar2 != '\0') || (cVar3 == '\0')) ||
     (BVar5 = 1, 1 < *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58))) {
    BVar5 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x417);
  EnableWindow(pHVar4,BVar5);
  if (((cVar2 != '\0') || (cVar3 == '\0')) ||
     (BVar5 = 1, 1 < *(uint *)(*(longlong *)(param_1 + 0x88) + 0x58))) {
    BVar5 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x418);
  EnableWindow(pHVar4,BVar5);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3fa);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41a);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x406);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x407);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x415);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  BVar5 = SUB14(cVar2 == '\0',0);
  EnableWindow(pHVar4,BVar5);
  if ((cVar2 == '\0') && (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) != 0)) {
    BVar7 = 1;
  }
  else {
    BVar7 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41b);
  EnableWindow(pHVar4,BVar7);
  if (((cVar2 == '\0') && (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cf) != 0)) &&
     (*(int *)(*(longlong *)(param_1 + 0x88) + 0x1cb) != 0)) {
    BVar7 = 1;
  }
  else {
    BVar7 = 0;
  }
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41c);
  EnableWindow(pHVar4,BVar7);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41d);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41e);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x41f);
  EnableWindow(pHVar4,BVar5);
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x408);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x409);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40a);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40b);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40c);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x420);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x421);
  EnableWindow(pHVar4,SUB14(cVar2 == '\0' && cVar3 != '\0',0));
  uVar6 = 0;
  do {
    if (((cVar2 != '\0') || (cVar3 == '\0')) ||
       (BVar5 = 1, (*(uint *)(param_1 + 0x238) & 1 << (ulonglong)((uint)uVar6 & 0x1f)) == 0)) {
      BVar5 = 0;
    }
    pHVar4 = GetDlgItem(*(HWND *)(param_1 + 0x18),(int)(&DAT_1400283f0)[uVar6]);
    EnableWindow(pHVar4,BVar5);
    uVar1 = (uint)uVar6 + 1;
    uVar6 = (ulonglong)uVar1;
  } while (uVar1 < 0x20);
  return;
}

