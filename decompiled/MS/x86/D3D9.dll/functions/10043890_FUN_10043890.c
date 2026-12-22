/*
 * FUN_10043890 at 10043890
 * undefined __thiscall FUN_10043890(void * this, int param_1, int param_2, uint param_3, uint param_4, float param_5, uint param_6, int param_7)
 * Address ranges: 10043890-1004411a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10043890(void *this,int param_1,int param_2,uint param_3,uint param_4,float param_5,uint param_6
            ,int param_7)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  void *pvVar17;
  float fVar18;
  float fStack_13c;
  int local_130;
  uint uStack_12c;
  float local_120;
  uint local_11c;
  undefined4 local_118;
  undefined4 local_114;
  uint local_110 [67];
  
  local_120 = (float)(param_1 * 6);
  if ((uint)local_120 < 0x1001) {
    FUN_100412d0((int)this);
    piVar7 = *(int **)((int)this + 0xfa80);
    if (piVar7 == (int *)0x0) {
      piVar7 = *(int **)((int)this + 0xfa90);
    }
    if ((param_7 != 0) || (piVar7 == (int *)0x0)) {
      FUN_10042540(this,(uint)local_120,param_3,param_4,param_6,
                   -(uint)(param_7 != 0) & param_7 - 0xc0U);
      *(undefined4 *)((int)this + 0xfd90) = 1;
      *(undefined1 *)((int)this + 0xfd94) = 0;
      FUN_10054765(this,param_1,param_2,(byte)param_3,param_4,param_5,(char)param_6);
      return;
    }
    FUN_10042920(this,0,0,0);
    local_11c = 1;
    piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xf6b8) + 0x1344) + 0x634);
    *piVar1 = *piVar1 + 1;
    if ((param_3 & 1) != 0) {
      uVar15 = 0;
      do {
        piVar1 = *(int **)((int)this + uVar15 * 4 + 0xfa80);
        if (piVar1 != (int *)0x0) {
          iVar10 = *(int *)((int)this + uVar15 * 4 + 0xfa94);
          local_118 = 0;
          local_114 = 0;
          bVar12 = (byte)iVar10;
          local_110[0] = (uint)piVar1[5] >> (bVar12 & 0x1f);
          if (local_110[0] == 0) {
            local_110[0] = local_11c;
          }
          local_110[1] = (uint)piVar1[6] >> (bVar12 & 0x1f);
          if (local_110[1] == 0) {
            local_110[1] = 1;
          }
          (**(code **)(*piVar1 + 0xc))
                    (piVar1[0xb] * *(int *)((int)this + uVar15 * 4 + 0xfaa4) + iVar10,&local_118);
          piVar1 = *(int **)((int)this + uVar15 * 4 + 0xfa80);
          uStack_12c = (**(code **)(*piVar1 + 0x84))();
          uVar13 = *(int *)((int)this + uVar15 * 4 + 0xfaa4) * piVar1[0xb] +
                   *(int *)((int)this + uVar15 * 4 + 0xfa94);
          uVar8 = FUN_100447d0((void *)((int)this + 0xf8f0),uStack_12c,(int)uStack_12c >> 0x1f);
          if (((uVar8 == *(uint *)((int)this + 0xf8f8)) ||
              (iVar10 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar10 + uVar8 * 0x18) != uStack_12c
              )) || (*(uint *)(iVar10 + 4 + uVar8 * 0x18) != (int)uStack_12c >> 0x1f)) {
            puVar9 = &DAT_00000007;
          }
          else {
            puVar9 = (undefined1 *)(uVar8 * 0x18 + 0x13 + iVar10);
          }
          *puVar9 = 1;
          *(undefined1 *)((int)this + 0xfd9b) = 1;
          pvVar17 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x1344);
          if (((*(int *)((int)pvVar17 + 0x8e0) != 0) && (uStack_12c != 0)) &&
             ((iVar10 = FUN_100c1f17(*(void **)((int)pvVar17 + 0x8e4),uStack_12c,uVar13,0,
                                     *(int *)((int)pvVar17 + 0x8e0),(int)pvVar17,4,
                                     *(int *)((int)pvVar17 + 0x938),*(int *)((int)pvVar17 + 0x93c)),
              *(int *)(*(int *)((int)pvVar17 + 0x8e0) + 0x20) != 3 && (iVar10 != 4)))) {
            FUN_100bb399(pvVar17,uStack_12c,uVar13,iVar10,4);
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < 4);
    }
    local_120 = (float)(param_3 & 6);
    if ((local_120 != 0.0) && (piVar1 = *(int **)((int)this + 0xfa90), piVar1 != (int *)0x0)) {
      local_118 = 0;
      local_114 = 0;
      bVar12 = (byte)*(int *)((int)this + 0xfab4);
      local_110[0] = (uint)piVar1[5] >> (bVar12 & 0x1f);
      if (local_110[0] == 0) {
        local_110[0] = 1;
      }
      local_110[1] = (uint)piVar1[6] >> (bVar12 & 0x1f);
      if (local_110[1] == 0) {
        local_110[1] = 1;
      }
      (**(code **)(*piVar1 + 0xc))
                (piVar1[0xb] * *(int *)((int)this + 0xfab8) + *(int *)((int)this + 0xfab4),
                 &local_118);
      piVar1 = *(int **)((int)this + 0xfa90);
      uVar15 = (**(code **)(*piVar1 + 0x84))();
      uVar8 = (int)uVar15 >> 0x1f;
      if ((param_3 & 2) != 0) {
        uStack_12c = *(int *)((int)this + 0xfab8) * piVar1[0xb] + *(int *)((int)this + 0xfab4);
        uVar13 = FUN_100447d0((void *)((int)this + 0xf8f0),uVar15,uVar8);
        if (((uVar13 == *(uint *)((int)this + 0xf8f8)) ||
            (iVar10 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar10 + uVar13 * 0x18) != uVar15)) ||
           (*(uint *)(iVar10 + 4 + uVar13 * 0x18) != uVar8)) {
          puVar9 = &DAT_00000007;
        }
        else {
          puVar9 = (undefined1 *)(uVar13 * 0x18 + 0x13 + iVar10);
        }
        *puVar9 = 1;
        *(undefined1 *)((int)this + 0xfd9b) = 1;
        pvVar17 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x1344);
        if (((*(int *)((int)pvVar17 + 0x8e0) != 0) && (uVar15 != 0)) &&
           ((iVar10 = FUN_100c1f17(*(void **)((int)pvVar17 + 0x8e4),uVar15,uStack_12c,0,
                                   *(int *)((int)pvVar17 + 0x8e0),(int)pvVar17,0x10,
                                   *(int *)((int)pvVar17 + 0x938),*(int *)((int)pvVar17 + 0x93c)),
            *(int *)(*(int *)((int)pvVar17 + 0x8e0) + 0x20) != 3 && (iVar10 != 0x10)))) {
          FUN_100bb399(pvVar17,uVar15,uStack_12c,iVar10,0x10);
        }
      }
      if ((param_3 & 4) != 0) {
        uVar16 = (*(int *)((int)this + 0xfab8) + *(int *)(local_11c + 0x24)) *
                 *(int *)(local_11c + 0x2c) + *(int *)((int)this + 0xfab4);
        uVar13 = FUN_100447d0((void *)((int)this + 0xf8f0),uVar15,uVar8);
        if (((uVar13 == *(uint *)((int)this + 0xf8f8)) ||
            (iVar10 = *(int *)((int)this + 0xf8f4), *(uint *)(iVar10 + uVar13 * 0x18) != uVar15)) ||
           (*(uint *)(iVar10 + 4 + uVar13 * 0x18) != uVar8)) {
          puVar9 = &DAT_00000007;
        }
        else {
          puVar9 = (undefined1 *)(uVar13 * 0x18 + 0x13 + iVar10);
        }
        *puVar9 = 1;
        *(undefined1 *)((int)this + 0xfd9b) = 1;
        pvVar17 = *(void **)(*(int *)((int)this + 0xf6b8) + 0x1344);
        if ((((*(int *)((int)pvVar17 + 0x8e0) != 0) && (uVar15 != 0)) &&
            (iVar10 = FUN_100c1f17(*(void **)((int)pvVar17 + 0x8e4),uVar15,uVar16,0,
                                   *(int *)((int)pvVar17 + 0x8e0),(int)pvVar17,0x10,
                                   *(int *)((int)pvVar17 + 0x938),*(int *)((int)pvVar17 + 0x93c)),
            *(int *)(*(int *)((int)pvVar17 + 0x8e0) + 0x20) != 3)) && (iVar10 != 0x10)) {
          FUN_100bb399(pvVar17,uVar15,uVar16,iVar10,0x10);
        }
      }
    }
    iVar10 = piVar7[5];
    iVar11 = (**(code **)(*piVar7 + 0x20))(0);
    iVar14 = piVar7[6];
    pvVar17 = (void *)((float)((double)iVar11 + (double)(&DAT_100dac40)[-(iVar11 >> 0x1f)]) /
                      (float)((double)iVar10 + (double)(&DAT_100dac40)[-(iVar10 >> 0x1f)]));
    iVar10 = (**(code **)(*piVar7 + 0x24))(0);
    fVar18 = (float)((double)iVar10 + (double)(&DAT_100dac40)[-(iVar10 >> 0x1f)]) /
             (float)((double)iVar14 + (double)(&DAT_100dac40)[-(iVar14 >> 0x1f)]);
    if (param_1 != 0) {
      local_130 = param_1;
      iVar10 = 0;
      do {
        local_130 = local_130 + -1;
        iVar14 = iVar10 + 0x10;
        iVar11 = *(int *)(param_2 + -0xc + iVar14);
        iVar3 = *(int *)(param_2 + -8 + iVar14);
        iVar4 = *(int *)(param_2 + -4 + iVar14);
        *(int *)((int)local_110 + iVar10) =
             (int)((float)*(int *)(param_2 + -0x10 + iVar14) * fStack_13c);
        *(int *)((int)local_110 + iVar10 + 4) = (int)((float)iVar11 * fVar18);
        *(int *)((int)local_110 + iVar10 + 8) = (int)((float)iVar3 * fStack_13c);
        *(int *)((int)local_110 + iVar10 + 0xc) = (int)((float)iVar4 * fVar18);
        this = pvVar17;
        iVar10 = iVar14;
      } while (local_130 != 0);
    }
    if (uStack_12c != 0) {
      FUN_1004fcc0(this,param_4,&local_120);
      uVar15 = 0;
      do {
        if (*(int *)((int)this + uVar15 * 4 + 0xfa80) != 0) {
          uVar5 = *(undefined4 *)((int)this + uVar15 * 4 + 0xf9e4);
          iVar10 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
          iVar14 = *(int *)(iVar10 + 0x8ec);
          if (iVar14 != 0) {
            iVar11 = *(int *)(iVar10 + 0x628);
            uVar6 = *(undefined4 *)(iVar10 + 0x8e8);
            *(int *)(iVar10 + 0x628) = iVar11 + 1;
            if (((iVar11 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
               (uVar8 = 0, *(int *)(iVar10 + 0x958) != 0)) {
              do {
                (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar8 * 4))();
                uVar8 = uVar8 + 1;
              } while (uVar8 < *(uint *)(iVar10 + 0x958));
            }
            (**(code **)(**(int **)(iVar10 + 0x638) + 0x68))(*(int **)(iVar10 + 0x638),iVar14,uVar6)
            ;
            *(undefined4 *)(iVar10 + 0x8ec) = 0;
          }
          iVar14 = *(int *)(iVar10 + 0x628);
          *(int *)(iVar10 + 0x628) = iVar14 + 1;
          if (((iVar14 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
             (uVar8 = 0, *(int *)(iVar10 + 0x958) != 0)) {
            do {
              (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar8 * 4))();
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(iVar10 + 0x958));
          }
          (**(code **)(**(int **)(iVar10 + 0x638) + 0xc0))
                    (*(int **)(iVar10 + 0x638),uVar5,&local_120,param_1,local_110);
          cVar2 = *(char *)(iVar10 + 0x620);
          iVar14 = 1;
          *(undefined1 *)(iVar10 + 0x620) = 0;
          if (cVar2 != '\0') {
            iVar14 = 8;
          }
          iVar14 = *(int *)(iVar10 + 0x624) + iVar14;
          *(int *)(iVar10 + 0x624) = iVar14;
          this = pvVar17;
          if (((*(int *)(iVar10 + 0x630) <= iVar14) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
             (*(int *)(iVar10 + 0x634) == 0)) {
            FUN_100bb91a((void *)(iVar10 + 4),'\0');
          }
        }
        uVar15 = uVar15 + 1;
      } while (uVar15 < 4);
    }
    if ((piVar7 != (int *)0x0) && (*(int *)((int)this + 0xfa90) != 0)) {
      uVar5 = *(undefined4 *)((int)this + 0xfa78);
      iVar10 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
      iVar14 = *(int *)(iVar10 + 0x8ec);
      if (iVar14 != 0) {
        iVar11 = *(int *)(iVar10 + 0x628);
        uVar6 = *(undefined4 *)(iVar10 + 0x8e8);
        *(int *)(iVar10 + 0x628) = iVar11 + 1;
        if (((iVar11 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) && (*(int *)(iVar10 + 0x958) != 0)) {
          uVar15 = 0;
          do {
            (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar15 * 4))();
            uVar15 = uVar15 + 1;
            this = pvVar17;
          } while (uVar15 < *(uint *)(iVar10 + 0x958));
        }
        (**(code **)(**(int **)(iVar10 + 0x638) + 0x68))(*(int **)(iVar10 + 0x638),iVar14,uVar6);
        *(undefined4 *)(iVar10 + 0x8ec) = 0;
      }
      iVar14 = *(int *)(iVar10 + 0x628);
      *(int *)(iVar10 + 0x628) = iVar14 + 1;
      if (((iVar14 == 0) && (*(int *)(iVar10 + 0x8e0) != 0)) && (*(int *)(iVar10 + 0x958) != 0)) {
        uVar15 = 0;
        do {
          (**(code **)**(undefined4 **)(*(int *)(iVar10 + 0x954) + uVar15 * 4))();
          uVar15 = uVar15 + 1;
          this = pvVar17;
        } while (uVar15 < *(uint *)(iVar10 + 0x958));
      }
      (**(code **)(**(int **)(iVar10 + 0x638) + 0xbc))
                (*(int **)(iVar10 + 0x638),uVar5,param_3 >> 1 & 3,param_5,param_6 & 0xff,param_1,
                 local_110);
      cVar2 = *(char *)(iVar10 + 0x620);
      iVar14 = 1;
      *(undefined1 *)(iVar10 + 0x620) = 0;
      if (cVar2 != '\0') {
        iVar14 = 8;
      }
      iVar14 = *(int *)(iVar10 + 0x624) + iVar14;
      *(int *)(iVar10 + 0x624) = iVar14;
      if (((*(int *)(iVar10 + 0x630) <= iVar14) && (*(int *)(iVar10 + 0x8e0) != 0)) &&
         (*(int *)(iVar10 + 0x634) == 0)) {
        FUN_100bb91a((void *)(iVar10 + 4),'\0');
      }
    }
    iVar10 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    piVar7 = (int *)(iVar10 + 0x634);
    *piVar7 = *piVar7 + -1;
    if ((*piVar7 == 0) && (*(int *)(iVar10 + 0x630) <= *(int *)(iVar10 + 0x624))) {
      FUN_100bb91a((void *)(iVar10 + 4),'\0');
      return;
    }
  }
  else {
    DebugBreak();
  }
  return;
}

