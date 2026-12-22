/*
 * FUN_18008bd14 at 18008bd14
 * undefined8 __fastcall FUN_18008bd14(longlong param_1, ulonglong param_2, int param_3, longlong param_4, uint param_5, float param_6, float param_7, float param_8, float param_9)
 * Address ranges: 18008bd14-18008c389
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18008bd14(longlong param_1,ulonglong param_2,int param_3,longlong param_4,uint param_5,
             float param_6,float param_7,float param_8,float param_9)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  BOOL BVar7;
  int *piVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 extraout_RAX;
  uint uVar11;
  RECT *lprc;
  undefined1 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  RECT *pRVar16;
  undefined1 uVar17;
  undefined4 uVar18;
  byte bVar19;
  longlong *plVar20;
  byte bVar21;
  undefined1 uVar22;
  float fVar23;
  float fVar24;
  int *local_res8;
  int *local_res20;
  uint uVar25;
  uint *local_170;
  RECT *local_168;
  uint *local_160;
  uint *local_158 [2];
  RECT local_148;
  longlong local_138;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  int local_108;
  int local_104;
  undefined8 local_100;
  longlong *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  longlong *local_c8;
  undefined8 uStack_c0;
  undefined1 local_b8 [16];
  uint local_a8;
  
  iVar13 = (int)param_2;
  FUN_1800de1fc(*(longlong *)(param_1 + 0x1cf60),param_2,param_1);
  if (param_4 == 0) {
    lVar15 = 0x180;
    local_170 = (uint *)&DAT_0000002c;
    local_158[0] = (uint *)&DAT_00000028;
    lVar14 = 0x60;
    local_160 = (uint *)&DAT_00000024;
    pRVar16 = (RECT *)0x0;
    local_res20 = (int *)&DAT_00000044;
    plVar20 = (longlong *)0x1b0;
    local_res8 = (int *)&DAT_0000003c;
    plVar10 = (longlong *)&DAT_00000198;
  }
  else {
    local_res8 = (int *)(param_4 + -0xa4);
    lVar15 = param_4 + 0xa0;
    local_res20 = (int *)(param_4 + -0x9c);
    plVar20 = (longlong *)(param_4 + 0xd0);
    local_160 = (uint *)(param_4 + -0xbc);
    plVar10 = (longlong *)(param_4 + 0xb8);
    local_158[0] = (uint *)(param_4 + -0xb8);
    lVar14 = param_4 + -0x80;
    local_170 = (uint *)(param_4 + -0xb4);
    pRVar16 = (RECT *)(param_4 + -0xe0);
  }
  (**(code **)(*(longlong *)pRVar16 + 0xb0))(pRVar16,param_2 & 0xffffffff,param_3);
  fVar23 = (float)(**(code **)(*(longlong *)pRVar16 + 0x58))(pRVar16);
  fVar24 = (float)(**(code **)(*(longlong *)pRVar16 + 0x60))(pRVar16);
  local_168 = (RECT *)0x0;
  uVar11 = param_3 * *local_res8 + iVar13;
  lprc = pRVar16;
  cVar6 = (**(code **)(*(longlong *)pRVar16 + 0xa8))();
  if (cVar6 == '\0') {
LAB_18008becf:
    local_138 = lVar14;
    if (local_168 == (RECT *)0x0) goto LAB_18008bed9;
  }
  else {
    if (2 < *local_res20 - 3U) {
      if (*plVar10 != 0) {
        lprc = (RECT *)(*plVar20 + ((ulonglong)uVar11 * 5 + 3) * 8);
        BVar7 = IsRectEmpty(lprc);
        if (BVar7 == 0) {
          fVar23 = 1.0;
          fVar24 = 1.0;
          lVar14 = lVar15;
          local_168 = pRVar16;
        }
      }
      goto LAB_18008becf;
    }
LAB_18008bed9:
    lprc = pRVar16;
    local_138 = lVar14;
    (**(code **)(*(longlong *)pRVar16 + 8))(pRVar16,param_2 & 0xffffffff,param_3,0);
  }
  FUN_1800a8cf0(lprc,&local_148.left,param_6,param_7,param_8,param_9);
  plVar20 = *(longlong **)(lVar14 + 0x20);
  if (plVar20 == (longlong *)0x0) {
    plVar20 = *(longlong **)(lVar14 + 0x18);
  }
  (**(code **)(*plVar20 + 0x50))(plVar20,local_b8);
  if ((local_a8 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_a8 & 0x3f) & 1) != 0)) {
    bVar19 = 0;
    bVar3 = true;
  }
  else {
    bVar3 = false;
    bVar19 = 1;
  }
  uVar22 = 1;
  lVar15 = 0;
  bVar21 = 1;
  if ((local_a8 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_a8 & 0x3f) & 1) != 0)) {
    bVar5 = true;
    bVar21 = 0;
  }
  else {
    bVar5 = false;
  }
  if (*(int *)(param_4 + 8) == 0) {
LAB_18008bfdd:
    bVar4 = false;
  }
  else {
    piVar8 = (int *)(param_4 + -0x9c);
    bVar4 = true;
    if (param_4 == 0) {
      piVar8 = (int *)&DAT_00000044;
    }
    if (2 < *piVar8 - 3U) goto LAB_18008bfdd;
  }
  if ((local_148.left == 0) && (local_148.top == 0)) {
    bVar2 = (byte)param_2 & 0x1f;
    uVar25 = *local_160 >> bVar2;
    if (*local_160 >> bVar2 == 0) {
      uVar25 = 1;
    }
    if (local_148.right == uVar25) {
      bVar2 = (byte)param_2 & 0x1f;
      uVar25 = *local_158[0] >> bVar2;
      if (*local_158[0] >> bVar2 == 0) {
        uVar25 = 1;
      }
      if (local_148.bottom == uVar25) {
        if (bVar4) {
          uVar25 = *(uint *)(&DAT_18010df10 + (longlong)(int)*local_170 * 0x2c);
          if (uVar25 == 0) {
            fVar23 = 0.0;
          }
          else {
            fVar23 = (float)((double)(uVar25 & param_5) / (double)uVar25);
          }
          cVar6 = (**(code **)(*(longlong *)pRVar16 + 0x88))(pRVar16);
          uVar12 = 0;
          uVar17 = uVar22;
          if (cVar6 != '\0') {
            uVar25 = *(uint *)(&DAT_18010df14 + (longlong)(int)*local_170 * 0x2c);
            uVar12 = 0;
            if (uVar25 != 0) {
              iVar1 = 0;
              if (uVar25 != 0) {
                for (; (uVar25 >> iVar1 & 1) == 0; iVar1 = iVar1 + 1) {
                }
              }
              uVar12 = (undefined1)((uVar25 & param_5) >> ((byte)iVar1 & 0x1f));
            }
            uVar17 = 3;
          }
          lVar14 = *(longlong *)(*(longlong *)(lVar14 + 0x30) + 8 + (ulonglong)uVar11 * 0x28);
          if (lVar14 == 0) {
            uVar22 = 0;
          }
          else {
            plVar20 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
            (**(code **)(*plVar20 + 0x1a8))(plVar20,lVar14,uVar17,fVar23,uVar12);
          }
          goto LAB_18008c30b;
        }
        if (*(int *)(param_4 + 8) != 0) {
          plVar10 = (longlong *)(param_4 + -0xd0);
          if (param_4 == 0) {
            plVar10 = (longlong *)&DAT_00000010;
          }
          lVar15 = *plVar10;
        }
        uVar9 = FUN_1800a96a0(param_2 & 0xffffffff,*local_170,lVar15,param_5,bVar19 & bVar21,
                              (float *)local_158);
        if (((char)uVar9 != '\0') && (*(int *)(*(longlong *)(param_1 + 0x1cf68) + 0x20) != 0x1002))
        {
          plVar20 = *(longlong **)(*(longlong *)(param_1 + 0x1cf68) + 8);
          (**(code **)(*plVar20 + 400))
                    (plVar20,*(undefined8 *)
                              (*(longlong *)(lVar14 + 0x30) + (ulonglong)uVar11 * 0x28),local_158);
          goto LAB_18008c30b;
        }
      }
    }
  }
  lVar14 = 0;
  if (bVar4) {
    lVar15 = 0x1d040;
  }
  else {
    lVar15 = (-(ulonglong)(bVar5 || bVar3) & 0xfffffffffffffff8) + 0x1d038;
  }
  if (*(int *)(param_4 + 8) != 0) {
    plVar10 = (longlong *)(param_4 + -0xd0);
    if (param_4 == 0) {
      plVar10 = (longlong *)&DAT_00000010;
    }
    lVar14 = *plVar10;
  }
  FUN_1800a978c(param_1,*local_170,lVar14,param_5);
  uVar25 = 0xffffffff;
  FUN_1800d9f1c(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                (int *)&DAT_1800fd370,(int *)0x0,-1,'\0');
  FUN_1800da174(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                (uint *)&DAT_1800fd4e8);
  local_128 = fVar23 * param_6;
  local_124 = fVar24 * param_7;
  local_120 = fVar23 * param_8;
  local_11c = fVar24 * param_9;
  local_f8 = (longlong *)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = (longlong *)0x0;
  uStack_c0 = 0;
  local_118 = 0;
  uStack_110 = 0;
  local_100 = 0;
  if (bVar4) {
    uStack_c0 = *(undefined8 *)(*(longlong *)(local_138 + 0x30) + 8 + (ulonglong)uVar11 * 0x28);
    piVar8 = (int *)&DAT_1800fd478;
    local_c8 = plVar20;
  }
  else {
    uStack_f0 = *(undefined8 *)(*(longlong *)(local_138 + 0x30) + (ulonglong)uVar11 * 0x28);
    piVar8 = (int *)&DAT_1800fd510;
    local_f8 = plVar20;
  }
  uVar18 = 0;
  local_108 = iVar13;
  local_104 = param_3;
  FUN_1800d9ff0(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),piVar8,0);
  FUN_1800892c0(param_1,&local_128,*(longlong *)(lVar15 + param_1),uVar18,uVar25 & 0xffffff00);
  uVar22 = 1;
LAB_18008c30b:
  if (local_168 == (RECT *)0x0) {
    (**(code **)(*(longlong *)pRVar16 + 0x18))(pRVar16);
  }
  else {
    FUN_180091ecc((longlong)local_168,uVar11,&local_148);
  }
  (**(code **)(*(longlong *)pRVar16 + 0xb8))(pRVar16,iVar13,param_3);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x1cf60) + 0x620));
  return CONCAT71((int7)((ulonglong)extraout_RAX >> 8),uVar22);
}

