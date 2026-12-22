/*
 * FUN_1000bd69 at 1000bd69
 * uint __thiscall FUN_1000bd69(void * this, int param_1, int param_2, uint param_3, int param_4)
 * Address ranges: 1000bd69-1000c0cc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1000bd69(void *this,int param_1,int param_2,uint param_3,int param_4)

{
  double dVar1;
  undefined4 in_EAX;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  uint uVar16;
  int iVar17;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [12];
  undefined4 uStack_94;
  undefined4 uStack_8c;
  int local_80 [6];
  int aiStack_68 [4];
  undefined1 auStack_58 [20];
  undefined4 uStack_44;
  undefined1 local_34 [48];
  
  uVar11 = 1;
  if ((1 < *(uint *)((int)this + 0x28)) && (param_3 != 0)) {
    FUN_1000a850(local_80,*(int *)((int)this + 0x40),*(int *)((int)this + 0x10));
    (**(code **)(**(int **)(param_1 + 0xc) + 0x28))(*(int **)(param_1 + 0xc),local_34);
    if (param_2 == 0) {
      piVar2 = *(int **)(param_1 + 0x14);
    }
    else {
      piVar2 = *(int **)(param_2 + 0x14);
    }
    (**(code **)(*piVar2 + 0x20))(piVar2);
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x18) + 0x20))
              ((int *)**(undefined4 **)(param_1 + 0x18),auStack_58);
    uVar3 = (**(code **)(*(int *)this + 0x20))(0);
    uVar4 = (**(code **)(*(int *)this + 0x24))(0);
    in_EAX = FUN_1000ac23(uVar3,uVar4,1,1,1,uStack_44,local_80[0],aiStack_68[0],0,0,0x28,0,0,0,'\0',
                          '\0');
    if ((char)in_EAX == '\0') {
      uVar11 = 0;
    }
    else {
      for (uVar12 = 0; uVar12 < *(uint *)((int)this + 0x24); uVar12 = uVar12 + 1) {
        if (((param_3 & 1 << ((byte)uVar12 & 0x1f)) != 0) &&
           (uVar16 = 1, 1 < *(uint *)((int)this + 0x28))) {
          dVar14 = (double)(int)uVar4;
          dVar1 = (double)(&DAT_10067520)[-((int)uVar4 >> 0x1f)];
          fVar13 = (float)((double)(int)aiStack_68 +
                          (double)(&DAT_10067520)[-((int)aiStack_68 >> 0x1f)]);
          do {
            bVar9 = (char)uVar16 - 1;
            uVar5 = (uint)aiStack_68 >> (bVar9 & 0x1f);
            uStack_a4 = 1;
            uVar10 = uVar11;
            if (uVar5 != 0) {
              uVar10 = uVar5;
            }
            uVar6 = uVar4 >> (bVar9 & 0x1f);
            uVar5 = uVar11;
            if (uVar6 != 0) {
              uVar5 = uVar6;
            }
            uStack_b8 = 0;
            uStack_b4 = 0;
            uStack_b0 = 0;
            iVar17 = *(int *)((int)this + 0xb8);
            if (iVar17 == 0) {
              iVar17 = *(int *)((int)this + 0x54);
            }
            piVar2 = *(int **)(*(int *)((int)this + 0x44) + 4);
            uStack_ac = uVar10;
            uStack_a8 = uVar5;
            (**(code **)(*piVar2 + 0xb8))
                      (piVar2,uStack_94,0,0,0,0,iVar17,uVar12 * param_4 + (uVar16 - 1),&uStack_b8);
            uVar7 = (uint)aiStack_68 >> ((byte)uVar16 & 0x1f);
            uVar6 = uVar11;
            if (uVar7 != 0) {
              uVar6 = uVar7;
            }
            uVar8 = uVar4 >> ((byte)uVar16 & 0x1f);
            uVar7 = uVar11;
            if (uVar8 != 0) {
              uVar7 = uVar8;
            }
            if (*(char *)((int)this + 0x3c) == '\0') {
              fVar15 = 0.5;
            }
            else {
              fVar15 = 1.0;
            }
            FUN_1000a21d(*(void **)((int)this + 0xa8),*(int *)((int)this + 0x1c),
                         *(uint *)((int)this + 0x1c),uVar16,uVar12,0,0,0.495,0x3efd70a4,
                         (float)((double)(int)uVar6 + (double)(&DAT_10067520)[-((int)uVar6 >> 0x1f)]
                                ) + 0.495,
                         (float)((double)(int)uVar7 + (double)(&DAT_10067520)[-((int)uVar7 >> 0x1f)]
                                ) + 0.495,fVar15 / fVar13,fVar15 / (float)(dVar14 + dVar1),
                         ((float)((double)(int)uVar10 +
                                 (double)(&DAT_10067520)[-((int)uVar10 >> 0x1f)]) + fVar15) / fVar13
                         ,((float)((double)(int)uVar5 +
                                  (double)(&DAT_10067520)[-((int)uVar5 >> 0x1f)]) + fVar15) /
                          (float)(dVar14 + dVar1),*(undefined4 *)(param_1 + 0xc),
                         *(undefined4 *)
                          (*(int *)(param_1 + 0x18) + uVar16 * 0x1c + uVar12 * param_4 * 0x1c),0,
                         uStack_94,uStack_8c,0,0,0,*(char *)((int)this + 0x3c),0x80000016,0);
            uVar16 = uVar16 + 1;
          } while (uVar16 < *(uint *)((int)this + 0x28));
        }
      }
      in_EAX = FUN_1000add6(auStack_a0,1,1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),(char)uVar11);
}

