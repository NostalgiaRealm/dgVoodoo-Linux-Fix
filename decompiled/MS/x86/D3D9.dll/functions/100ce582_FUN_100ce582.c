/*
 * FUN_100ce582 at 100ce582
 * undefined __thiscall FUN_100ce582(void * this, int param_1, RECT * param_2, int param_3, char param_4, char param_5)
 * Address ranges: 100ce582-100ce6e2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100ce582(void *this,int param_1,RECT *param_2,int param_3,char param_4,char param_5)

{
  byte *pbVar1;
  bool bVar2;
  int *piVar3;
  undefined1 uVar4;
  BOOL BVar5;
  LPPOINT lpPoints;
  RECT *pRVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  tagRECT *lpRect;
  tagRECT local_20;
  int *local_10;
  int *local_c;
  
  local_10 = FUN_100cdf9b(this,param_1);
  if (local_10 == (int *)0x0) {
    return;
  }
  local_c = local_10 + 0x10;
  pRVar6 = param_2 + 2;
  if (*(char *)((int)this + 0x84a) != '\0') {
    pRVar6 = param_2;
  }
  *local_c = pRVar6->left;
  local_10[0x11] = pRVar6->top;
  local_10[0x12] = pRVar6->right;
  local_10[0x13] = pRVar6->bottom;
  iVar9 = *(int *)((int)this + 0x780);
  if ((((iVar9 == 3) || (iVar9 == 8)) || (iVar9 == 4)) || ((iVar9 == 5 || (iVar9 == 7)))) {
    BVar5 = EqualRect(param_2 + 1,param_2);
    bVar2 = true;
    if (BVar5 == 0) goto LAB_100ce5f7;
  }
  bVar2 = false;
LAB_100ce5f7:
  piVar3 = local_10;
  uVar8 = 1 << ((byte)param_3 & 0x1f);
  *(uint *)((int)this + 0x304) = *(uint *)((int)this + 0x304) | uVar8;
  if (param_4 == '\0') {
    uVar7 = *(uint *)((int)this + 0x300) & ~uVar8;
  }
  else {
    uVar7 = *(uint *)((int)this + 0x300) | uVar8;
  }
  *(uint *)((int)this + 0x300) = uVar7;
  if (param_5 == '\0') {
    uVar8 = *(uint *)((int)this + 0x2fc) & ~uVar8;
  }
  else {
    uVar8 = *(uint *)((int)this + 0x2fc) | uVar8;
  }
  iVar9 = param_3 * 0x10;
  param_3 = (int)this + 0xfc;
  lpPoints = (LPPOINT)(param_3 + iVar9);
  *(uint *)((int)this + 0x2fc) = uVar8;
  lpPoints->x = *local_c;
  lpPoints->y = local_c[1];
  lpPoints[1].x = local_c[2];
  lpPoints[1].y = local_c[3];
  MapWindowPoints((HWND)*local_10,(HWND)0x0,lpPoints,2);
  iVar9 = param_3;
  if ((*(char *)((int)this + 0x787) == '\0') ||
     (pRVar6 = (RECT *)(*(uint *)((int)this + 0x304) & *(uint *)((int)this + 0x300)),
     (*(uint *)((int)this + 0x2fc) & (uint)pRVar6) == 0)) {
    lpRect = (RECT *)0x0;
  }
  else {
    param_2 = pRVar6;
    uVar8 = 0;
    bVar10 = pRVar6 != (RECT *)0x0;
    if (bVar10) {
      for (; ((uint)pRVar6 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
      }
    }
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    while (bVar10) {
      pbVar1 = (byte *)((int)&param_2 + ((int)uVar8 >> 3));
      *pbVar1 = *pbVar1 & ~('\x01' << (uVar8 & 7));
      UnionRect(&local_20,&local_20,(RECT *)((uVar8 & 0xff) * 0x10 + iVar9));
      uVar8 = 0;
      bVar10 = param_2 != (RECT *)0x0;
      if (bVar10) {
        for (; ((uint)param_2 >> uVar8 & 1) == 0; uVar8 = uVar8 + 1) {
        }
      }
    }
    lpRect = &local_20;
  }
  ClipCursor(lpRect);
  if (((param_4 == '\0') || (param_5 == '\0')) || (!bVar2)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  *(undefined1 *)(piVar3 + 0x14) = uVar4;
  return;
}

