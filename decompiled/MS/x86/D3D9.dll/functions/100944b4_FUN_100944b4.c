/*
 * FUN_100944b4 at 100944b4
 * int __stdcall FUN_100944b4(int param_1, int param_2, tagRECT * param_3, int param_4, tagRECT * param_5, int param_6)
 * Address ranges: 100944b4-1009496e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100944b4(int param_1,int param_2,tagRECT *param_3,int param_4,tagRECT *param_5,int param_6)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined4 *puVar5;
  char cVar6;
  char cVar7;
  BOOL BVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int iVar11;
  tagRECT *ptVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  char local_79;
  int *local_78;
  undefined4 *local_74;
  int *local_70;
  undefined4 *local_6c;
  RECT local_68;
  RECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  tagRECT local_18;
  
  iVar11 = -0x7789f794;
  if (param_2 == 0) {
    return -0x7789f794;
  }
  if (param_4 == 0) {
    return -0x7789f794;
  }
  if (((((param_6 != 0) && (param_6 != 1)) && (param_6 != 2)) && ((param_6 != 3 && (param_6 != 6))))
     && (param_6 != 7)) {
    return -0x7789f794;
  }
  FUN_10003eef(&local_79,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  local_6c = (undefined4 *)(param_4 + -0x5c);
  local_74 = (undefined4 *)(param_2 + -0x5c);
  piVar14 = (int *)(param_4 + -0x34);
  local_70 = (int *)(param_2 + -0x34);
  local_78 = piVar14;
  cVar6 = FUN_100027e4(*local_70);
  if (cVar6 == '\0') {
    cVar7 = FUN_100027e4(*piVar14);
    if (cVar7 == '\0') {
      iVar11 = FUN_100909d2(*(void **)(param_1 + 0x44),*(int *)(param_1 + -0x58ec),extraout_EDX_00,
                            extraout_ECX);
    }
  }
  else {
    iVar11 = 0;
    if (extraout_EDX != *piVar14) {
      iVar11 = -0x7789f794;
    }
  }
  if (iVar11 < 0) goto LAB_1009495b;
  SetRect(&local_48,0,0,local_70[6],local_70[7]);
  SetRect(&local_38,0,0,*(int *)(param_4 + -0x1c),*(int *)(param_4 + -0x18));
  ptVar12 = &local_48;
  if (param_3 != (tagRECT *)0x0) {
    ptVar12 = param_3;
  }
  local_68.left = ptVar12->left;
  local_68.top = ptVar12->top;
  local_68.right = ptVar12->right;
  local_68.bottom = ptVar12->bottom;
  ptVar12 = &local_38;
  if (param_5 != (tagRECT *)0x0) {
    ptVar12 = param_5;
  }
  local_58.left = ptVar12->left;
  local_58.top = ptVar12->top;
  local_58.right = ptVar12->right;
  local_58.bottom = ptVar12->bottom;
  IntersectRect(&local_28,&local_68,&local_48);
  IntersectRect(&local_18,&local_58,&local_38);
  if ((local_68.right - local_68.left != local_58.right - local_58.left) ||
     (bVar4 = false, local_68.bottom - local_68.top != local_58.bottom - local_58.top)) {
    bVar4 = true;
  }
  BVar8 = EqualRect(&local_28,&local_68);
  if ((BVar8 == 0) || (BVar8 = EqualRect(&local_18,&local_58), BVar8 == 0)) {
    iVar11 = -0x7789f794;
  }
  puVar16 = local_6c;
  puVar5 = local_74;
  bVar2 = false;
  bVar3 = false;
  if (local_74[0x22] != 0) {
    puVar1 = *(undefined4 **)(local_74[0x22] + 0x88);
    if ((((uint)puVar1[0xc] >> 10 & 1) == 0) || (puVar1 == local_74)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  if (local_6c[0x22] != 0) {
    puVar1 = *(undefined4 **)(local_6c[0x22] + 0x88);
    if ((((uint)puVar1[0xc] >> 10 & 1) == 0) || (puVar1 == local_6c)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
  }
  if ((bVar2) || (bVar3)) {
LAB_10094717:
    iVar11 = -0x7789f794;
  }
  else if (-1 < iVar11) {
    if ((local_74[0xd] != 0) || (local_78[3] != 0)) goto LAB_10094717;
    if (param_6 != 0) {
      if (param_6 == 1) {
        if ((*(uint *)(*(int *)(param_1 + 0x50) + 0xf4) & 0x1000100) != 0x1000100)
        goto LAB_10094717;
      }
      else {
        if (param_6 != 2) goto LAB_10094717;
        if ((*(uint *)(*(int *)(param_1 + 0x50) + 0xf4) & 0x2000200) != 0x2000200) {
          iVar11 = -0x7789f794;
        }
      }
    }
  }
  uVar9 = FUN_1009210e((int)(local_74 + 10));
  uVar10 = FUN_1009210e((int)local_78);
  cVar7 = (char)uVar10;
  if ((puVar5[0xf] == local_78[5]) && (puVar5[0xe] == local_78[4])) {
LAB_10094768:
    iVar15 = iVar11;
  }
  else {
    if ((char)uVar9 == '\0') {
      if (cVar7 != '\0') goto LAB_10094768;
      cVar7 = '\0';
    }
    iVar15 = -0x7789f794;
    if (cVar7 == '\0') goto LAB_10094768;
  }
  if (-1 < iVar11) {
    iVar11 = iVar15;
  }
  iVar15 = param_1;
  if (((-1 < iVar11) && (bVar4)) &&
     ((puVar5 == puVar16 ||
      (((cVar7 = FUN_10002796(puVar5[10]), iVar15 = extraout_EDX_01, cVar7 != '\0' &&
        (extraout_ECX_00 != 0x59565955)) && (extraout_ECX_00 != 0x32595559)))))) {
    iVar11 = -0x7789f794;
  }
  if (puVar5[0x22] == 0) {
    local_70 = (int *)puVar5[0x1c];
  }
  else {
    local_70 = *(int **)(puVar5[0x22] + 0x18);
  }
  if (puVar16[0x22] == 0) {
    iVar13 = puVar16[0x1c];
  }
  else {
    iVar13 = *(int *)(puVar16[0x22] + 0x18);
  }
  if ((-1 < iVar11) &&
     (((((local_70 == (int *)0x3 || (local_70 == (int *)0x5)) || ((iVar13 == 3 || (iVar13 == 5))))
       && (((*(byte *)(*(int *)(iVar15 + 0x50) + 0xd4) & 0x10) == 0 ||
           (((iVar13 == 3 || (iVar13 == 5)) && ((*(byte *)(local_78 + 2) & 3) == 0)))))) ||
      (((iVar13 == 1 && ((*(byte *)(local_78 + 2) & 3) == 0)) &&
       ((local_70 != (int *)0x1 || (bVar4)))))))) {
    iVar11 = -0x7789f794;
  }
  if (cVar6 == '\0') {
    if (-1 < iVar11) {
LAB_100948db:
      if (((*(uint *)(local_74[1] + 0xb8) >> 0xb & 1) != 0) ||
         ((*(uint *)(puVar16[1] + 0xb8) >> 0xb & 1) != 0)) goto LAB_100948fb;
    }
  }
  else {
    iVar15 = iVar11;
    if ((-1 < iVar11) && (bVar4)) {
      iVar15 = -0x7789f794;
    }
    iVar11 = iVar15;
    if (-1 < iVar15) {
      BVar8 = EqualRect(&local_48,&local_68);
      iVar11 = -0x7789f794;
      if (BVar8 != 0) {
        iVar11 = iVar15;
      }
    }
    puVar16 = local_6c;
    if (-1 < iVar11) {
      if ((*(char *)(param_1 + 0x4c) == '\0') &&
         ((((local_70 == (int *)0x3 || (local_70 == (int *)0x5)) || (iVar13 == 3)) || (iVar13 == 5))
         )) {
        iVar11 = -0x7789f794;
        goto LAB_1009495b;
      }
      if ((((*(uint *)(local_74[1] + 0xb8) >> 9 & 1) == 0) &&
          ((*(uint *)(local_6c[1] + 0xb8) >> 9 & 1) == 0)) && (*(char *)(param_1 + -0x59ef) == '\0')
         ) goto LAB_100948db;
LAB_100948fb:
      iVar11 = -0x7789f794;
      goto LAB_1009495b;
    }
  }
  if (iVar11 < 0) goto LAB_1009495b;
  iVar15 = -0x7789f7d9;
  if (local_74 != puVar16) {
    iVar15 = iVar11;
  }
  iVar11 = iVar15;
  if ((iVar11 < 0) || (*(char *)(param_1 + -0x17) != '\0')) goto LAB_1009495b;
  if (bVar4) {
    local_6c = (undefined4 *)CONCAT31(local_6c._1_3_,1);
    if (param_6 != 2) goto LAB_10094939;
  }
  else {
LAB_10094939:
    local_6c = (undefined4 *)((uint)local_6c & 0xffffff00);
  }
  iVar11 = FUN_10092db6((void *)(param_1 + -0x66b4),(int)local_74,puVar16,&local_68.left,
                        &local_58.left,local_6c);
LAB_1009495b:
  FUN_10003f38(&local_79);
  return iVar11;
}

