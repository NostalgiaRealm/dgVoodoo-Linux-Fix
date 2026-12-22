/*
 * FUN_1400026b8 at 1400026b8
 * undefined __fastcall FUN_1400026b8(longlong param_1)
 * Address ranges: 1400026b8-140002765
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400026b8(longlong param_1)

{
  char cVar1;
  HWND pHVar2;
  bool bVar3;
  
  cVar1 = (**(code **)(**(longlong **)(param_1 + 0x88) + 0x18))();
  bVar3 = cVar1 != '\0';
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x40f);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x410);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x411);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x412);
  EnableWindow(pHVar2,(uint)bVar3);
  pHVar2 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x413);
                    /* WARNING: Could not recover jumptable at 0x00014000275f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EnableWindow(pHVar2,(uint)bVar3);
  return;
}

