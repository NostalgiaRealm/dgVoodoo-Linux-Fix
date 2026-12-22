/*
 * FUN_1006121d at 1006121d
 * int * __thiscall FUN_1006121d(void * this, int param_1, int param_2, int param_3, uint param_4, float param_5, float param_6, float param_7, float param_8)
 * Address ranges: 1006121d-100616ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1006121d(void *this,int param_1,int param_2,int param_3,uint param_4,float param_5,float param_6
            ,float param_7,float param_8)

{
  float fVar1;
  char cVar2;
  float fVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar11;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar12;
  float unaff_ESI;
  int *piVar13;
  undefined4 unaff_EDI;
  float10 fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined2 uVar18;
  int *piStack_c4;
  int *piStack_bc;
  RECT RStack_b8;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float afStack_54 [6];
  undefined1 auStack_3c [8];
  int iStack_34;
  
  FUN_10096d04(*(void **)((int)this + 0x1cf20),this,(int)this);
  RStack_b8.bottom = 1;
  if (*(int *)(param_3 + 4) == 0) {
    piVar13 = (int *)(param_3 + -0x88);
    if (param_3 == 0) {
      piVar13 = (int *)0x0;
    }
  }
  else if (param_3 == 0) {
    piVar13 = (int *)0x0;
  }
  else {
    piVar13 = (int *)(param_3 + -0x88);
  }
  (**(code **)(*piVar13 + 0x58))(param_1);
  fVar14 = (float10)(**(code **)(*piVar13 + 0x2c))();
  fVar1 = (float)fVar14;
  fVar14 = (float10)(**(code **)(*piVar13 + 0x30))();
  fVar15 = (float)fVar14;
  piStack_bc = (int *)0x0;
  fVar3 = (float)(piVar13[0xb] * param_2 + param_1);
  piStack_c4 = piVar13 + 0x12;
  cVar2 = (**(code **)(*piVar13 + 0x54))();
  RStack_b8.left = (LONG)fVar1;
  if ((((cVar2 != '\0') && (cVar2 = FUN_10030534(piVar13[0xd]), cVar2 == '\0')) &&
      (piVar13[0x3d] != 0)) &&
     (BVar4 = IsRectEmpty((RECT *)(piVar13[0x40] + (int)fVar3 * 0x1c + 0xc)), BVar4 == 0)) {
    fVar15 = 1.0;
    piStack_c4 = piVar13 + 0x3a;
    RStack_b8.left = 0x3f800000;
    piStack_bc = piVar13;
  }
  if (piStack_bc == (int *)0x0) {
    (**(code **)(*piVar13 + 4))(param_1,param_2,0);
  }
  fVar16 = param_7;
  FUN_10077051(&RStack_b8.right,param_7,param_8);
  piVar10 = (int *)piStack_c4[4];
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)piStack_c4[3];
  }
  (**(code **)(*piVar10 + 0x28))(piVar10,auStack_3c);
  if ((((iStack_34 == 0x1b) || (iStack_34 == 0x1c)) ||
      ((iStack_34 == 0x17 || ((iStack_34 == 0x18 || (iStack_34 == 0x38)))))) ||
     ((iStack_34 == 0x21 || (((iStack_34 == 0x23 || (iStack_34 == 9)) || (iStack_34 == 0xb)))))) {
    uVar6 = 0x10000;
  }
  else {
    uVar6 = 0;
  }
  uVar11 = 1;
  if (((iStack_34 == 0x29) || (iStack_34 == 0x10)) ||
     (((iStack_34 == 2 || ((iStack_34 == 0x36 || (iStack_34 == 0x22)))) || (iStack_34 == 10)))) {
    uVar6 = CONCAT13(1,(int3)uVar6);
  }
  uVar18 = (undefined2)(uVar6 >> 0x10);
  if (*(int *)(param_3 + 4) == 0) {
LAB_1006140a:
    uVar6 = uVar6 & 0xffff0000;
  }
  else {
    piVar10 = (int *)(param_3 + -0x54);
    if (param_3 == 0) {
      piVar10 = (int *)&DAT_00000034;
    }
    cVar2 = FUN_10030534(*piVar10);
    uVar6 = (uint)CONCAT21(uVar18,(char)extraout_EDX) << 8;
    uVar11 = extraout_EDX;
    if (cVar2 == '\0') goto LAB_1006140a;
  }
  if (((float)RStack_b8.left == 0.0) && (RStack_b8.top == 0)) {
    uVar5 = (uint)piVar13[5] >> ((byte)param_1 & 0x1f);
    if (uVar5 == 0) {
      uVar5 = uVar11;
    }
    if (RStack_b8.right == uVar5) {
      uVar5 = (uint)piVar13[6] >> ((byte)param_1 & 0x1f);
      if (uVar5 == 0) {
        uVar5 = uVar11;
      }
      if (RStack_b8.bottom == uVar5) {
        if ((char)(uVar6 >> 8) != '\0') {
          FUN_1007721e();
          uVar6 = 0;
          cVar2 = (**(code **)(*piVar13 + 0x44))();
          uVar12 = extraout_EDX_00;
          if (cVar2 != '\0') {
            uVar6 = FUN_1007726d(piVar13[7],param_4);
            uVar6 = uVar6 & 0xff;
            uVar12 = 3;
          }
          iVar7 = *(int *)(*(int *)((int)fVar15 + 0x18) + 4 + (int)fVar1 * 0x1c);
          if (iVar7 != 0) {
            piVar10 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
            (**(code **)(*piVar10 + 0xd4))(piVar10,iVar7,uVar12,fVar16,uVar6);
          }
          goto LAB_1006169f;
        }
        if (*(int *)(param_3 + 4) == 0) {
          iVar7 = 0;
        }
        else {
          piVar10 = (int *)(param_3 + -0x80);
          if (param_3 == 0) {
            piVar10 = (int *)&DAT_00000008;
          }
          iVar7 = *piVar10;
        }
        uVar17 = FUN_10077b03(piVar13[7],iVar7,param_4,
                              ((byte)(uVar6 >> 0x10) | (byte)(uVar6 >> 0x18)) ^ (byte)uVar11,
                              afStack_54);
        if (((char)uVar17 != '\0') && (*(int *)(*(int *)((int)this + 0x1cf24) + 0x14) != 0x1002)) {
          piVar10 = *(int **)(*(int *)((int)this + 0x1cf24) + 4);
          (**(code **)(*piVar10 + 200))
                    (piVar10,*(undefined4 *)(*(int *)((int)fVar15 + 0x18) + (int)fVar1 * 0x1c),
                     afStack_54);
          goto LAB_1006169f;
        }
      }
    }
  }
  if ((char)(uVar6 >> 8) == '\0') {
    iVar7 = 0x1cf88;
    if ((char)(uVar6 >> 0x10) == '\0' && (char)(uVar6 >> 0x18) == '\0') {
      iVar7 = 0x1cf8c;
    }
  }
  else {
    iVar7 = 0x1cf90;
  }
  if (*(int *)(param_3 + 4) == 0) {
    iVar8 = 0;
  }
  else {
    piVar10 = (int *)(param_3 + -0x80);
    if (param_3 == 0) {
      piVar10 = (int *)&DAT_00000008;
    }
    iVar8 = *piVar10;
  }
  FUN_10077c2c(this,piVar13[7],iVar8,param_4);
  cVar2 = (char)(uVar6 >> 8);
  FUN_100937d5(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(int *)&DAT_100b1978,
               extraout_ECX,-1);
  FUN_100938ab(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),(uint *)&DAT_100b1ae8);
  fStack_a8 = fVar3 * param_5;
  fStack_a0 = fVar3 * param_7;
  fStack_a4 = unaff_ESI * param_6;
  uStack_80 = 0;
  fStack_9c = unaff_ESI * param_8;
  uStack_7c = 0;
  iStack_88 = param_1;
  puVar9 = (undefined4 *)((int)fVar1 * 0x1c + *(int *)((int)fVar15 + 0x18));
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_84 = param_2;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  if (cVar2 == '\0') {
    uStack_74 = *puVar9;
    piVar10 = (int *)&DAT_100b1b10;
    uStack_78 = unaff_EDI;
  }
  else {
    uStack_5c = puVar9[1];
    piVar10 = (int *)&DAT_100b1a80;
    uStack_60 = unaff_EDI;
  }
  FUN_10093844(*(void **)((int)this + 0x1cf20),*(int *)((int)this + 0x34),piVar10,0);
  FUN_1005f0f1(this,&fStack_a8,*(int *)(iVar7 + (int)this),extraout_ECX_00,0);
LAB_1006169f:
  if (piStack_c4 == (int *)0x0) {
    (**(code **)(*piVar13 + 0xc))(fVar1,&RStack_b8);
  }
  else {
    FUN_10065e2b(piStack_c4,(uint)fVar1,&RStack_b8);
  }
  (**(code **)(*piVar13 + 0x5c))(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0x1cf20) + 0x4a0));
  return piStack_c4;
}

