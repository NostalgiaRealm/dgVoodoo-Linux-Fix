/*
 * FUN_1006a746 at 1006a746
 * undefined __thiscall FUN_1006a746(void * this, int param_1, int param_2, int param_3, uint param_4, float param_5, float param_6, float param_7, float param_8)
 * Address ranges: 1006a746-1006ad9d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1006a746(void *this,int param_1,int param_2,int param_3,uint param_4,float param_5,float param_6
            ,float param_7,float param_8)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  BOOL BVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  uint extraout_EDX;
  uint unaff_EBX;
  float unaff_ESI;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined4 uStack_124;
  uint uVar15;
  uint uVar16;
  float fStack_114;
  int *piStack_10c;
  float fStack_100;
  int *piStack_fc;
  void *pvStack_f8;
  int iStack_f4;
  int *piStack_f0;
  float fStack_ec;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int aiStack_84 [4];
  RECT RStack_74;
  float afStack_64 [6];
  undefined1 auStack_4c [24];
  int iStack_34;
  
  if (*(int *)(param_3 + 4) == 0) {
    piVar9 = (int *)(param_3 + -0xc0);
    if (param_3 == 0) {
      piVar9 = (int *)0x0;
    }
  }
  else if (param_3 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)(param_3 + -0xc0);
  }
  (**(code **)(*piVar9 + 0x58))(param_1,param_2);
  fVar10 = (float10)(**(code **)(*piVar9 + 0x2c))();
  fStack_100 = (float)fVar10;
  fVar10 = (float10)(**(code **)(*piVar9 + 0x30))();
  fStack_114 = (float)fVar10;
  iVar4 = piVar9[0xb] * param_2 + param_1;
  piStack_f0 = (int *)0x0;
  piStack_10c = piVar9 + 0x12;
  cVar3 = (**(code **)(*piVar9 + 0x54))();
  if ((((cVar3 == '\0') || (cVar3 = FUN_10030534(piVar9[0xd]), cVar3 != '\0')) ||
      (piVar9[0x52] == 0)) ||
     (BVar5 = IsRectEmpty((RECT *)(piVar9[0x54] + iVar4 * 0x20 + 0x10)), BVar5 != 0)) {
LAB_1006a83a:
    (**(code **)(*piVar9 + 4))(param_1,param_2,0);
    fVar13 = fStack_114;
  }
  else {
    piStack_10c = piVar9 + 0x4f;
    fStack_114 = 1.0;
    fStack_100 = 1.0;
    fVar13 = 1.0;
    piStack_f0 = piVar9;
    if (piVar9 == (int *)0x0) goto LAB_1006a83a;
  }
  FUN_10077051(&RStack_74.right,param_7,param_8);
  fStack_100 = fStack_100 * param_5;
  piStack_fc = (int *)piStack_10c[4];
  fVar12 = fVar13 * param_6;
  fVar13 = fVar13 * param_8;
  if (piStack_fc == (int *)0x0) {
    piStack_fc = (int *)piStack_10c[3];
  }
  (**(code **)(*piStack_fc + 0x28))(piStack_fc,auStack_4c);
  if ((((iStack_34 == 0x1b) || (iStack_34 == 0x1c)) ||
      ((iStack_34 == 0x17 || ((iStack_34 == 0x18 || (iStack_34 == 0x38)))))) ||
     ((iStack_34 == 0x21 || (((iStack_34 == 0x23 || (iStack_34 == 9)) || (iStack_34 == 0xb)))))) {
    uStack_124._0_2_ = 0x100;
    uVar1 = (ushort)uStack_124;
  }
  else {
    uStack_124._0_2_ = 0;
    uVar1 = (ushort)uStack_124;
  }
  uStack_124 = (uint)uVar1;
  if (((iStack_34 == 0x29) || (iStack_34 == 0x10)) ||
     (((iStack_34 == 2 || ((iStack_34 == 0x36 || (iStack_34 == 0x22)))) || (iStack_34 == 10)))) {
    uStack_124 = CONCAT13(1,(uint3)uVar1);
  }
  if (*(int *)(param_3 + 4) != 0) {
    piVar8 = (int *)(param_3 + -0x8c);
    if (param_3 == 0) {
      piVar8 = (int *)&DAT_00000034;
    }
    cVar3 = FUN_10030534(*piVar8);
    if (cVar3 != '\0') {
      bVar2 = true;
      uVar15 = extraout_EDX;
      goto LAB_1006a978;
    }
  }
  bVar2 = false;
  uVar15 = 4;
LAB_1006a978:
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x948) = this;
  piVar8 = (int *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x634);
  *piVar8 = *piVar8 + 1;
  FUN_100996e1(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),*(uint *)((int)this + 0x1cf2c));
  FUN_10099d13(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),*(int *)((int)this + 0x1cf2c));
  FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)fVar12,unaff_EBX,0,uVar15);
  fVar11 = fStack_100;
  FUN_10077051(aiStack_84,fStack_100,unaff_ESI);
  if (bVar2) {
    FUN_100988e9(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1620),(int *)&stack0xfffffee4,
                 *(uint *)((int)fVar13 + 0x20),unaff_EBX);
    FUN_1007721e();
    uVar16 = uVar15 & 0xffffff00;
    cVar3 = (**(code **)(*piVar9 + 0x44))();
    if (cVar3 == '\0') {
      uVar6 = 1;
    }
    else {
      FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),(uint)fVar12,
                   (piVar9[9] + param_2) * piVar9[0xb] + param_1,0,0x10);
      uVar6 = FUN_1007726d(piVar9[7],param_4);
      uVar16 = CONCAT31((int3)(uVar15 >> 8),(char)uVar6);
      uVar6 = 3;
    }
    FUN_1009a7e0(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),unaff_ESI,uVar6,fVar11,uVar16,1,
                 aiStack_84);
  }
  else {
    FUN_100988e9(*(void **)(*(int *)((int)this + 0x1cf24) + 0x161c),(int *)&piStack_fc,
                 *(uint *)((int)fVar13 + 0x1c),unaff_EBX);
    uStack_124._3_1_ = (byte)(uStack_124 >> 8) | uStack_124._3_1_;
    if (*(int *)(param_3 + 4) == 0) {
      iVar7 = 0;
    }
    else {
      piVar8 = (int *)(param_3 + -0xb8);
      if (param_3 == 0) {
        piVar8 = (int *)&DAT_00000008;
      }
      iVar7 = *piVar8;
    }
    uVar14 = FUN_10077b03(piVar9[7],iVar7,param_4,uStack_124._3_1_ ^ 1,afStack_64);
    if ((char)uVar14 == '\0') {
      if (*(int *)(param_3 + 4) == 0) {
        iVar7 = 0;
      }
      else {
        piVar8 = (int *)(param_3 + -0xb8);
        if (param_3 == 0) {
          piVar8 = (int *)&DAT_00000008;
        }
        iVar7 = *piVar8;
      }
      FUN_10077c2c(this,piVar9[7],iVar7,param_4);
      uVar6 = FUN_1006a5a0((void *)(*(int *)((int)this + 0x1cf24) + 0x1640),(int *)&DAT_100b1c90);
      *(undefined4 *)((int)this + 0x1cf48) = uVar6;
      uVar6 = FUN_100396c0((void *)(*(int *)((int)this + 0x1cf24) + 0x1660),(uint *)&DAT_100b1c64);
      *(undefined4 *)((int)this + 0x1cf50) = uVar6;
      *(undefined4 *)((int)this + 0x1cf58) = *(undefined4 *)((int)this + 0x1d048);
      iStack_d4 = param_1;
      iStack_d0 = param_2;
      piStack_f0 = piStack_10c;
      uStack_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_ac = 0;
      uStack_a8 = 0;
      uStack_9c = 0;
      uStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_b4 = 0;
      uStack_b0 = 0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_98 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      uStack_d8 = 0;
      iStack_f4 = iVar4;
      fStack_ec = fStack_100;
      FUN_100988e9(*(void **)(*(int *)((int)this + 0x1cf24) + 0x161c),(int *)&piStack_fc,
                   *(uint *)((int)fVar13 + 0x1c),unaff_EBX);
      FUN_1009a3de(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),1,(int *)&piStack_fc,0,
                   (int *)0x0);
      uVar6 = FUN_10039c20((void *)(*(int *)((int)this + 0x1cf24) + 0x1630),(int *)&DAT_100b1c30);
      *(undefined4 *)((int)this + 0x1cf54) = uVar6;
      *(undefined4 *)((int)this + 0x1cf88) = 0;
      *(undefined4 *)((int)this + 0x1cf64) = 1;
      *(undefined4 *)((int)this + 0x1cf68) = *(undefined4 *)((int)fVar13 + 0x34);
      *(undefined4 *)((int)this + 0x1cf6c) = 0;
      fStack_bc = fVar12;
      FUN_100677d8(this,&iStack_f4,
                   *(undefined4 *)((int)this + (uint)(uStack_124._3_1_ ^ 1) * 4 + 0x1d004));
    }
    else {
      FUN_1009a7a4(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),piStack_fc,afStack_64,1,
                   aiStack_84);
    }
  }
  if (pvStack_f8 == (void *)0x0) {
    (**(code **)(*piVar9 + 0xc))(unaff_EBX,&RStack_74);
  }
  else {
    FUN_1007146d(pvStack_f8,unaff_EBX,&RStack_74);
  }
  (**(code **)(*piVar9 + 0x5c))(param_1,param_2);
  FUN_1009968c((void *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 4),'\0');
  return;
}

