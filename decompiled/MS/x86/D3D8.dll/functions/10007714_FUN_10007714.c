/*
 * FUN_10007714 at 10007714
 * int __thiscall FUN_10007714(void * this, int * param_1)
 * Address ranges: 10007714-10007ad6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10007714(void *this,int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  byte bVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  SIZE_T SVar8;
  BOOL BVar9;
  int iVar10;
  int iVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 uStack_114;
  undefined4 *puStack_110;
  int *piStack_10c;
  int iStack_108;
  undefined4 *puStack_104;
  int *piStack_100;
  LPVOID pvStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 *puStack_ec;
  int aiStack_e8 [13];
  int iStack_b4;
  uint auStack_b0 [28];
  int aiStack_40 [6];
  int iStack_28;
  
  if (*(char *)((int)this + 0x58c0) != '\0') {
    return 0;
  }
  if (param_1 == (int *)0x0) {
    return -0x7789f794;
  }
  FUN_1000ef8b((int)&uStack_114 + 2);
  *(undefined1 *)((int)this + 0x58c0) = 1;
  if ((*(char *)((int)this + 0x58bd) != '\0') && (*(char *)((int)this + 0x58be) == '\0')) {
    iVar11 = -0x7789f798;
    goto LAB_10007abc;
  }
  cVar3 = (**(code **)(*(int *)this + 0x14))();
  piVar5 = uStack_114;
  uStack_114 = (int *)CONCAT13(1,(undefined3)uStack_114);
  iVar11 = -0x7789f798;
  if (cVar3 == '\0') {
    piStack_10c = (int *)0x0;
    uStack_114._0_1_ = SUB41(piVar5,0);
    uStack_114._0_2_ = CONCAT11(1,(undefined1)uStack_114);
    puStack_110 = (undefined4 *)0x0;
    piStack_100 = (int *)0x0;
    pvStack_fc = (LPVOID)0x0;
    uStack_f8 = 0;
    uStack_f4 = 0;
    iVar11 = 0;
    for (iStack_108 = 0; iStack_108 == 0; iStack_108 = iStack_108 + 1) {
      iStack_b4 = **(int **)((int)this + 0xad0);
      puStack_104 = *(undefined4 **)(iStack_b4 + 0xa4);
      puStack_ec = puStack_104;
      if ((param_1[6] == 0) && (*(HWND *)((int)this + 0xb08) == (HWND)0x0)) {
        iVar11 = -0x7789f794;
        goto LAB_10007a8a;
      }
      piVar5 = FUN_10003025(aiStack_40 + 1,param_1,*(HWND *)((int)this + 0xb08));
      piVar13 = aiStack_e8;
      for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar13 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar13 = piVar13 + 1;
      }
      auStack_b0[1] = 0;
      auStack_b0[2] = 0;
      auStack_b0[3] = 0;
      auStack_b0[4] = 0;
      auStack_b0[5] = 0;
      auStack_b0[6] = 0;
      iVar11 = FUN_10003e88(this,(int)puStack_104,aiStack_e8,'\x01',(int *)auStack_b0);
      iStack_f0 = iVar11;
      uVar6 = FUN_1000faba(*(void **)(*(int *)((int)this + 0xad0) + iStack_108 * 4),auStack_b0);
      bVar4 = (byte)uVar6 & uStack_114._1_1_;
      uStack_114._0_2_ = CONCAT11(bVar4,(undefined1)uStack_114);
      uStack_114 = (int *)CONCAT22(CONCAT11(uStack_114._3_1_,bVar4),(undefined2)uStack_114);
      if (iVar11 < 0) goto LAB_10007a8a;
      uVar7 = FUN_10007ad7(&pvStack_fc,auStack_b0);
      piVar5 = piStack_100;
      if ((char)uVar7 == '\0') goto LAB_10007a85;
      if (piStack_10c == piStack_100) {
        piVar13 = (int *)&DAT_00000010;
        if (piStack_100 != (int *)0x0) {
          piVar13 = (int *)((int)piStack_100 * 2);
        }
        SVar8 = (SIZE_T)(ZEXT48(piVar13) * 0x3c);
        if ((int)(ZEXT48(piVar13) * 0x3c >> 0x20) != 0) {
          SVar8 = 0xffffffff;
        }
        puStack_104 = (undefined4 *)FUN_100ae389(SVar8);
        puVar14 = puStack_110;
        if (puStack_104 == (undefined4 *)0x0) goto LAB_10007a85;
        FUN_100aee10(puStack_104,puStack_110,(int)piVar5 * 0x3c);
        thunk_FUN_100ae36c(puVar14);
        puStack_110 = puStack_104;
        piStack_100 = piVar13;
      }
      uVar2 = uStack_114._2_1_;
      ppuVar12 = &puStack_ec;
      puVar14 = puStack_110 + (int)piStack_10c * 0xf;
      for (iVar11 = 0xf; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar14 = *ppuVar12;
        ppuVar12 = ppuVar12 + 1;
        puVar14 = puVar14 + 1;
      }
      piStack_10c = (int *)((int)piStack_10c + 1);
      uStack_114._0_2_ = CONCAT11(uVar2,(undefined1)uStack_114);
      iVar11 = iStack_f0;
    }
    if (-1 < iVar11) {
      (**(code **)(*(int *)this + 0x18))();
      FUN_10005834((int)this);
      if (uStack_114._1_1_ == '\0') {
        FUN_10003b16(this,1);
        iVar11 = FUN_10003a61(this,(uint)piStack_10c,(int)puStack_110);
        if (iVar11 < 0) {
LAB_10007a85:
          iVar11 = -0x7fffbffb;
          goto LAB_10007a8a;
        }
      }
      else {
        (**(code **)(*(int *)this + 0x1c))(**(undefined4 **)((int)this + 0xad0));
        piVar5 = uStack_114;
        BVar9 = IsIconic((HWND)uStack_114[7]);
        if (BVar9 != 0) {
          ShowWindow((HWND)piVar5[7],1);
        }
        piVar5 = piStack_100;
        piVar13 = piStack_100;
        if ((*(char *)((int)piStack_100 + 0x6d) == '\0') &&
           ((*(char *)(DAT_100bc2b4 + 0x7e5) != '\0' || (*(char *)(DAT_100bc2b4 + 0x784) == '\0'))))
        {
          piVar13 = (int *)**(undefined4 **)((int)this + 0xad0);
          cVar3 = FUN_10024781(piVar13);
          if (cVar3 == '\0') {
            FUN_1002468b(piVar13,'\0');
          }
          piVar13 = piStack_100;
          piVar15 = aiStack_40;
          for (iVar11 = 6; piVar5 = piVar5 + 1, iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar15 = *piVar5;
            piVar15 = piVar15 + 1;
          }
          iStack_28 = piStack_100[0x11];
          FUN_10003115(*(void **)((int)this + 0xacc),*uStack_114,aiStack_40,
                       (uint *)(piStack_100 + 7));
        }
        uVar7 = FUN_100031a5(*(void **)((int)this + 0xacc),*(int *)((int)this + 0xb2c));
        *(undefined4 *)((int)this + 0xb1c) = uVar7;
        (**(code **)(*(int *)this + 0xc))(piStack_100[1],piStack_100[2]);
        if (*(int *)((int)this + 0xb04) == 1) {
          iVar11 = FUN_1000fbc4((int)piVar13);
        }
        else {
          iVar11 = 0;
        }
        iVar1 = **(int **)((int)this + 0xad0);
        piVar5 = (int *)(iVar1 + 0x48);
        for (iVar10 = 0x1c; iVar10 != 0; iVar10 = iVar10 + -1) {
          *piVar5 = *piVar13;
          piVar13 = piVar13 + 1;
          piVar5 = piVar5 + 1;
        }
        *(int *)(iVar1 + 0xd8) = iVar11;
        *(undefined1 *)(iVar1 + 0xe0) = 0;
      }
      *(undefined1 *)((int)this + 0x58bd) = 0;
      (**(code **)(*(int *)this + 0x20))();
      *(undefined1 *)((int)this + 0xa01) = 0;
      iVar11 = 0;
      uStack_114 = (int *)((uint)uStack_114 & 0xffffff);
    }
LAB_10007a8a:
    thunk_FUN_100ae36c(pvStack_fc);
    thunk_FUN_100ae36c(puStack_110);
    if (uStack_114._3_1_ == '\0') goto LAB_10007abc;
  }
  if (*(char *)((int)this + 0x58bd) == '\0') {
    FUN_10006ccc((int)this);
    *(undefined1 *)((int)this + 0x58be) = 1;
  }
LAB_10007abc:
  *(undefined1 *)((int)this + 0x58c0) = 0;
  FUN_1000efef();
  return iVar11;
}

