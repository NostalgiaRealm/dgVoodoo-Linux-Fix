/*
 * FUN_14000bf98 at 14000bf98
 * undefined __cdecl FUN_14000bf98(longlong param_1, uint param_2, int * param_3)
 * Address ranges: 14000bf98-14000c0e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_14000bf98(longlong param_1,uint param_2,int *param_3)

{
  LPARAM lParam;
  HWND hWnd;
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  do {
    if (param_2 <= (uint)(&DAT_140029660)[uVar2 * 4]) break;
    uVar1 = (int)uVar2 + 1;
    uVar2 = (ulonglong)uVar1;
  } while (uVar1 < 3);
  uVar1 = (uint)uVar2;
  if (uVar1 == 3) {
    uVar1 = 2;
  }
  lParam = FUN_140011e38(param_1 + 0xb8,*(uint *)(&DAT_140029664 + (ulonglong)uVar1 * 0x10),
                         (ulonglong)(uint)(&DAT_140029660)[(ulonglong)uVar1 * 4],param_2);
  hWnd = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(hWnd,0x172,0,lParam);
  FUN_140011ac8(param_1 + 0xb8,param_2,param_3);
  FUN_140011ac8(param_1 + 0x510,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0x640,param_2,(int *)0x0);
  FUN_140008140(param_1 + 0x5a8);
  FUN_140011ac8(param_1 + 0x770,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0xa00,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0xc90,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0xf08,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0x1040,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0x1278,param_2,(int *)0x0);
  FUN_1400112f0((longlong *)(param_1 + 0x150));
  return;
}

