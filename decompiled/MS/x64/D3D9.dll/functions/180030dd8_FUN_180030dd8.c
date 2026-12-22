/*
 * FUN_180030dd8 at 180030dd8
 * undefined __fastcall FUN_180030dd8(longlong * param_1, char param_2, char param_3)
 * Address ranges: 180030dd8-180030f96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180030dd8(longlong *param_1,char param_2,char param_3)

{
  int iVar1;
  byte *pbVar2;
  LONG LVar3;
  LONG LVar4;
  LONG LVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  uint uVar9;
  BOOL BVar10;
  longlong lVar11;
  longlong *plVar12;
  uint uVar13;
  RECT *pRVar14;
  uint uVar15;
  undefined1 uVar16;
  LPPOINT lpPoints;
  uint local_res8 [8];
  RECT local_88;
  RECT local_78;
  RECT local_68;
  RECT local_58;
  
  lVar11 = (**(code **)(*param_1 + 0x28))();
  cVar8 = (**(code **)(*param_1 + 0xa0))(param_1,&local_78);
  lVar7 = DAT_18010fd20;
  if (cVar8 == '\0') {
    return;
  }
  uVar9 = (**(code **)(*param_1 + 0x20))(param_1);
  plVar12 = FUN_1800f71dc(lVar7,lVar11);
  if (plVar12 != (longlong *)0x0) {
    uVar16 = 1;
    pRVar14 = &local_78;
    if (*(char *)(lVar7 + 0x8e6) == '\0') {
      pRVar14 = &local_58;
    }
    LVar3 = pRVar14->top;
    LVar4 = pRVar14->right;
    LVar5 = pRVar14->bottom;
    *(LONG *)(plVar12 + 0xb) = pRVar14->left;
    *(LONG *)((longlong)plVar12 + 0x5c) = LVar3;
    *(LONG *)(plVar12 + 0xc) = LVar4;
    *(LONG *)((longlong)plVar12 + 100) = LVar5;
    iVar1 = *(int *)(lVar7 + 0x81c);
    if (((iVar1 - 3U < 3) || (iVar1 == 7 || iVar1 == 8)) &&
       (BVar10 = EqualRect(&local_68,&local_78), BVar10 == 0)) {
      bVar6 = true;
    }
    else {
      bVar6 = false;
    }
    uVar15 = 1 << ((byte)uVar9 & 0x1f);
    *(uint *)(lVar7 + 0x36c) = *(uint *)(lVar7 + 0x36c) | uVar15;
    if (param_3 == '\0') {
      uVar13 = *(uint *)(lVar7 + 0x368) & ~uVar15;
    }
    else {
      uVar13 = *(uint *)(lVar7 + 0x368) | uVar15;
    }
    *(uint *)(lVar7 + 0x368) = uVar13;
    uVar13 = *(uint *)(lVar7 + 0x364) | uVar15;
    if (param_2 == '\0') {
      uVar13 = ~uVar15 & *(uint *)(lVar7 + 0x364);
    }
    *(uint *)(lVar7 + 0x364) = uVar13;
    LVar3 = *(LONG *)((longlong)plVar12 + 0x5c);
    lVar11 = plVar12[0xc];
    LVar4 = *(LONG *)((longlong)plVar12 + 100);
    lpPoints = (LPPOINT)((ulonglong)uVar9 * 0x10 + 0x164 + lVar7);
    lpPoints->x = (LONG)plVar12[0xb];
    lpPoints->y = LVar3;
    lpPoints[1].x = (LONG)lVar11;
    lpPoints[1].y = LVar4;
    MapWindowPoints((HWND)*plVar12,(HWND)0x0,lpPoints,2);
    if ((*(char *)(lVar7 + 0x823) == '\0') ||
       (uVar9 = *(uint *)(lVar7 + 0x36c) & *(uint *)(lVar7 + 0x368),
       (*(uint *)(lVar7 + 0x364) & uVar9) == 0)) {
      pRVar14 = (RECT *)0x0;
    }
    else {
      uVar15 = 0;
      if (uVar9 != 0) {
        for (; (uVar9 >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
        }
      }
      local_res8[0] = uVar9;
      local_88.left = 0;
      local_88.top = 0;
      local_88.right = 0;
      local_88.bottom = 0;
      if (uVar9 != 0) {
        pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar15 >> 3));
        *pbVar2 = *pbVar2 & ~('\x01' << (uVar15 & 7));
        while( true ) {
          UnionRect(&local_88,&local_88,(RECT *)((ulonglong)(uVar15 & 0xff) * 0x10 + 0x164 + lVar7))
          ;
          uVar15 = 0;
          if (local_res8[0] != 0) {
            for (; (local_res8[0] >> uVar15 & 1) == 0; uVar15 = uVar15 + 1) {
            }
          }
          if (local_res8[0] == 0) break;
          pbVar2 = (byte *)((longlong)local_res8 + ((longlong)(int)uVar15 >> 3));
          *pbVar2 = *pbVar2 & ~('\x01' << (uVar15 & 7));
        }
      }
      pRVar14 = &local_88;
    }
    ClipCursor(pRVar14);
    if (((param_3 == '\0') || (param_2 == '\0')) || (!bVar6)) {
      uVar16 = 0;
    }
    *(undefined1 *)(plVar12 + 0xd) = uVar16;
    return;
  }
  return;
}

