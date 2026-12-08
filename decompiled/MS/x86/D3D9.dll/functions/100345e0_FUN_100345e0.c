/*
 * FUN_100345e0 at 100345e0
 * undefined __thiscall FUN_100345e0(void * this, uint param_1, uint param_2, int * param_3, int * param_4)
 * Address ranges: 100345e0-10034bfe
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100345e0(void *this,uint param_1,uint param_2,int *param_3,int *param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  byte bVar14;
  float10 fVar15;
  float10 fVar16;
  int local_54 [5];
  int *local_40 [5];
  int local_2c;
  uint local_28;
  int local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  void *local_c;
  uint local_8;
  
  local_c = this;
  FUN_10032f50(this,0,0,0);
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
  uVar9 = 0;
  local_40[0] = (int *)0x0;
  local_40[1] = (int *)0x0;
  local_40[2] = (int *)0x0;
  local_40[3] = (int *)0x0;
  if (param_1 != 0) {
    do {
      piVar8 = (int *)(param_3[uVar9 * 3] + -0x88);
      if (param_3[uVar9 * 3] == 0) {
        piVar8 = (int *)0x0;
      }
      local_40[uVar9] = piVar8;
      uVar9 = uVar9 + 1;
      this = local_c;
    } while (uVar9 < param_1);
  }
  local_1c = (int *)(*param_4 + -0x88);
  if (*param_4 == 0) {
    local_1c = (int *)0x0;
  }
  local_20 = local_40[0];
  uVar9 = 0;
  do {
    piVar8 = *(int **)((int)this + uVar9 * 4 + 0xf86c);
    if ((piVar8 != (int *)0x0) &&
       ((((((*(int **)((int)this + 0xf830) == piVar8 || (*(int **)((int)this + 0xf840) == piVar8))
           || (local_40[0] == piVar8)) ||
          ((*(int **)((int)this + 0xf834) == piVar8 || (*(int **)((int)this + 0xf838) == piVar8))))
         || (((*(int **)((int)this + 0xf83c) == piVar8 ||
              ((local_40[1] == piVar8 || (local_40[2] == piVar8)))) || (local_40[3] == piVar8)))) ||
        (local_1c == piVar8)))) {
      *(undefined1 *)((int)this + 0xf669) = 1;
      pbVar5 = (byte *)((int)this + ((int)uVar9 >> 3) + 0xf660);
      *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 0x10);
  uVar9 = 0;
  do {
    piVar8 = *(int **)((int)this + uVar9 * 4 + 0xf978);
    if ((piVar8 != (int *)0x0) &&
       (((((*(int **)((int)this + 0xf830) == piVar8 || (*(int **)((int)this + 0xf840) == piVar8)) ||
          (local_40[0] == piVar8)) ||
         (((*(int **)((int)this + 0xf834) == piVar8 || (*(int **)((int)this + 0xf838) == piVar8)) ||
          ((*(int **)((int)this + 0xf83c) == piVar8 ||
           ((local_40[1] == piVar8 || (local_40[2] == piVar8)))))))) ||
        ((local_40[3] == piVar8 || (local_1c == piVar8)))))) {
      *(undefined1 *)((int)this + 0xf6a0) = 1;
      pbVar5 = (byte *)((int)this + ((int)uVar9 >> 3) + 0xf698);
      *pbVar5 = *pbVar5 | '\x01' << (uVar9 & 7);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 5);
  piVar8 = (int *)((int)this + 0xf830);
  local_8 = 0;
  piVar7 = piVar8;
  if (param_1 != 0) {
    local_14 = (int)this + 0xf844;
    local_10 = (int)this + 0xf8ec;
    local_18 = (int)this + 0xf854;
    do {
      piVar7 = local_40[local_8];
      local_40[4] = piVar8;
      if (piVar7 == (int *)0x0) {
        piVar8[local_8] = 0;
        *(undefined4 *)(local_10 + local_8 * 4) = 0;
        *(undefined4 *)(local_14 + local_8 * 4) = 0;
        *(undefined4 *)(local_18 + local_8 * 4) = 0;
        *(undefined4 *)((int)this + local_8 * 4 + 0xf9a0) = 0;
      }
      else {
        iVar11 = piVar7[0xb];
        iVar3 = param_3[local_8 * 3 + 2];
        iVar4 = param_3[local_8 * 3 + 1];
        *(byte *)((int)local_c + 0xf66c) = *(byte *)((int)local_c + 0xf66c) | piVar8[local_8] == 0;
        local_2c = (iVar11 * iVar3 + iVar4) * 0x1c;
        piVar8[local_8] = (int)piVar7;
        uVar12 = *(undefined4 *)(local_2c + piVar7[0x18]);
        *(undefined4 *)(local_10 + local_8 * 4) = uVar12;
        *(int *)(local_14 + local_8 * 4) = param_3[local_8 * 3 + 1];
        *(int *)(local_18 + local_8 * 4) = param_3[local_8 * 3 + 2];
        if (local_8 == 0) {
          uVar9 = piVar7[9];
          uVar13 = piVar7[0xb];
          local_28 = uVar9;
          if ((*(int *)piVar7[0x18] != 0) && (((int *)piVar7[0x18])[2] == 0)) {
            local_14 = piVar7[0x16];
            local_18 = 0;
            local_10 = uVar13;
            if (uVar9 != 0) {
              do {
                uVar10 = 0;
                if (uVar13 != 0) {
                  local_24 = local_18 * uVar13;
                  do {
                    iVar11 = (local_24 + uVar10) * 0x1c;
                    piVar8 = *(int **)(iVar11 + piVar7[0x18]);
                    if (piVar8 != (int *)0x0) {
                      (**(code **)(*piVar8 + 0x20))(piVar8,local_54);
                      if ((local_54[0] == 0xb) || (local_54[0] == 0x18)) {
LAB_10034914:
                        (**(code **)(**(int **)piVar7[0x14] + 0x24))
                                  (*(int **)piVar7[0x14],piVar7[(local_14 != 0) + 0x15],local_54,
                                   piVar7[0x18] + 8 + iVar11);
                      }
                      else {
                        if (local_54[0] == 0x1c) {
                          local_54[0] = 0x1d;
                          goto LAB_10034914;
                        }
                        local_54[0] = 0;
                      }
                      iVar3 = piVar7[0x18];
                      if (*(int *)(iVar3 + 8 + iVar11) == 0) {
                        *(undefined4 *)(iVar3 + 8 + iVar11) = *(undefined4 *)(iVar3 + iVar11);
                        piVar8 = *(int **)(piVar7[0x18] + 8 + iVar11);
                        (**(code **)(*piVar8 + 4))(piVar8);
                      }
                    }
                    uVar10 = uVar10 + 1;
                    uVar9 = local_28;
                    uVar13 = local_10;
                  } while (uVar10 < local_10);
                }
                local_18 = local_18 + 1;
              } while (local_18 < uVar9);
            }
          }
          uVar12 = *(undefined4 *)(local_2c + 8 + piVar7[0x18]);
        }
        local_10 = (int)local_c + 0xf8ec;
        local_14 = (int)local_c + 0xf844;
        local_18 = (int)local_c + 0xf854;
        *(undefined4 *)((int)local_c + local_8 * 4 + 0xf9a0) = uVar12;
        piVar8 = (int *)((int)local_c + 0xf830);
        this = local_c;
      }
      local_8 = local_8 + 1;
      piVar7 = local_40[4];
    } while (local_8 < param_1);
  }
  if ((int *)*piVar7 == (int *)0x0) {
    bVar14 = false;
  }
  else {
    cVar6 = (**(code **)(*(int *)*piVar7 + 0x40))();
    bVar14 = cVar6 != '\0';
  }
  uVar9 = 1;
  do {
    piVar8 = *(int **)((int)this + uVar9 * 4 + 0xf830);
    if ((piVar8 != (int *)0x0) && (cVar6 = (**(code **)(*piVar8 + 0x40))(), cVar6 != '\0')) {
      bVar14 = bVar14 | (byte)(1 << (uVar9 & 0x1f));
    }
    piVar8 = local_1c;
    uVar9 = uVar9 + 1;
  } while (uVar9 < 4);
  bVar1 = *(byte *)((int)this + 0x763c);
  *(byte *)((int)this + 0x763c) = bVar14;
  bVar14 = bVar14 != bVar1 | *(byte *)((int)this + 0xf66c);
  *(byte *)((int)this + 0xf66c) = bVar14;
  if (param_2 != *(uint *)((int)this + 0xe3c)) {
    if (*(uint *)((int)this + 0xe3c) < 2) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *(uint *)((int)this + 0xe38);
    }
    if (param_2 < 2) {
      uVar13 = 0xffffffff;
    }
    else {
      uVar13 = *(uint *)((int)this + 0xe38);
    }
    *(uint *)((int)this + 0xe3c) = param_2;
    uVar10 = (1 << ((byte)param_2 & 0x1f)) - 1;
    *(byte *)((int)this + 0xf66c) = (uVar10 & uVar9) != (uVar10 & uVar13) | bVar14;
  }
  if (local_1c == (int *)0x0) {
    cVar6 = '\0';
  }
  else {
    cVar6 = (**(code **)(*local_1c + 0x44))();
  }
  cVar2 = *(char *)((int)this + 0x7582);
  *(char *)((int)this + 0x7582) = cVar6;
  *(byte *)((int)this + 0xf66b) = *(byte *)((int)this + 0xf66b) | cVar6 != cVar2;
  if (piVar8 == (int *)0x0) {
    *(undefined4 *)((int)this + 0xf840) = 0;
    *(undefined4 *)((int)this + 0xf9c4) = 0;
  }
  else {
    iVar11 = piVar8[0xb];
    iVar3 = param_4[2];
    iVar4 = param_4[1];
    if ((*(int *)((int)this + 0xf840) == 0) ||
       (*(int *)(&DAT_100d3658 + *(int *)(*(int *)((int)this + 0xf840) + 0x1c) * 4) !=
        *(int *)(&DAT_100d3658 + piVar8[7] * 4))) {
      bVar14 = 1;
    }
    else {
      bVar14 = 0;
    }
    *(byte *)((int)this + 0xf66d) = *(byte *)((int)this + 0xf66d) | bVar14;
    *(int **)((int)this + 0xf840) = piVar8;
    *(undefined4 *)((int)this + 0xf9c4) =
         *(undefined4 *)(piVar8[0x18] + 4 + (iVar11 * iVar3 + iVar4) * 0x1c);
    *(int *)((int)this + 0xf864) = param_4[1];
    *(int *)((int)this + 0xf868) = param_4[2];
  }
  if (local_20 != (int *)0x0) {
    piVar8 = local_20;
  }
  FUN_100532f0(this,piVar8);
  FUN_10053480(this,piVar8);
  fVar15 = (float10)(**(code **)(*piVar8 + 0x2c))();
  fVar16 = (float10)(**(code **)(*piVar8 + 0x30))();
  if (((float)fVar15 != *(float *)((int)this + 0x6900)) ||
     ((float)fVar16 != *(float *)((int)this + 0x6904))) {
    *(undefined4 *)((int)this + 0x6908) = 0x3f800000;
    *(undefined4 *)((int)this + 0x690c) = 0x3f800000;
    *(undefined1 *)((int)this + 0xf6a3) = 1;
    *(float *)((int)this + 0x6900) = 1.0 / (float)fVar15;
    *(float *)((int)this + 0x6904) = 1.0 / (float)fVar16;
  }
  *(undefined1 *)((int)this + 0xf66a) = 1;
  return;
}

