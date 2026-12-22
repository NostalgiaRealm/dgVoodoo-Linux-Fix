/*
 * FUN_1400122a0 at 1400122a0
 * undefined __cdecl FUN_1400122a0(longlong * param_1, ulonglong param_2, undefined8 param_3, undefined8 * param_4)
 * Address ranges: 1400122a0-140012357
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1400122a0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  int iVar2;
  HFONT pHVar3;
  longlong lVar4;
  HFONT h;
  undefined8 uVar5;
  undefined8 uVar6;
  LOGFONTW local_80;
  
  lVar1 = (param_2 & 0xffffffff) * 0x20;
  uVar6 = param_4[1];
  uVar5 = *param_4;
  h = (HFONT)*param_4;
  *(undefined8 *)(*param_1 + lVar1) = param_3;
  lVar4 = *param_1;
  *(undefined8 *)(lVar1 + lVar4 + 0x10) = uVar6;
  *(undefined8 *)(lVar1 + lVar4 + 8) = uVar5;
  iVar2 = GetObjectW(h,0x5c,&local_80);
  if (iVar2 == 0) {
    pHVar3 = (HFONT)0x0;
    GetLastError();
  }
  else {
    local_80.lfHeight =
         MulDiv(local_80.lfHeight,*(int *)((longlong)param_4 + 0xc),*(int *)(param_4 + 1));
    pHVar3 = CreateFontIndirectW(&local_80);
  }
  if (pHVar3 == (HFONT)0x0) {
    pHVar3 = h;
  }
  *(HFONT *)(lVar1 + *param_1 + 0x18) = pHVar3;
  return;
}

