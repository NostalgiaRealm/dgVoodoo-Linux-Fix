/*
 * FUN_14000d7c8 at 14000d7c8
 * undefined8 __cdecl FUN_14000d7c8(longlong param_1, uint param_2, int * param_3)
 * Address ranges: 14000d7c8-14000db9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_14000d7c8(longlong param_1,uint param_2,int *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  uint uVar6;
  longlong lVar7;
  HWND pHVar8;
  int nCmdShow;
  ulonglong uVar9;
  uint uVar10;
  SIZE_T SVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  LPARAM lParam;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  tagRECT local_70;
  tagRECT tStack_60;
  SCROLLINFO local_50;
  
  uVar9 = 0;
  do {
    if (param_2 <= (uint)(&DAT_140029660)[uVar9 * 4]) break;
    uVar6 = (int)uVar9 + 1;
    uVar9 = (ulonglong)uVar6;
  } while (uVar6 < 3);
  uVar6 = (uint)uVar9;
  if (uVar6 == 3) {
    uVar6 = 2;
  }
  uVar3 = *(uint *)(param_1 + 0x13c);
  uVar14 = 0;
  local_70.top = (&DAT_140029660)[(ulonglong)uVar6 * 4];
  local_70.left = *(LONG *)(&DAT_140029664 + (ulonglong)uVar6 * 0x10);
  uVar9 = (((ulonglong)(uint)local_70.top & 0xffff) << 0x10 | (ulonglong)(uint)local_70.left << 0x20
          ) + (ulonglong)param_2;
  uVar6 = 0;
  if (uVar3 != 0) {
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 + uVar6 >> 1;
      uVar14 = (ulonglong)uVar4;
      uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0x130) + uVar14 * 0x20);
      if (uVar13 <= uVar9) {
        if (uVar9 <= uVar13) break;
        uVar6 = uVar4 + 1;
        uVar14 = (ulonglong)uVar6;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar6);
  }
  local_70.right = param_2;
  if (((uint)uVar14 == uVar3) ||
     (*(ulonglong *)(*(longlong *)(param_1 + 0x130) + uVar14 * 0x20) != uVar9)) {
    if (uVar3 == *(uint *)(param_1 + 0x138)) {
      uVar13 = (ulonglong)*(uint *)(param_1 + 0x138) & 0x7fffffff;
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar13 << 1;
      SVar11 = uVar13 << 6;
      if (SUB168(auVar5 * ZEXT816(0x20),8) != 0) {
        SVar11 = 0xffffffffffffffff;
      }
      lVar7 = thunk_FUN_140025780(SVar11);
      if (lVar7 != 0) {
        uVar13 = 0;
        if (*(int *)(param_1 + 0x138) != 0) {
          do {
            uVar6 = (int)uVar13 + 1;
            puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar13 * 0x20);
            puVar2 = (undefined8 *)(lVar7 + uVar13 * 0x20);
            uVar17 = *puVar1;
            uVar16 = puVar1[3];
            uVar15 = puVar1[2];
            puVar2[1] = puVar1[1];
            *puVar2 = uVar17;
            puVar2[3] = uVar16;
            puVar2[2] = uVar15;
            uVar13 = (ulonglong)uVar6;
          } while (uVar6 < *(uint *)(param_1 + 0x138));
        }
        thunk_FUN_1400257c0(*(LPVOID *)(param_1 + 0x130));
        *(longlong *)(param_1 + 0x130) = lVar7;
        *(int *)(param_1 + 0x138) = *(int *)(param_1 + 0x138) << 1;
      }
    }
    uVar13 = (ulonglong)*(uint *)(param_1 + 0x13c);
    while ((uint)uVar14 < (uint)uVar13) {
      uVar12 = (ulonglong)((uint)uVar13 - 1);
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar13 * 0x20);
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x130) + uVar12 * 0x20);
      uVar17 = *puVar2;
      uVar16 = puVar2[3];
      uVar15 = puVar2[2];
      puVar1[1] = puVar2[1];
      *puVar1 = uVar17;
      puVar1[3] = uVar16;
      puVar1[2] = uVar15;
      uVar13 = uVar12;
    }
    FUN_140012188((longlong *)(param_1 + 0x130),uVar14,uVar9,(undefined8 *)&local_70);
    *(int *)(param_1 + 0x13c) = *(int *)(param_1 + 0x13c) + 1;
  }
  lParam = *(LPARAM *)(*(longlong *)(param_1 + 0x130) + uVar14 * 0x20 + 0x18);
  pHVar8 = GetDlgItem(*(HWND *)(param_1 + 0x18),0x3e9);
  SendMessageA(pHVar8,0x172,0,lParam);
  FUN_140011ac8(param_1 + 0xb8,param_2,param_3);
  FUN_140011ac8(param_1 + 0x510,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0x640,param_2,(int *)0x0);
  uVar6 = MulDiv(0xe6,*(int *)(param_1 + 0x6d0),0x60);
  pHVar8 = GetDlgItem(*(HWND *)(param_1 + 0x5c0),0x3ef);
  SendMessageW(pHVar8,0x160,(ulonglong)uVar6,0);
  FUN_140011ac8(param_1 + 0x770,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0xa00,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0xc90,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0xf08,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0x1040,param_2,(int *)0x0);
  FUN_140011ac8(param_1 + 0x1278,param_2,(int *)0x0);
  pHVar8 = (HWND)FUN_140011278(*(longlong *)
                                (param_1 + (ulonglong)*(uint *)(param_1 + 0x260) * 8 + 0x158));
  GetClientRect(pHVar8,&local_70);
  pHVar8 = (HWND)FUN_140011278(*(longlong *)(param_1 + 0x150));
  GetClientRect(pHVar8,&tStack_60);
  *(bool *)(param_1 + 0x264) = tStack_60.bottom - tStack_60.top < local_70.bottom - local_70.top;
  nCmdShow = 8;
  if (local_70.bottom - local_70.top <= tStack_60.bottom - tStack_60.top) {
    nCmdShow = 0;
  }
  pHVar8 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x150) + 0x18),
                      *(int *)(*(longlong *)(param_1 + 0x150) + 0x5c));
  ShowWindow(pHVar8,nCmdShow);
  if (*(char *)(param_1 + 0x264) != '\0') {
    local_50.cbSize = 0x1c;
    local_50.fMask = 7;
    local_50.nMax = local_70.bottom - local_70.top;
    local_50.nMin = 0;
    local_50.nPage = tStack_60.bottom - tStack_60.top;
    local_50.nPos = 0;
    pHVar8 = GetDlgItem(*(HWND *)(*(longlong *)(param_1 + 0x150) + 0x18),
                        *(int *)(*(longlong *)(param_1 + 0x150) + 0x5c));
    SetScrollInfo(pHVar8,2,&local_50,1);
    FUN_140011410((longlong *)(param_1 + 0x150),0);
  }
  FUN_140010a20(param_1,0x402);
  return 1;
}

