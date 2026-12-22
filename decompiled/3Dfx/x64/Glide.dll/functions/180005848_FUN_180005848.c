/*
 * FUN_180005848 at 180005848
 * undefined __fastcall FUN_180005848(longlong param_1, longlong param_2, RECT * param_3, uint param_4, char param_5, char param_6)
 * Address ranges: 180005848-1800059c6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005848(longlong param_1,longlong param_2,RECT *param_3,uint param_4,char param_5,
                  char param_6)

{
  LPPOINT lpPoints;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  LONG LVar4;
  LONG LVar5;
  LONG LVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  BOOL BVar10;
  uint uVar11;
  longlong *plVar12;
  longlong lVar13;
  RECT *pRVar14;
  undefined1 uVar15;
  uint local_res20 [2];
  RECT local_28;
  
  lVar13 = param_1;
  local_res20[0] = param_4;
  plVar12 = FUN_1800050dc(param_1,param_2);
  if (plVar12 != (longlong *)0x0) {
    uVar15 = 1;
    pRVar14 = param_3 + 2;
    if (*(char *)(lVar13 + 0x8e6) != '\0') {
      pRVar14 = param_3;
    }
    LVar4 = pRVar14->top;
    LVar5 = pRVar14->right;
    LVar6 = pRVar14->bottom;
    *(LONG *)(plVar12 + 0xb) = pRVar14->left;
    *(LONG *)((longlong)plVar12 + 0x5c) = LVar4;
    *(LONG *)(plVar12 + 0xc) = LVar5;
    *(LONG *)((longlong)plVar12 + 100) = LVar6;
    iVar1 = *(int *)(lVar13 + 0x81c);
    if (((iVar1 - 3U < 3) || (iVar1 == 7 || iVar1 == 8)) &&
       (BVar10 = EqualRect(param_3 + 1,param_3), BVar10 == 0)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    lpPoints = (LPPOINT)(param_1 + 0x164);
    *(uint *)(param_1 + 0x36c) = *(uint *)(param_1 + 0x36c) | 1;
    uVar11 = *(uint *)(param_1 + 0x368) | 1;
    if (param_5 == '\0') {
      uVar11 = *(uint *)(param_1 + 0x368) & 0xfffffffe;
    }
    *(uint *)(param_1 + 0x368) = uVar11;
    uVar11 = *(uint *)(param_1 + 0x364) | 1;
    if (param_6 == '\0') {
      uVar11 = *(uint *)(param_1 + 0x364) & 0xfffffffe;
    }
    *(uint *)(param_1 + 0x364) = uVar11;
    uVar7 = *(undefined4 *)((longlong)plVar12 + 0x5c);
    lVar13 = plVar12[0xc];
    uVar8 = *(undefined4 *)((longlong)plVar12 + 100);
    lpPoints->x = (LONG)plVar12[0xb];
    *(undefined4 *)(param_1 + 0x168) = uVar7;
    *(int *)(param_1 + 0x16c) = (int)lVar13;
    *(undefined4 *)(param_1 + 0x170) = uVar8;
    MapWindowPoints((HWND)*plVar12,(HWND)0x0,lpPoints,2);
    if ((*(char *)(param_1 + 0x823) == '\0') ||
       (uVar11 = *(uint *)(param_1 + 0x36c) & *(uint *)(param_1 + 0x368),
       (*(uint *)(param_1 + 0x364) & uVar11) == 0)) {
      pRVar14 = (RECT *)0x0;
    }
    else {
      uVar2 = 0;
      if (uVar11 != 0) {
        for (; (uVar11 >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
        }
      }
      local_res20[0] = uVar11;
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      if (uVar11 != 0) {
        pbVar3 = (byte *)((longlong)local_res20 + ((longlong)(int)uVar2 >> 3));
        *pbVar3 = *pbVar3 & ~('\x01' << (uVar2 & 7));
        while( true ) {
          UnionRect(&local_28,&local_28,(RECT *)(lpPoints + (ulonglong)(uVar2 & 0xff) * 2));
          uVar2 = 0;
          if (local_res20[0] != 0) {
            for (; (local_res20[0] >> uVar2 & 1) == 0; uVar2 = uVar2 + 1) {
            }
          }
          if (local_res20[0] == 0) break;
          pbVar3 = (byte *)((longlong)local_res20 + ((longlong)(int)uVar2 >> 3));
          *pbVar3 = *pbVar3 & ~('\x01' << (uVar2 & 7));
        }
      }
      pRVar14 = &local_28;
    }
    ClipCursor(pRVar14);
    if (((param_5 == '\0') || (param_6 == '\0')) || (!bVar9)) {
      uVar15 = 0;
    }
    *(undefined1 *)(plVar12 + 0xd) = uVar15;
    return;
  }
  return;
}

