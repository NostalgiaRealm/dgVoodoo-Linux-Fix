/*
 * FUN_100143d6 at 100143d6
 * undefined __thiscall FUN_100143d6(void * this, uint * param_1)
 * Address ranges: 100143d6-100147c2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100143d6(void *this,uint *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  void *this_00;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int unaff_ESI;
  int unaff_EDI;
  int iVar8;
  int iVar9;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  int local_94 [11];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_34;
  int iStack_30;
  undefined4 auStack_28 [2];
  int local_20 [2];
  undefined4 local_18;
  
  iVar5 = *(int *)(*(int *)((int)this + 8) + 0x1c);
  if (iVar5 != 0) {
    fVar1 = (float)param_1[9];
    fVar2 = (float)param_1[8];
    FUN_1004d79e(*(void **)(*(int *)((int)this + 4) + 0xcf20),
                 *(int *)(*(int *)((int)this + 4) + 0x34),(int *)*param_1,param_1[1],param_1[2],
                 fVar2 * 0.0 + (float)param_1[10],fVar1 * 0.0 + (float)param_1[0xb],
                 (float)((double)(int)param_1[3] +
                        (double)(&DAT_10067520)[-((int)param_1[3] >> 0x1f)]) * fVar2 +
                 (float)param_1[10],
                 (float)((double)(int)param_1[4] +
                        (double)(&DAT_10067520)[-((int)param_1[4] >> 0x1f)]) * fVar1 +
                 (float)param_1[0xb],
                 (float)((double)iVar5 + (double)(&DAT_10067520)[-(iVar5 >> 0x1f)]) * fVar2,
                 (float)((double)iVar5 + (double)(&DAT_10067520)[-(iVar5 >> 0x1f)]) * fVar1);
  }
  if (*(char *)(*(int *)((int)this + 8) + 0x20) != '\0') {
    FUN_1001fd03(*(void **)((int)this + 4),(int *)param_1[7]);
    if (*(int *)(*(int *)((int)this + 4) + 0xd064) != 0) {
      iVar5 = FUN_1001fdfd(*(int *)((int)this + 4));
      if ((char)iVar5 != '\0') {
        iVar5 = *(int *)(*(int *)((int)this + 4) + 0xcf24);
        cVar4 = FUN_1005233e(*(void **)(iVar5 + 0x1628),1,*(uint *)(*(int *)(iVar5 + 0x1340) + 0xc),
                             *(uint *)(*(int *)(iVar5 + 0x1344) + 0x938),
                             *(uint *)(*(int *)(iVar5 + 0x1344) + 0x93c),local_20);
        if (cVar4 != '\0') {
          iVar5 = *(int *)((int)this + 4);
          iVar9 = 0;
          iVar8 = *(int *)(iVar5 + 0x34) * 0x18;
          iVar3 = *(int *)(iVar5 + 0xcf20);
          piVar6 = FUN_1004c1a7(*(void **)(*(int *)(iVar5 + 0xcf24) + 0x1618),local_94,
                                *(uint *)(iVar5 + 0xd068),0);
          iVar5 = *piVar6;
          (**(code **)(**(int **)(iVar8 + 0x520 + iVar3) + 0x60))
                    (*(undefined4 *)(iVar8 + 0x520 + iVar3),1,local_18);
          FUN_10052e16(*(void **)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),
                       *(uint *)(*(int *)((int)this + 4) + 0xcf2c));
          FUN_1005343c(*(int *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),
                       *(int *)(*(int *)((int)this + 4) + 0xcf2c));
          FUN_10052e40(*(void **)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),*param_1,0,0,
                       4);
          FUN_10052e40(*(void **)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),
                       *(uint *)(*(int *)((int)this + 4) + 0xd064),0,0,0x80);
          *(undefined4 *)(*(int *)((int)this + 4) + 0xcf64) = 1;
          uVar7 = FUN_10012db1((void *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1640),
                               (int *)&DAT_1006bcd0);
          *(undefined4 *)(*(int *)((int)this + 4) + 0xcf48) = uVar7;
          uVar7 = FUN_10012e60((void *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1630),
                               (int *)&DAT_100632c8);
          *(undefined4 *)(*(int *)((int)this + 4) + 0xcf54) = uVar7;
          uVar7 = FUN_10012c9f((void *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1660),
                               (uint *)&DAT_100632fc);
          *(undefined4 *)(*(int *)((int)this + 4) + 0xcf50) = uVar7;
          *(undefined4 *)(*(int *)((int)this + 4) + 0xcf58) =
               *(undefined4 *)(*(int *)((int)this + 4) + 0xd048);
          *(uint *)(*(int *)((int)this + 4) + 0xcf68) = param_1[2];
          *(undefined4 *)(*(int *)((int)this + 4) + 0xcf6c) = 0;
          FUN_100533d1(*(int *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),1,auStack_28);
          FUN_1005362b(*(int *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),6,iStack_34,
                       iStack_30);
          FUN_10053b07(*(int *)(*(int *)(*(int *)((int)this + 4) + 0xcf24) + 0x1344),1,
                       (int *)(param_1 + 1),0,(int *)0x0);
          this_00 = *(void **)((int)this + 4);
          FUN_1001fdb9(this_00,(int *)&stack0xffffff48,param_1[7]);
          fStack_a4 = (float)iVar5;
          local_94[10] = *param_1;
          local_94[4] = 0;
          fStack_a0 = (float)iVar9;
          local_94[5] = 0;
          local_94[6] = 0;
          local_94[7] = 0;
          local_94[8] = 0;
          local_94[9] = 0;
          fStack_9c = (float)unaff_EDI;
          uStack_68 = 0;
          uStack_5c = 0;
          uStack_58 = 0;
          uStack_4c = 0;
          uStack_44 = 0;
          fStack_98 = (float)unaff_ESI;
          uStack_40 = 0;
          uStack_3c = 0;
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_54 = 0;
          uStack_50 = 0;
          uStack_48 = 0;
          local_94[0] = 0;
          local_94[1] = 0x3f800000;
          local_94[2] = 0x3f800000;
          local_94[3] = 0;
          FUN_1000fd4b(this_00,&fStack_a4,*(undefined4 *)((int)this_00 + 0xd01c));
        }
      }
    }
  }
  return;
}

