/*
 * FUN_10022830 at 10022830
 * undefined __thiscall FUN_10022830(void * this, int param_1, int param_2, uint param_3, uint param_4, float param_5, uint param_6, int param_7)
 * Address ranges: 10022830-100230da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10022830(void *this,int param_1,int param_2,uint param_3,uint param_4,float param_5,uint param_6
            ,int param_7)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  void *pvVar12;
  int iVar13;
  byte bVar14;
  int *piVar15;
  void *pvVar16;
  float unaff_EBX;
  int *piVar17;
  float fVar18;
  void *pvStack_138;
  int *piStack_134;
  int local_130;
  void *pvStack_124;
  float fStack_120;
  uint local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  uint auStack_110 [67];
  
  local_11c = param_1 * 6;
  if (local_11c < 0x1001) {
    if (*(int **)((int)this + 0x1f6c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1f6c) + 4))
                (*(undefined4 *)((int)this + 0x1f80),*(undefined4 *)((int)this + 0x1f90),0);
    }
    if (*(int **)((int)this + 0x1f7c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1f7c) + 4))
                (*(undefined4 *)((int)this + 0x1fa0),*(undefined4 *)((int)this + 0x1fa4),0);
    }
    iVar8 = param_7 + -0xc0;
    if (param_7 == 0) {
      iVar8 = 0;
    }
    piVar15 = *(int **)((int)this + 0x1f6c);
    if (piVar15 == (int *)0x0) {
      piVar15 = *(int **)((int)this + 0x1f7c);
    }
    if ((param_7 != 0) || (piVar15 == (int *)0x0)) {
      FUN_100217c0(this,local_11c,param_3,param_4,param_6,iVar8);
      *(undefined4 *)((int)this + 0x21c8) = 1;
      *(undefined1 *)((int)this + 0x21cc) = 0;
      FUN_1002d4bb(this,param_1,param_2,(byte)param_3,param_4,param_5,(char)param_6);
      return;
    }
    FUN_10021b90(this,0,0,0);
    piVar17 = (int *)(*(int *)(*(int *)((int)this + 0x1d54) + 0x1344) + 0x634);
    *piVar17 = *piVar17 + 1;
    fStack_120 = (float)(param_3 & 1);
    if ((fStack_120 != 0.0) && (piVar17 = *(int **)((int)this + 0x1f6c), piVar17 != (int *)0x0)) {
      uStack_118 = 0;
      uStack_114 = 0;
      bVar14 = (byte)*(int *)((int)this + 0x1f80);
      auStack_110[0] = (uint)piVar17[5] >> (bVar14 & 0x1f);
      if (auStack_110[0] == 0) {
        auStack_110[0] = 1;
      }
      auStack_110[1] = (uint)piVar17[6] >> (bVar14 & 0x1f);
      if (auStack_110[1] == 0) {
        auStack_110[1] = 1;
      }
      (**(code **)(*piVar17 + 0xc))
                (piVar17[0xb] * *(int *)((int)this + 0x1f90) + *(int *)((int)this + 0x1f80),
                 &uStack_118);
      piVar17 = *(int **)((int)this + 0x1f6c);
      uVar9 = (**(code **)(*piVar17 + 0x84))();
      piStack_134 = (int *)(*(int *)((int)this + 0x1f90) * piVar17[0xb] +
                           *(int *)((int)this + 0x1f80));
      pvStack_124 = (void *)((int)uVar9 >> 0x1f);
      uVar10 = FUN_100239d0((void *)((int)this + 0x1ec0),uVar9,(uint)pvStack_124);
      if (((uVar10 == *(uint *)((int)this + 0x1ec8)) ||
          (iVar8 = *(int *)((int)this + 0x1ec4), *(uint *)(iVar8 + uVar10 * 0x18) != uVar9)) ||
         (*(void **)(iVar8 + 4 + uVar10 * 0x18) != pvStack_124)) {
        puVar11 = &DAT_00000006;
      }
      else {
        puVar11 = (undefined1 *)(uVar10 * 0x18 + 0x12 + iVar8);
      }
      *puVar11 = 1;
      *(undefined1 *)((int)this + 0x21d3) = 1;
      pvVar12 = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
      if (((*(int *)((int)pvVar12 + 0x8e0) != 0) && (uVar9 != 0)) &&
         ((iVar8 = FUN_10055ce1(*(void **)((int)pvVar12 + 0x8e4),uVar9,(uint)piStack_134,0,
                                *(int *)((int)pvVar12 + 0x8e0),(int)pvVar12,4,
                                *(int *)((int)pvVar12 + 0x938),*(int *)((int)pvVar12 + 0x93c)),
          *(int *)(*(int *)((int)pvVar12 + 0x8e0) + 0x20) != 3 && (iVar8 != 4)))) {
        FUN_1005220f(pvVar12,uVar9,piStack_134,iVar8,4);
      }
    }
    local_11c = param_3 & 6;
    if ((local_11c != 0) && (piVar17 = *(int **)((int)this + 0x1f7c), piVar17 != (int *)0x0)) {
      uStack_118 = 0;
      uStack_114 = 0;
      bVar14 = (byte)*(int *)((int)this + 0x1fa0);
      auStack_110[0] = (uint)piVar17[5] >> (bVar14 & 0x1f);
      if (auStack_110[0] == 0) {
        auStack_110[0] = 1;
      }
      auStack_110[1] = (uint)piVar17[6] >> (bVar14 & 0x1f);
      if (auStack_110[1] == 0) {
        auStack_110[1] = 1;
      }
      (**(code **)(*piVar17 + 0xc))
                (piVar17[0xb] * *(int *)((int)this + 0x1fa4) + *(int *)((int)this + 0x1fa0),
                 &uStack_118);
      piVar17 = *(int **)((int)this + 0x1f7c);
      pvVar12 = (void *)(**(code **)(*piVar17 + 0x84))();
      pvVar16 = (void *)((int)pvVar12 >> 0x1f);
      if ((param_3 & 2) != 0) {
        uVar9 = *(int *)((int)this + 0x1fa4) * piVar17[0xb] + *(int *)((int)this + 0x1fa0);
        uVar10 = FUN_100239d0((void *)((int)this + 0x1ec0),(uint)pvVar12,(uint)pvVar16);
        if (((uVar10 == *(uint *)((int)this + 0x1ec8)) ||
            (iVar8 = *(int *)((int)this + 0x1ec4), *(void **)(iVar8 + uVar10 * 0x18) != pvVar12)) ||
           (*(void **)(iVar8 + 4 + uVar10 * 0x18) != pvVar16)) {
          puVar11 = &DAT_00000006;
        }
        else {
          puVar11 = (undefined1 *)(uVar10 * 0x18 + 0x12 + iVar8);
        }
        *puVar11 = 1;
        *(undefined1 *)((int)this + 0x21d3) = 1;
        pvVar2 = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
        piVar17 = piStack_134;
        pvStack_138 = pvVar16;
        pvStack_124 = pvVar12;
        if (((*(int *)((int)pvVar2 + 0x8e0) != 0) && (pvVar12 != (void *)0x0)) &&
           ((iVar8 = FUN_10055ce1(*(void **)((int)pvVar2 + 0x8e4),(uint)pvVar12,uVar9,0,
                                  *(int *)((int)pvVar2 + 0x8e0),(int)pvVar2,0x10,
                                  *(int *)((int)pvVar2 + 0x938),*(int *)((int)pvVar2 + 0x93c)),
            *(int *)(*(int *)((int)pvVar2 + 0x8e0) + 0x20) != 3 && (iVar8 != 0x10)))) {
          FUN_1005220f(pvVar2,pvVar12,uVar9,iVar8,0x10);
        }
      }
      if ((param_3 & 4) != 0) {
        uVar9 = (*(int *)((int)this + 0x1fa4) + piVar17[9]) * piVar17[0xb] +
                *(int *)((int)this + 0x1fa0);
        uVar10 = FUN_100239d0((void *)((int)this + 0x1ec0),(uint)pvVar12,(uint)pvVar16);
        if (((uVar10 == *(uint *)((int)this + 0x1ec8)) ||
            (iVar8 = *(int *)((int)this + 0x1ec4), *(void **)(iVar8 + uVar10 * 0x18) != pvVar12)) ||
           (*(void **)(iVar8 + 4 + uVar10 * 0x18) != pvVar16)) {
          puVar11 = &DAT_00000006;
        }
        else {
          puVar11 = (undefined1 *)(uVar10 * 0x18 + 0x12 + iVar8);
        }
        *puVar11 = 1;
        *(undefined1 *)((int)this + 0x21d3) = 1;
        pvVar2 = *(void **)(*(int *)((int)this + 0x1d54) + 0x1344);
        pvStack_138 = pvVar12;
        pvStack_124 = pvVar16;
        if ((((*(int *)((int)pvVar2 + 0x8e0) != 0) && (pvVar12 != (void *)0x0)) &&
            (iVar8 = FUN_10055ce1(*(void **)((int)pvVar2 + 0x8e4),(uint)pvVar12,uVar9,0,
                                  *(int *)((int)pvVar2 + 0x8e0),(int)pvVar2,0x10,
                                  *(int *)((int)pvVar2 + 0x938),*(int *)((int)pvVar2 + 0x93c)),
            *(int *)(*(int *)((int)pvVar2 + 0x8e0) + 0x20) != 3)) && (iVar8 != 0x10)) {
          FUN_1005220f(pvVar2,pvVar12,uVar9,iVar8,0x10);
        }
      }
    }
    (**(code **)(*piVar15 + 0x20))(0);
    iVar8 = piVar15[6];
    iVar13 = (**(code **)(*piVar15 + 0x24))(0);
    fVar18 = (float)((double)iVar13 + (double)(&DAT_100611e0)[-(iVar13 >> 0x1f)]) /
             (float)((double)iVar8 + (double)(&DAT_100611e0)[-(iVar8 >> 0x1f)]);
    if (param_1 != 0) {
      local_130 = param_1;
      iVar8 = 0;
      do {
        local_130 = local_130 + -1;
        iVar13 = iVar8 + 0x10;
        iVar3 = *(int *)(param_2 + -0xc + iVar13);
        iVar4 = *(int *)(param_2 + -8 + iVar13);
        iVar5 = *(int *)(param_2 + -4 + iVar13);
        *(int *)((int)auStack_110 + iVar8) =
             (int)((float)*(int *)(param_2 + -0x10 + iVar13) * unaff_EBX);
        *(int *)((int)auStack_110 + iVar8 + 4) = (int)((float)iVar3 * fVar18);
        *(int *)((int)auStack_110 + iVar8 + 8) = (int)((float)iVar4 * unaff_EBX);
        *(int *)((int)auStack_110 + iVar8 + 0xc) = (int)((float)iVar5 * fVar18);
        this = pvStack_138;
        iVar8 = iVar13;
      } while (local_130 != 0);
    }
    if ((piVar15 != (int *)0x0) &&
       (FUN_100296a0(this,param_4,&fStack_120), *(int *)((int)this + 0x1f6c) != 0)) {
      uVar6 = *(undefined4 *)((int)this + 0x1f54);
      iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
      iVar13 = *(int *)(iVar8 + 0x8ec);
      if (iVar13 != 0) {
        iVar3 = *(int *)(iVar8 + 0x628);
        uVar7 = *(undefined4 *)(iVar8 + 0x8e8);
        *(int *)(iVar8 + 0x628) = iVar3 + 1;
        if (((iVar3 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
          uVar9 = 0;
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar9 * 4))();
            uVar9 = uVar9 + 1;
            this = pvStack_138;
          } while (uVar9 < *(uint *)(iVar8 + 0x958));
        }
        (**(code **)(**(int **)(iVar8 + 0x638) + 0x68))(*(int **)(iVar8 + 0x638),iVar13,uVar7);
        *(undefined4 *)(iVar8 + 0x8ec) = 0;
      }
      iVar13 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar13 + 1;
      if (((iVar13 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
        uVar9 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar9 * 4))();
          uVar9 = uVar9 + 1;
          this = pvStack_138;
        } while (uVar9 < *(uint *)(iVar8 + 0x958));
      }
      (**(code **)(**(int **)(iVar8 + 0x638) + 0xc0))
                (*(int **)(iVar8 + 0x638),uVar6,&fStack_120,param_1,auStack_110);
      cVar1 = *(char *)(iVar8 + 0x620);
      iVar13 = 1;
      *(undefined1 *)(iVar8 + 0x620) = 0;
      if (cVar1 != '\0') {
        iVar13 = 8;
      }
      iVar13 = *(int *)(iVar8 + 0x624) + iVar13;
      *(int *)(iVar8 + 0x624) = iVar13;
      if (((*(int *)(iVar8 + 0x630) <= iVar13) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (*(int *)(iVar8 + 0x634) == 0)) {
        FUN_100524ed((void *)(iVar8 + 4),'\0');
      }
    }
    if ((pvStack_124 != (void *)0x0) && (*(int *)((int)this + 0x1f7c) != 0)) {
      uVar6 = *(undefined4 *)((int)this + 0x1f64);
      iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
      iVar13 = *(int *)(iVar8 + 0x8ec);
      if (iVar13 != 0) {
        iVar3 = *(int *)(iVar8 + 0x628);
        uVar7 = *(undefined4 *)(iVar8 + 0x8e8);
        *(int *)(iVar8 + 0x628) = iVar3 + 1;
        if (((iVar3 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
          uVar9 = 0;
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar9 * 4))();
            uVar9 = uVar9 + 1;
            this = pvStack_138;
          } while (uVar9 < *(uint *)(iVar8 + 0x958));
        }
        (**(code **)(**(int **)(iVar8 + 0x638) + 0x68))(*(int **)(iVar8 + 0x638),iVar13,uVar7);
        *(undefined4 *)(iVar8 + 0x8ec) = 0;
      }
      iVar13 = *(int *)(iVar8 + 0x628);
      *(int *)(iVar8 + 0x628) = iVar13 + 1;
      if (((iVar13 == 0) && (*(int *)(iVar8 + 0x8e0) != 0)) && (*(int *)(iVar8 + 0x958) != 0)) {
        uVar9 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar8 + 0x954) + uVar9 * 4))();
          uVar9 = uVar9 + 1;
          this = pvStack_138;
        } while (uVar9 < *(uint *)(iVar8 + 0x958));
      }
      (**(code **)(**(int **)(iVar8 + 0x638) + 0xbc))
                (*(int **)(iVar8 + 0x638),uVar6,param_3 >> 1 & 3,param_5,param_6 & 0xff,param_1,
                 auStack_110);
      cVar1 = *(char *)(iVar8 + 0x620);
      iVar13 = 1;
      *(undefined1 *)(iVar8 + 0x620) = 0;
      if (cVar1 != '\0') {
        iVar13 = 8;
      }
      iVar13 = *(int *)(iVar8 + 0x624) + iVar13;
      *(int *)(iVar8 + 0x624) = iVar13;
      if (((*(int *)(iVar8 + 0x630) <= iVar13) && (*(int *)(iVar8 + 0x8e0) != 0)) &&
         (*(int *)(iVar8 + 0x634) == 0)) {
        FUN_100524ed((void *)(iVar8 + 4),'\0');
      }
    }
    iVar8 = *(int *)(*(int *)((int)this + 0x1d54) + 0x1344);
    piVar15 = (int *)(iVar8 + 0x634);
    *piVar15 = *piVar15 + -1;
    if ((*piVar15 == 0) && (*(int *)(iVar8 + 0x630) <= *(int *)(iVar8 + 0x624))) {
      FUN_100524ed((void *)(iVar8 + 4),'\0');
      return;
    }
  }
  else {
    DebugBreak();
  }
  return;
}

