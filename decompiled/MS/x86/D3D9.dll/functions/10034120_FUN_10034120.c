/*
 * FUN_10034120 at 10034120
 * undefined __thiscall FUN_10034120(void * this, uint param_1, uint param_2, int * param_3, int * param_4)
 * Address ranges: 10034120-100346d2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10034120(void *this,uint param_1,uint param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  float10 fVar14;
  float10 fVar15;
  int local_4c [5];
  int *local_38 [4];
  uint local_28;
  int local_24;
  uint local_20;
  int local_1c;
  void *local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int *local_8;
  
  local_18 = this;
  FUN_100328e0(this,0,0,0);
  if ((*param_3 == 0) && (*param_4 == 0)) {
    *(undefined4 *)((int)this + 0xf83c) = 0;
    *(undefined4 *)((int)this + 0xf838) = 0;
    *(undefined4 *)((int)this + 0xf834) = 0;
    *(undefined4 *)((int)this + 0xf830) = 0;
    *(undefined4 *)((int)this + 0xf8f8) = 0;
    *(undefined4 *)((int)this + 0xf8f4) = 0;
    *(undefined4 *)((int)this + 0xf8f0) = 0;
    *(undefined4 *)((int)this + 0xf8ec) = 0;
    *(undefined4 *)((int)this + 0xf840) = 0;
    *(undefined4 *)((int)this + 0xf9c4) = 0;
    *(undefined4 *)((int)this + 0x7578) = 0;
    *(undefined4 *)((int)this + 0x757c) = 0;
    *(undefined1 *)((int)this + 0x7645) = 1;
    *(undefined4 *)((int)this + 0xe3c) = 1;
    *(undefined1 *)((int)this + 0xf6a1) = 1;
    *(undefined1 *)((int)this + 0xf66a) = 1;
    return;
  }
  uVar8 = 0;
  local_38[0] = (int *)0x0;
  local_38[1] = (int *)0x0;
  local_38[2] = (int *)0x0;
  local_38[3] = (int *)0x0;
  if (param_1 != 0) {
    do {
      piVar5 = (int *)(param_3[uVar8 * 3] + -0x88);
      if (param_3[uVar8 * 3] == 0) {
        piVar5 = (int *)0x0;
      }
      local_38[uVar8] = piVar5;
      uVar8 = uVar8 + 1;
      this = local_18;
    } while (uVar8 < param_1);
  }
  local_8 = (int *)(*param_4 + -0x88);
  if (*param_4 == 0) {
    local_8 = (int *)0x0;
  }
  uVar8 = 0;
  do {
    piVar5 = *(int **)((int)this + uVar8 * 4 + 0xf86c);
    if ((piVar5 != (int *)0x0) &&
       ((((((*(int **)((int)this + 0xf830) == piVar5 || (*(int **)((int)this + 0xf840) == piVar5))
           || (local_38[0] == piVar5)) ||
          ((*(int **)((int)this + 0xf834) == piVar5 || (*(int **)((int)this + 0xf838) == piVar5))))
         || (((*(int **)((int)this + 0xf83c) == piVar5 ||
              ((local_38[1] == piVar5 || (local_38[2] == piVar5)))) || (local_38[3] == piVar5)))) ||
        (local_8 == piVar5)))) {
      *(undefined1 *)((int)this + 0xf669) = 1;
      pbVar3 = (byte *)((int)this + ((int)uVar8 >> 3) + 0xf660);
      *pbVar3 = *pbVar3 | '\x01' << (uVar8 & 7);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x10);
  uVar8 = 0;
  do {
    piVar5 = *(int **)((int)this + uVar8 * 4 + 0xf978);
    if ((piVar5 != (int *)0x0) &&
       (((((*(int **)((int)this + 0xf830) == piVar5 || (*(int **)((int)this + 0xf840) == piVar5)) ||
          (local_38[0] == piVar5)) ||
         (((*(int **)((int)this + 0xf834) == piVar5 || (*(int **)((int)this + 0xf838) == piVar5)) ||
          ((*(int **)((int)this + 0xf83c) == piVar5 ||
           ((local_38[1] == piVar5 || (local_38[2] == piVar5)))))))) ||
        ((local_38[3] == piVar5 || (local_8 == piVar5)))))) {
      *(undefined1 *)((int)this + 0xf6a0) = 1;
      pbVar3 = (byte *)((int)this + ((int)uVar8 >> 3) + 0xf698);
      *pbVar3 = *pbVar3 | '\x01' << (uVar8 & 7);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 5);
  local_20 = 0;
  if (param_1 != 0) {
    do {
      piVar5 = local_38[local_20];
      if (piVar5 == (int *)0x0) {
        *(undefined4 *)((int)this + local_20 * 4 + 0xf830) = 0;
        uVar7 = 0;
        *(undefined4 *)((int)this + local_20 * 4 + 0xf8ec) = 0;
        *(undefined4 *)((int)this + local_20 * 4 + 0xf844) = 0;
        *(undefined4 *)((int)this + local_20 * 4 + 0xf854) = 0;
      }
      else {
        iVar6 = param_3[local_20 * 3 + 2];
        iVar12 = piVar5[0xb];
        iVar2 = param_3[local_20 * 3 + 1];
        *(byte *)((int)this + 0xf66c) =
             *(byte *)((int)this + 0xf66c) | *(int *)((int)this + local_20 * 4 + 0xf830) == 0;
        *(int **)((int)this + local_20 * 4 + 0xf830) = piVar5;
        local_1c = (iVar6 * iVar12 + iVar2) * 0x1c;
        uVar7 = *(undefined4 *)(local_1c + piVar5[0x18]);
        *(undefined4 *)((int)this + local_20 * 4 + 0xf8ec) = uVar7;
        *(int *)((int)this + local_20 * 4 + 0xf844) = param_3[local_20 * 3 + 1];
        *(int *)((int)this + local_20 * 4 + 0xf854) = param_3[local_20 * 3 + 2];
        if (local_20 == 0) {
          uVar8 = piVar5[0xb];
          uVar13 = piVar5[9];
          local_10 = uVar8;
          local_28 = uVar13;
          if ((*(int *)piVar5[0x18] != 0) && (((int *)piVar5[0x18])[2] == 0)) {
            local_24 = piVar5[0x16];
            local_14 = 0;
            if (uVar13 != 0) {
              do {
                uVar11 = 0;
                if (uVar8 != 0) {
                  iVar6 = local_14 * uVar8;
                  local_c = iVar6;
                  do {
                    iVar12 = (iVar6 + uVar11) * 0x1c;
                    piVar9 = *(int **)(iVar12 + piVar5[0x18]);
                    if (piVar9 != (int *)0x0) {
                      (**(code **)(*piVar9 + 0x20))(piVar9,local_4c);
                      if ((local_4c[0] == 0xb) || (local_4c[0] == 0x18)) {
LAB_10034417:
                        piVar9 = piVar5 + 0x16;
                        if (local_24 == 0) {
                          piVar9 = piVar5 + 0x15;
                        }
                        (**(code **)(**(int **)piVar5[0x14] + 0x24))
                                  (*(int **)piVar5[0x14],*piVar9,local_4c,piVar5[0x18] + 8 + iVar12)
                        ;
                      }
                      else {
                        if (local_4c[0] == 0x1c) {
                          local_4c[0] = 0x1d;
                          goto LAB_10034417;
                        }
                        local_4c[0] = 0;
                      }
                      iVar2 = piVar5[0x18];
                      iVar6 = local_c;
                      if (*(int *)(iVar12 + 8 + iVar2) == 0) {
                        *(undefined4 *)(iVar12 + 8 + iVar2) = *(undefined4 *)(iVar12 + iVar2);
                        piVar9 = *(int **)(piVar5[0x18] + 8 + iVar12);
                        (**(code **)(*piVar9 + 4))(piVar9);
                        iVar6 = local_c;
                      }
                    }
                    uVar11 = uVar11 + 1;
                    uVar8 = local_10;
                    uVar13 = local_28;
                  } while (uVar11 < local_10);
                }
                local_14 = local_14 + 1;
                this = local_18;
              } while (local_14 < uVar13);
            }
          }
          uVar7 = *(undefined4 *)(local_1c + 8 + piVar5[0x18]);
        }
      }
      *(undefined4 *)((int)this + local_20 * 4 + 0xf9a0) = uVar7;
      local_20 = local_20 + 1;
    } while (local_20 < param_1);
  }
  if (*(int **)((int)this + 0xf830) == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    cVar4 = (**(code **)(**(int **)((int)this + 0xf830) + 0x40))();
    uVar8 = (uint)(cVar4 != '\0');
  }
  uVar13 = 1;
  do {
    piVar5 = *(int **)((int)this + uVar13 * 4 + 0xf830);
    if ((piVar5 != (int *)0x0) && (cVar4 = (**(code **)(*piVar5 + 0x40))(), cVar4 != '\0')) {
      uVar8 = uVar8 & 0xff | 1 << (uVar13 & 0x1f);
    }
    piVar5 = local_8;
    uVar13 = uVar13 + 1;
  } while (uVar13 < 4);
  cVar4 = *(char *)((int)this + 0x763c);
  *(char *)((int)this + 0x763c) = (char)uVar8;
  bVar10 = (char)uVar8 != cVar4 | *(byte *)((int)this + 0xf66c);
  *(byte *)((int)this + 0xf66c) = bVar10;
  if (param_2 != *(uint *)((int)this + 0xe3c)) {
    if (*(uint *)((int)this + 0xe3c) < 2) {
      param_3 = (int *)0xffffffff;
    }
    else {
      param_3 = *(int **)((int)this + 0xe38);
    }
    if (param_2 < 2) {
      uVar8 = 0xffffffff;
    }
    else {
      uVar8 = *(uint *)((int)this + 0xe38);
    }
    *(uint *)((int)this + 0xe3c) = param_2;
    uVar13 = (1 << ((byte)param_2 & 0x1f)) - 1;
    *(byte *)((int)this + 0xf66c) = (uVar13 & (uint)param_3) != (uVar13 & uVar8) | bVar10;
  }
  if (local_8 == (int *)0x0) {
    cVar4 = '\0';
  }
  else {
    cVar4 = (**(code **)(*local_8 + 0x44))();
  }
  cVar1 = *(char *)((int)this + 0x7582);
  *(char *)((int)this + 0x7582) = cVar4;
  *(byte *)((int)this + 0xf66b) = *(byte *)((int)this + 0xf66b) | cVar4 != cVar1;
  if (piVar5 == (int *)0x0) {
    *(undefined4 *)((int)this + 0xf840) = 0;
    *(undefined4 *)((int)this + 0xf9c4) = 0;
  }
  else {
    iVar6 = piVar5[0xb];
    iVar12 = param_4[2];
    iVar2 = param_4[1];
    if ((*(int *)((int)this + 0xf840) == 0) ||
       (*(int *)(&DAT_100d3250 + *(int *)(*(int *)((int)this + 0xf840) + 0x1c) * 4) !=
        *(int *)(&DAT_100d3250 + piVar5[7] * 4))) {
      bVar10 = 1;
    }
    else {
      bVar10 = 0;
    }
    *(byte *)((int)this + 0xf66d) = *(byte *)((int)this + 0xf66d) | bVar10;
    *(int **)((int)this + 0xf840) = piVar5;
    *(undefined4 *)((int)this + 0xf9c4) =
         *(undefined4 *)(piVar5[0x18] + 4 + (iVar6 * iVar12 + iVar2) * 0x1c);
    *(int *)((int)this + 0xf864) = param_4[1];
    *(int *)((int)this + 0xf868) = param_4[2];
  }
  if (local_38[0] != (int *)0x0) {
    piVar5 = local_38[0];
  }
  FUN_10053a40(this,piVar5);
  FUN_10053bd0(this,piVar5);
  fVar14 = (float10)(**(code **)(*piVar5 + 0x2c))();
  fVar15 = (float10)(**(code **)(*piVar5 + 0x30))();
  if (((float)fVar14 != *(float *)((int)this + 0x6900)) ||
     ((float)fVar15 != *(float *)((int)this + 0x6904))) {
    *(undefined4 *)((int)this + 0x6908) = 0x3f800000;
    *(undefined4 *)((int)this + 0x690c) = 0x3f800000;
    *(undefined1 *)((int)this + 0xf6a3) = 1;
    *(float *)((int)this + 0x6900) = 1.0 / (float)fVar14;
    *(float *)((int)this + 0x6904) = 1.0 / (float)fVar15;
  }
  *(undefined1 *)((int)this + 0xf66a) = 1;
  return;
}

