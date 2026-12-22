/*
 * FUN_18002ec88 at 18002ec88
 * undefined __cdecl FUN_18002ec88(longlong param_1, uint param_2, int * param_3, longlong * param_4)
 * Address ranges: 18002ec88-18003005b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ec88(longlong param_1,uint param_2,int *param_3,longlong *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  uint extraout_w1;
  uint extraout_w1_00;
  uint extraout_w1_01;
  uint extraout_w1_02;
  uint *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  
  FUN_18005a030(param_3,param_4,0x29,(ulonglong)(uint)param_3[0x1c],1,(ulonglong)(uint)param_3[0x1c]
                ,0x54,(ulonglong)(uint)param_3[0x16]);
  uVar8 = param_3[0x1a];
  uVar2 = FUN_180059118((longlong)param_3,2,1);
  uVar18 = (ulonglong)uVar2;
  lVar16 = (ulonglong)param_2 * 0x1a0;
  lVar14 = param_1 + lVar16;
  FUN_18005a030(param_3,param_4,0x32,(ulonglong)uVar8,3,(ulonglong)uVar8,0x154,
                (ulonglong)(param_3[0x12] | 0x40000000));
  FUN_18005a030(param_3,param_4,0x1a,uVar18,3,(ulonglong)uVar8,0x154,0);
  FUN_18005a030(param_3,param_4,0x41,(ulonglong)uVar8,3,(ulonglong)uVar8,0x54,0);
  FUN_18005a030(param_3,param_4,0,(ulonglong)uVar8,0xc,(ulonglong)uVar8,0x140,
                (ulonglong)(uint)param_3[0x17]);
  uVar6 = 5;
  if (*(int *)(lVar14 + 0x134) != 1) {
    uVar6 = 0;
  }
  uVar7 = 10;
  if (*(int *)(lVar14 + 0x138) != 1) {
    uVar7 = 0;
  }
  uVar7 = uVar7 | uVar6;
  uVar6 = (uint)(*(int *)(lVar14 + 0x134) == 2) | (uint)(*(int *)(lVar14 + 0x138) == 2) << 1;
  bVar1 = (&DAT_1800668d0)[uVar6];
  uVar3 = FUN_180059118((longlong)param_3,4,1);
  uVar20 = (ulonglong)uVar3;
  if (uVar7 != 0) {
    FUN_18005a030(param_3,param_4,0x34,(ulonglong)uVar8,(ulonglong)uVar7,(ulonglong)uVar8,0x1e4,
                  (ulonglong)(uint)param_3[0x17]);
    FUN_18005a030(param_3,param_4,0,uVar20,(ulonglong)(uVar7 & 3),
                  (ulonglong)(param_3[0x13] | 0x40000000),0x44,lVar16 + 0x188);
    FUN_18005a030(param_3,param_4,0x33,(ulonglong)uVar8,(ulonglong)(byte)uVar7,(ulonglong)uVar8,
                  0x1e4,uVar20);
  }
  uVar7 = uVar7 ^ 0xf;
  puVar15 = (uint *)(param_3 + 0x13);
  if (uVar7 != 0) {
    uVar6 = uVar6 | uVar6 << 2;
    uVar4 = FUN_180059118((longlong)param_3,4,1);
    uVar19 = (ulonglong)uVar4;
    FUN_18005a030(param_3,param_4,0xe,(ulonglong)uVar8,(ulonglong)uVar7,(ulonglong)uVar8,0xe4,
                  (ulonglong)(param_3[0x13] | 0x40000000));
    FUN_18005a030(param_3,param_4,0x43,uVar20,(ulonglong)uVar7,(ulonglong)uVar8,0xe4,0);
    if (uVar6 == 0) {
      uVar17 = 0;
    }
    else {
      uVar5 = FUN_180059118((longlong)param_3,4,1);
      uVar17 = (ulonglong)uVar5;
      uVar5 = bVar1 | 0x100;
      FUN_18005a030(param_3,param_4,0x1b,uVar19,(ulonglong)uVar6,uVar20,(ulonglong)uVar5,0);
      FUN_18005a030(param_3,param_4,0x31,uVar17,(ulonglong)uVar6,(ulonglong)uVar8,(ulonglong)uVar5,
                    (ulonglong)(uint)param_3[0x17]);
      FUN_18005a030(param_3,param_4,0x1e,uVar19,(ulonglong)uVar6,uVar19,(ulonglong)uVar5,uVar17);
      FUN_18005a030(param_3,param_4,1,uVar17,(ulonglong)uVar6,uVar19,(ulonglong)uVar5,
                    (ulonglong)(uint)param_3[0x17]);
    }
    FUN_18005a030(param_3,param_4,0,(ulonglong)uVar8,(ulonglong)uVar7,
                  (ulonglong)(uVar3 | 0x80000000),0xe4,(ulonglong)uVar8);
    FUN_18005a030(param_3,param_4,0x38,(ulonglong)uVar8,(ulonglong)uVar7,(ulonglong)uVar8,0xe4,
                  (ulonglong)(param_3[0x13] | 0x40000000));
    FUN_18005a030(param_3,param_4,1,(ulonglong)uVar3,(ulonglong)uVar7,(ulonglong)uVar8,0xe4,
                  (ulonglong)(uint)param_3[0x17]);
    FUN_18005a030(param_3,param_4,0x39,uVar19,(ulonglong)uVar7,(ulonglong)uVar8,0xe4,
                  (ulonglong)(uVar8 | 0x80000000));
    FUN_18005a030(param_3,param_4,1,uVar20,(ulonglong)uVar7,uVar20,0xe4,uVar19);
    FUN_18005a030(param_3,param_4,0,uVar19,(ulonglong)uVar7,(ulonglong)uVar8,0xe4,
                  (ulonglong)(param_3[0x13] | 0x40000000));
    FUN_18005a030(param_3,param_4,0x37,(ulonglong)uVar8,(ulonglong)uVar7,uVar20,0xe4,uVar19);
    if (uVar6 != 0) {
      uVar7 = bVar1 | 0x100;
      FUN_18005a030(param_3,param_4,0,uVar19,(ulonglong)uVar6,(ulonglong)(uVar8 | 0x80000000),
                    (ulonglong)uVar7,(ulonglong)(param_3[0x13] | 0x40000000));
      FUN_18005a030(param_3,param_4,0,uVar19,(ulonglong)uVar6,uVar19,(ulonglong)uVar7,
                    (ulonglong)(uint)param_3[0x17]);
      FUN_18005a030(param_3,param_4,0x37,(ulonglong)uVar8,(ulonglong)uVar6,uVar17,(ulonglong)uVar7,
                    uVar19);
      FUN_18005a030(param_3,param_4,0x31,uVar17,(ulonglong)uVar6,(ulonglong)uVar8,(ulonglong)uVar7,
                    (ulonglong)(uint)param_3[0x17]);
      FUN_18005a030(param_3,param_4,1,uVar17,(ulonglong)uVar6,uVar17,(ulonglong)uVar7,
                    (ulonglong)(param_3[0x13] | 0x40000000));
      FUN_18005a030(param_3,param_4,0,(ulonglong)uVar8,(ulonglong)uVar6,(ulonglong)uVar8,
                    (ulonglong)uVar7,uVar17);
    }
    puVar15 = (uint *)(param_3 + 0x13);
    lVar12 = FUN_1800591b8((longlong)param_3,(uint)uVar17);
    FUN_1800591b8(lVar12,uVar4);
  }
  lVar12 = FUN_1800591b8((longlong)param_3,uVar3);
  uVar6 = FUN_180059118(lVar12,4,1);
  uVar20 = (ulonglong)uVar6;
  FUN_18005a030(param_3,param_4,0x32,(ulonglong)uVar8,0xf,(ulonglong)uVar8,0xf5,
                (ulonglong)(*puVar15 | 0x40000000));
  FUN_18005a030(param_3,param_4,0,(ulonglong)uVar8,10,(ulonglong)uVar8,0xf5,
                (ulonglong)(uVar8 | 0x80000000));
  FUN_18005a030(param_3,param_4,0x1b,uVar20,0xf,(ulonglong)uVar8,0xe4,0);
  FUN_18005a030(param_3,param_4,0x36,(ulonglong)uVar8,0xf,uVar20,0x88,0);
  FUN_18005a030(param_3,param_4,0x1e,(ulonglong)uVar8,6,(ulonglong)uVar8,0xe4,uVar20);
  lVar12 = param_1 + (ulonglong)param_2 * 0x1a0;
  if (7 < *(uint *)(lVar12 + 0x130)) {
    FUN_18005a030(param_3,param_4,0x29,(ulonglong)uVar8,0xf,(ulonglong)uVar8,0xe4,
                  (ulonglong)(uint)param_3[0x16]);
  }
  FUN_18005a030(param_3,param_4,0x1e,(ulonglong)uVar8,0xf,(ulonglong)uVar8,0xe4,
                (ulonglong)(param_3[0x12] | 0x40000000));
  lVar13 = FUN_1800591b8((longlong)param_3,uVar6);
  lVar13 = FUN_1800591b8(lVar13,param_3[0x1c]);
  param_3[0x1c] = 0;
  bVar1 = (&DAT_180064888)[*(uint *)(lVar12 + 0x130)];
  uVar6 = FUN_180059118(lVar13,4,1);
  uVar20 = (ulonglong)uVar6;
  uVar7 = FUN_180059118((longlong)param_3,extraout_w1,1);
  uVar19 = (ulonglong)uVar7;
  if (bVar1 < 4) {
    FUN_18005a030(param_3,param_4,1,uVar19,0xf,(ulonglong)uVar8,0xe4,(ulonglong)(uint)param_3[0x17])
    ;
    FUN_18005a030(param_3,param_4,0x29,uVar19,0xf,uVar19,0xe4,(ulonglong)(uint)param_3[0x16]);
    FUN_18005a030(param_3,param_4,0x2a,(ulonglong)uVar8,0xf,(ulonglong)uVar8,0xe4,
                  (ulonglong)(uint)param_3[0x16]);
  }
  uVar3 = uVar8 | 0x10000000;
  FUN_18005a030(param_3,param_4,0xa7,uVar20,1,(ulonglong)uVar3,0,(ulonglong)(uint)param_3[0x16]);
  FUN_18005a030(param_3,param_4,0xa7,uVar20,2,(ulonglong)uVar3,1,(ulonglong)(uint)param_3[0x16]);
  FUN_18005a030(param_3,param_4,0xa7,uVar20,4,(ulonglong)uVar3,2,(ulonglong)(uint)param_3[0x16]);
  FUN_18005a030(param_3,param_4,0xa7,uVar20,8,(ulonglong)uVar3,3,(ulonglong)(uint)param_3[0x16]);
  if (bVar1 < 4) {
    if (*param_3 == 0x51) {
      FUN_18005a030(param_3,param_4,0x55,uVar20,0xf,uVar20,0xe4,uVar19);
    }
    else {
      uVar3 = uVar7 | 0x10000000;
      FUN_18005a030(param_3,param_4,0x55,uVar20,1,uVar20,0,(ulonglong)uVar3);
      FUN_18005a030(param_3,param_4,0x55,uVar20,2,uVar20,0x55,(ulonglong)uVar3);
      FUN_18005a030(param_3,param_4,0x55,uVar20,4,uVar20,0xaa,(ulonglong)uVar3);
      FUN_18005a030(param_3,param_4,0x55,uVar20,8,uVar20,0xff,(ulonglong)uVar3);
    }
  }
  lVar12 = FUN_1800591b8((longlong)param_3,uVar7);
  lVar12 = FUN_1800591b8(lVar12,uVar8);
  uVar8 = FUN_180059118(lVar12,4,1);
  uVar17 = (ulonglong)uVar8;
  uVar7 = FUN_180059118((longlong)param_3,extraout_w1_00,1);
  uVar19 = (ulonglong)uVar7;
  uVar3 = FUN_180059118((longlong)param_3,extraout_w1_01,1);
  if (bVar1 == 1) {
    FUN_18005a030(param_3,param_4,1,(ulonglong)uVar6,0xf,uVar20,0xe4,(ulonglong)(uint)param_3[0x17])
    ;
    uVar4 = uVar6 | 0x10000000;
    FUN_18005a030(param_3,param_4,0xa7,(ulonglong)uVar3,0xf,(ulonglong)uVar4,3,
                  (ulonglong)(uint)param_3[0x16]);
    FUN_18005a030(param_3,param_4,0xa7,uVar19,0xf,(ulonglong)uVar4,2,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0xa7,uVar17,0xf,(ulonglong)uVar4,1,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0xa7,(ulonglong)uVar6,0xf,(ulonglong)uVar4,0,
                  (ulonglong)(uint)param_3[0x16]);
  }
  else if (bVar1 == 2) {
    uVar9 = FUN_180059118((longlong)param_3,1,1);
    uVar10 = FUN_180059118((longlong)param_3,4,1);
    uVar11 = FUN_180059118((longlong)param_3,extraout_w1_02,1);
    FUN_18005a030(param_3,param_4,0x36,(ulonglong)uVar9,1,(ulonglong)(uint)param_3[0x12],0xe4,
                  lVar16 + 0x130);
    FUN_18005a030(param_3,param_4,0x55,(ulonglong)uVar11,0xf,uVar20,0xe4,
                  (ulonglong)(uint)param_3[0x16]);
    FUN_18005a030(param_3,param_4,1,(ulonglong)uVar10,0xf,uVar20,0xe4,(ulonglong)(uint)param_3[0x17]
                 );
    FUN_18005a030(param_3,param_4,1,(ulonglong)uVar11,0xf,(ulonglong)uVar11,0xe4,
                  (ulonglong)(uint)param_3[0x17]);
    uVar4 = uVar11 | 0x10000000;
    FUN_18005a030(param_3,param_4,0xa7,(ulonglong)uVar3,0xf,(ulonglong)uVar4,3,
                  (ulonglong)(uint)param_3[0x16]);
    uVar5 = uVar10 | 0x10000000;
    FUN_18005a030(param_3,param_4,0xa7,uVar19,0xf,(ulonglong)uVar5,3,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0x32,(ulonglong)uVar3,0xf,uVar19,0xe4,
                  (ulonglong)(param_3[0x15] | 0x40000000));
    FUN_18005a030(param_3,param_4,0xa7,uVar19,0xf,(ulonglong)uVar4,2,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0xa7,uVar17,0xf,(ulonglong)uVar5,2,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0x32,uVar19,0xf,uVar17,0xe4,
                  (ulonglong)(param_3[0x15] | 0x40000000));
    FUN_18005a030(param_3,param_4,0xa7,uVar17,0xf,(ulonglong)uVar4,1,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0xa7,uVar20,0xf,(ulonglong)uVar5,1,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0x32,uVar17,0xf,uVar20,0xe4,
                  (ulonglong)(param_3[0x15] | 0x40000000));
    FUN_18005a030(param_3,param_4,0xa7,uVar20,0xf,(ulonglong)uVar4,0,(ulonglong)(uint)param_3[0x16])
    ;
    FUN_18005a030(param_3,param_4,0xa7,(ulonglong)uVar11,0xf,(ulonglong)uVar5,0,
                  (ulonglong)(uint)param_3[0x16]);
    FUN_18005a030(param_3,param_4,0x32,(ulonglong)uVar6,0xf,(ulonglong)uVar11,0xe4,
                  (ulonglong)(param_3[0x15] | 0x40000000));
    lVar16 = FUN_1800591b8((longlong)param_3,uVar10);
    lVar16 = FUN_1800591b8(lVar16,uVar11);
    FUN_1800591b8(lVar16,uVar9);
  }
  if (param_3[0x19] == 0) {
    if (*(int *)(lVar14 + 0x140) != 1) {
      FUN_18005a030(param_3,param_4,0x40,uVar18,3,uVar18,0x154,0);
    }
  }
  else {
    uVar4 = FUN_180059118((longlong)param_3,2,0);
    FUN_18005a030(param_3,param_4,0x40,(ulonglong)uVar4,3,uVar18,0x154,0);
    FUN_18005a030(param_3,param_4,0x20,(ulonglong)(uint)param_3[0x19],1,
                  (ulonglong)(uint)param_3[0x19],0,(ulonglong)(uint)param_3[0x16]);
    FUN_18005a030(param_3,param_4,0x37,uVar18,3,(ulonglong)(uint)param_3[0x19],0,uVar18);
    FUN_1800591b8((longlong)param_3,param_3[0x19]);
    param_3[0x19] = 0;
  }
  FUN_18005a030(param_3,param_4,0,(ulonglong)uVar8,0xf,uVar17,0xe4,(ulonglong)(uVar6 | 0x80000000));
  FUN_18005a030(param_3,param_4,0x32,(ulonglong)uVar6,0xf,(ulonglong)uVar8,0xe4,uVar18);
  FUN_18005a030(param_3,param_4,0,(ulonglong)uVar3,0xf,(ulonglong)uVar3,0xe4,
                (ulonglong)(uVar7 | 0x80000000));
  FUN_18005a030(param_3,param_4,0x32,uVar19,0xf,(ulonglong)uVar3,0xe4,uVar18);
  FUN_18005a030(param_3,param_4,0,(ulonglong)uVar7,0xf,(ulonglong)uVar7,0xe4,
                (ulonglong)(uVar6 | 0x80000000));
  FUN_18005a030(param_3,param_4,0x32,(ulonglong)uVar6,0xf,uVar19,0xe4,uVar18);
  lVar14 = FUN_1800591b8((longlong)param_3,uVar8);
  lVar14 = FUN_1800591b8(lVar14,uVar7);
  lVar14 = FUN_1800591b8(lVar14,uVar3);
  FUN_1800591b8(lVar14,uVar2);
  param_3[(ulonglong)param_2 + 0x23] = uVar6;
  return;
}

