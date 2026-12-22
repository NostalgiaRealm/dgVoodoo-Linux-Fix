/*
 * FUN_180016cac at 180016cac
 * undefined __fastcall FUN_180016cac(longlong * param_1, longlong param_2, undefined8 param_3, ulonglong param_4, RECT * param_5, RECT * param_6, int param_7, HWND param_8)
 * Address ranges: 180016cac-180016eda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180016cac(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4,
                  RECT *param_5,RECT *param_6,int param_7,HWND param_8)

{
  ulonglong *puVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  HWND hWnd;
  tagPOINT tVar6;
  tagPOINT tVar7;
  uint uVar8;
  uint uVar10;
  tagRECT *ptVar11;
  LONG *pLVar12;
  LONG *pLVar13;
  LONG *pLVar14;
  bool bVar15;
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong uVar9;
  
  puVar1 = *(ulonglong **)(*(longlong *)(param_2 + 8) + 0x70);
  iVar3 = (**(code **)(*puVar1 + 0x10))(puVar1);
  uVar9 = *puVar1;
  iVar4 = (**(code **)(uVar9 + 0x18))(puVar1);
  tVar7.x = 0;
  tVar7.y = 0;
  if (*(longlong *)(param_2 + 0x38) == 0) {
    tVar6.x = 0;
    tVar6.y = 0;
    lVar2 = *(longlong *)(param_2 + 8);
    local_68.left = 0;
    local_68.top = 0;
    ptVar11 = &local_68;
    bVar15 = false;
    tVar7.x = 0;
    tVar7.y = 0;
    uVar8 = 0xffffffff;
    uVar10 = 0xffffffff;
    local_68.right = iVar3;
    local_68.bottom = iVar4;
    goto LAB_180016eb5;
  }
  tVar6 = tVar7;
  if (*(char *)((longlong)param_1 + 0xf9) == '\0') {
    tVar6 = (tagPOINT)((longlong)&DAT_1801108a4 + (ulonglong)*(uint *)(param_1 + 0x1d) * 0x260);
  }
  bVar15 = iVar3 * *(int *)((longlong)param_1 + 0xac) != iVar4 * (int)param_1[0x15];
  SetRect(&local_58,0,0,(int)param_1[0x12],*(int *)((longlong)param_1 + 0x94));
  if (param_5 == (RECT *)0x0) {
LAB_180016d95:
    pLVar14 = (LONG *)&DAT_00000008;
    pLVar12 = (LONG *)&DAT_0000000c;
    pLVar13 = (LONG *)&DAT_00000004;
  }
  else {
    IntersectRect(&local_78,&local_58,param_5);
    BVar5 = EqualRect(&local_78,&local_58);
    if (BVar5 != 0) goto LAB_180016d95;
    tVar7 = (tagPOINT)&local_78;
    pLVar14 = &local_78.right;
    pLVar12 = &local_78.bottom;
    pLVar13 = &local_78.top;
  }
  if (param_6 == (RECT *)0x0) {
LAB_180016e04:
    if (tVar7 == (tagPOINT)0x0) {
      uVar8 = *(uint *)((longlong)param_1 + 0xac);
      uVar10 = *(uint *)(param_1 + 0x15);
    }
    else {
      uVar10 = *pLVar14 - *(int *)tVar7;
      uVar8 = *pLVar12 - *pLVar13;
    }
    ptVar11 = (tagRECT *)0x0;
  }
  else {
    hWnd = param_8;
    if (param_8 == (HWND)0x0) {
      hWnd = (HWND)param_1[0x11];
    }
    GetClientRect(hWnd,&local_68);
    IntersectRect(&local_48,&local_68,param_6);
    BVar5 = EqualRect(&local_48,&local_58);
    if (BVar5 != 0) goto LAB_180016e04;
    ptVar11 = &local_48;
    uVar10 = local_68.right - local_68.left;
    uVar8 = local_68.bottom - local_68.top;
  }
  param_4 = (ulonglong)uVar10;
  uVar9 = (ulonglong)uVar8;
  lVar2 = *(longlong *)(param_2 + 8);
LAB_180016eb5:
  FUN_18001609c(param_1,-(ulonglong)(lVar2 != 0) & lVar2 + 0x68U,uVar9,param_4,uVar10,uVar8,tVar7,
                (undefined8 *)ptVar11,bVar15,param_7,(longlong)param_8,(RECT *)tVar6);
  return;
}

