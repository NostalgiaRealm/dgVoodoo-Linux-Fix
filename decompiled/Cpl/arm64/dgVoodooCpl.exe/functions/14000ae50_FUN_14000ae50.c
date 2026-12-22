/*
 * FUN_14000ae50 at 14000ae50
 * undefined __cdecl FUN_14000ae50(longlong param_1)
 * Address ranges: 14000ae50-14000b44f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000ae50(longlong param_1)

{
  int iVar1;
  char cVar2;
  HWND pHVar3;
  BOOL BVar4;
  
  cVar2 = (**(code **)(**(longlong **)(param_1 + 0x5b8) + 0x18))();
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x540),0x3eb);
  BVar4 = SUB14(cVar2 != '\0',0);
  EnableWindow(pHVar3,BVar4);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x540),0x3ec);
  EnableWindow(pHVar3,BVar4);
  cVar2 = (**(code **)(**(longlong **)(param_1 + 0x6e8) + 0x18))();
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f9);
  BVar4 = SUB14(cVar2 != '\0',0);
  EnableWindow(pHVar3,BVar4);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3fa);
  EnableWindow(pHVar3,BVar4);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f2);
  EnableWindow(pHVar3,BVar4);
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f7);
  EnableWindow(pHVar3,BVar4);
  if ((cVar2 == '\0') || ((&DAT_140027ee8)[*(int *)(*(longlong *)(param_1 + 0x6e0) + 0x27)] != '\0')
     ) {
    BVar4 = 0;
  }
  else {
    BVar4 = 1;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3fc);
  EnableWindow(pHVar3,BVar4);
  if ((cVar2 == '\0') || (BVar4 = 1, **(int **)(param_1 + 0x6e0) == 1)) {
    BVar4 = 0;
  }
  pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x678),0x3f1);
  EnableWindow(pHVar3,BVar4);
  FUN_140005fa0(param_1 + 0x8f0);
  if (*(char *)(param_1 + 0x410) != '\0') {
    cVar2 = (**(code **)(**(longlong **)(param_1 + 0xc08) + 0x18))();
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x40b);
    BVar4 = SUB14(cVar2 != '\0',0);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f1);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f2);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f3);
    EnableWindow(pHVar3,1);
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xc00) + 0x1c);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f5);
    EnableWindow(pHVar3,SUB14((iVar1 != 6 && 2 < iVar1) && iVar1 < 9,0));
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xc00) + 0x1c);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f6);
    EnableWindow(pHVar3,SUB14(iVar1 - 3U < 6,0));
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f9);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3fa);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3fb);
    EnableWindow(pHVar3,BVar4);
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xc00) + 0x1c);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f7);
    EnableWindow(pHVar3,SUB14(iVar1 - 3U < 6,0));
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x403);
    EnableWindow(pHVar3,1);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x404);
    EnableWindow(pHVar3,1);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x405);
    EnableWindow(pHVar3,1);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f4);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x3f8);
    EnableWindow(pHVar3,1);
    iVar1 = *(int *)(*(longlong *)(param_1 + 0xc00) + 0xbe);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x407);
    EnableWindow(pHVar3,SUB14(iVar1 == 0,0));
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x40a);
    EnableWindow(pHVar3,BVar4);
    if ((cVar2 == '\0') || (*(int *)(*(longlong *)(param_1 + 0xc00) + 0xbe) != 0)) {
      BVar4 = 0;
    }
    else {
      BVar4 = 1;
    }
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x408);
    EnableWindow(pHVar3,BVar4);
    if ((cVar2 == '\0') || (*(int *)(*(longlong *)(param_1 + 0xc00) + 0xbe) != 0)) {
      BVar4 = 0;
    }
    else {
      BVar4 = 1;
    }
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0xb98),0x409);
    EnableWindow(pHVar3,BVar4);
    (**(code **)(**(longlong **)(param_1 + 0xe80) + 0x18))();
    FUN_140004968(param_1 + 0xf28);
    cVar2 = (**(code **)(**(longlong **)(param_1 + 0x11f0) + 0x18))();
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x1180),0x40f);
    BVar4 = SUB14(cVar2 != '\0',0);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x1180),0x410);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x1180),0x411);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x1180),0x412);
    EnableWindow(pHVar3,BVar4);
    pHVar3 = GetDlgItem(*(HWND *)(param_1 + 0x1180),0x413);
    EnableWindow(pHVar3,BVar4);
  }
  return;
}

