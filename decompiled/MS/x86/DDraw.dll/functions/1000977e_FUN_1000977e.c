/*
 * FUN_1000977e at 1000977e
 * int * __thiscall FUN_1000977e(void * this, int param_1, int param_2, int param_3, uint param_4, float param_5, float param_6, float param_7, float param_8)
 * Address ranges: 1000977e-10009c49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1000977e(void *this,int param_1,int param_2,int param_3,uint param_4,float param_5,float param_6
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
  undefined4 extraout_ECX;
  uint uVar10;
  uint extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar11;
  float unaff_ESI;
  int *piVar12;
  undefined4 unaff_EDI;
  float10 fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  int *piVar17;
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
  
  FUN_1004906c(*(void **)((int)this + 0xcf20),this,(int)this);
  RStack_b8.bottom = 1;
  if (*(int *)(param_3 + 4) == 0) {
    piVar12 = (int *)(param_3 + -0x88);
    if (param_3 == 0) {
      piVar12 = (int *)0x0;
    }
  }
  else if (param_3 == 0) {
    piVar12 = (int *)0x0;
  }
  else {
    piVar12 = (int *)(param_3 + -0x88);
  }
  (**(code **)(*piVar12 + 0x58))(param_1);
  fVar13 = (float10)(**(code **)(*piVar12 + 0x2c))();
  fVar1 = (float)fVar13;
  fVar13 = (float10)(**(code **)(*piVar12 + 0x30))();
  fVar14 = (float)fVar13;
  piStack_bc = (int *)0x0;
  fVar3 = (float)(piVar12[0xb] * param_2 + param_1);
  piStack_c4 = piVar12 + 0x12;
  cVar2 = (**(code **)(*piVar12 + 0x54))();
  RStack_b8.left = (LONG)fVar1;
  if ((((cVar2 != '\0') && (cVar2 = FUN_10006946(piVar12[0xd]), cVar2 == '\0')) &&
      (piVar12[0x3d] != 0)) &&
     (BVar4 = IsRectEmpty((RECT *)(piVar12[0x40] + (int)fVar3 * 0x1c + 0xc)), BVar4 == 0)) {
    fVar14 = 1.0;
    piStack_c4 = piVar12 + 0x3a;
    RStack_b8.left = 0x3f800000;
    piStack_bc = piVar12;
  }
  if (piStack_bc == (int *)0x0) {
    (**(code **)(*piVar12 + 4))(param_1,param_2,0);
  }
  fVar15 = param_7;
  FUN_1001f514(&RStack_b8.right,param_7,param_8);
  piVar17 = (int *)piStack_c4[4];
  if (piVar17 == (int *)0x0) {
    piVar17 = (int *)piStack_c4[3];
  }
  (**(code **)(*piVar17 + 0x28))(piVar17,auStack_3c);
  if ((((iStack_34 == 0x1b) || (iStack_34 == 0x1c)) ||
      ((iStack_34 == 0x17 || ((iStack_34 == 0x18 || (iStack_34 == 0x38)))))) ||
     ((iStack_34 == 0x21 || (((iStack_34 == 0x23 || (iStack_34 == 9)) || (iStack_34 == 0xb)))))) {
    uVar6 = 0x10000;
  }
  else {
    uVar6 = 0;
  }
  uVar10 = 1;
  if (((iStack_34 == 0x29) || (iStack_34 == 0x10)) ||
     (((iStack_34 == 2 || ((iStack_34 == 0x36 || (iStack_34 == 0x22)))) || (iStack_34 == 10)))) {
    uVar6 = CONCAT13(1,(int3)uVar6);
  }
  uVar18 = (undefined2)(uVar6 >> 0x10);
  if (*(int *)(param_3 + 4) == 0) {
LAB_1000996b:
    uVar6 = uVar6 & 0xffff0000;
  }
  else {
    piVar17 = (int *)(param_3 + -0x54);
    if (param_3 == 0) {
      piVar17 = (int *)&DAT_00000034;
    }
    cVar2 = FUN_10006946(*piVar17);
    uVar6 = (uint)CONCAT21(uVar18,(char)extraout_EDX) << 8;
    uVar10 = extraout_EDX;
    if (cVar2 == '\0') goto LAB_1000996b;
  }
  if (((float)RStack_b8.left == 0.0) && (RStack_b8.top == 0)) {
    uVar5 = (uint)piVar12[5] >> ((byte)param_1 & 0x1f);
    if (uVar5 == 0) {
      uVar5 = uVar10;
    }
    if (RStack_b8.right == uVar5) {
      uVar5 = (uint)piVar12[6] >> ((byte)param_1 & 0x1f);
      if (uVar5 == 0) {
        uVar5 = uVar10;
      }
      if (RStack_b8.bottom == uVar5) {
        if ((char)(uVar6 >> 8) != '\0') {
          FUN_1001f708();
          uVar6 = 0;
          cVar2 = (**(code **)(*piVar12 + 0x44))();
          uVar11 = extraout_EDX_00;
          if (cVar2 != '\0') {
            uVar6 = FUN_1001f757(piVar12[7],param_4);
            uVar6 = uVar6 & 0xff;
            uVar11 = 3;
          }
          iVar7 = *(int *)(*(int *)((int)fVar14 + 0x18) + 4 + (int)fVar1 * 0x1c);
          if (iVar7 != 0) {
            piVar17 = *(int **)(*(int *)((int)this + 0xcf24) + 4);
            (**(code **)(*piVar17 + 0xd4))(piVar17,iVar7,uVar11,fVar15,uVar6);
          }
          goto LAB_10009bf9;
        }
        if (*(int *)(param_3 + 4) == 0) {
          iVar7 = 0;
        }
        else {
          piVar17 = (int *)(param_3 + -0x80);
          if (param_3 == 0) {
            piVar17 = (int *)&DAT_00000008;
          }
          iVar7 = *piVar17;
        }
        uVar16 = FUN_1001ff9b(piVar12[7],iVar7,param_4,
                              ((byte)(uVar6 >> 0x10) | (byte)(uVar6 >> 0x18)) ^ (byte)uVar10,
                              afStack_54);
        if (((char)uVar16 != '\0') && (*(int *)(*(int *)((int)this + 0xcf24) + 0x14) != 0x1002)) {
          piVar17 = *(int **)(*(int *)((int)this + 0xcf24) + 4);
          (**(code **)(*piVar17 + 200))
                    (piVar17,*(undefined4 *)(*(int *)((int)fVar14 + 0x18) + (int)fVar1 * 0x1c),
                     afStack_54);
          goto LAB_10009bf9;
        }
      }
    }
  }
  if ((char)(uVar6 >> 8) == '\0') {
    iVar7 = 0xcf88;
    if ((char)(uVar6 >> 0x10) == '\0' && (char)(uVar6 >> 0x18) == '\0') {
      iVar7 = 0xcf8c;
    }
  }
  else {
    iVar7 = 0xcf90;
  }
  if (*(int *)(param_3 + 4) == 0) {
    iVar8 = 0;
  }
  else {
    piVar17 = (int *)(param_3 + -0x80);
    if (param_3 == 0) {
      piVar17 = (int *)&DAT_00000008;
    }
    iVar8 = *piVar17;
  }
  FUN_100200c4(this,piVar12[7],iVar8,param_4);
  cVar2 = (char)(uVar6 >> 8);
  FUN_10046c1c(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),(int *)&DAT_10063010);
  FUN_10046cec(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34));
  fStack_a8 = fVar3 * param_5;
  fStack_a0 = fVar3 * param_7;
  fStack_a4 = unaff_ESI * param_6;
  uStack_80 = 0;
  fStack_9c = unaff_ESI * param_8;
  uStack_7c = 0;
  iStack_88 = param_1;
  puVar9 = (undefined4 *)((int)fVar1 * 0x1c + *(int *)((int)fVar14 + 0x18));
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
    piVar17 = (int *)&DAT_100631a8;
    uStack_78 = unaff_EDI;
  }
  else {
    uStack_5c = puVar9[1];
    piVar17 = (int *)&DAT_10063118;
    uStack_60 = unaff_EDI;
  }
  FUN_10046c85(*(void **)((int)this + 0xcf20),*(int *)((int)this + 0x34),piVar17);
  FUN_10007726(this,&fStack_a8,*(int *)(iVar7 + (int)this),extraout_ECX,0);
LAB_10009bf9:
  if (piStack_c4 == (int *)0x0) {
    (**(code **)(*piVar12 + 0xc))(fVar1,&RStack_b8);
  }
  else {
    FUN_1000e3f1(piStack_c4,(uint)fVar1,&RStack_b8);
  }
  (**(code **)(*piVar12 + 0x5c))(param_1,param_2);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)((int)this + 0xcf20) + 0x4a0));
  return piStack_c4;
}

