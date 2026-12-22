/*
 * FUN_10086a9b at 10086a9b
 * undefined __thiscall FUN_10086a9b(void * this, int param_1, int param_2)
 * Address ranges: 10086a9b-10086c96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10086a9b(void *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float *pfVar13;
  byte bVar14;
  int local_1c;
  int local_18;
  int local_14;
  float local_10;
  int local_c;
  undefined4 *local_8;
  
  local_c = *(int *)((int)this + 0x2c) * param_2 + param_1;
  local_8 = (undefined4 *)((int)this + 0xe0);
  if (*(int *)((int)this + 0x1c) == 0) {
    FUN_1007f60b((void *)*local_8,2,*(int *)((int)this + 8));
  }
  iVar1 = *(int *)((int)this + 0x1c);
  uVar7 = 0x16;
  if (iVar1 != 0) {
    if (*(char *)((int)this + 0x1bc) == '\0') {
      uVar7 = *(uint *)(&DAT_100d3328 + iVar1 * 4);
    }
    else {
      uVar7 = 6;
    }
    uVar7 = (*(uint *)(&DAT_100d3538 + iVar1 * 4) & 7 | 0xf8000020) << 4 | uVar7 & 0xf;
  }
  uVar2 = FUN_10087838(this,0);
  iVar1 = *(int *)((int)this + 0x1c);
  iVar6 = 1 << ((byte)param_1 & 0x1f);
  bVar14 = 1;
  pfVar13 = (float *)0x0;
  uVar12 = 0;
  uVar11 = *(undefined4 *)((int)this + 0x1ac);
  local_10 = (float)((double)iVar6 + (double)(&DAT_100dac40)[-(iVar6 >> 0x1f)]);
  uVar10 = *(undefined4 *)((int)this + 0x170);
  puVar9 = (undefined4 *)&DAT_100d27ac;
  puVar8 = (undefined4 *)&DAT_100d27ac;
  piVar3 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_14,uVar2,0);
  iVar6 = local_c;
  piVar4 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x161c),&local_18,
                        *(uint *)((int)this + 0x194),local_c);
  piVar5 = FUN_100bad8a(*(void **)(*(int *)((int)this + 0x44) + 0x161c),&local_1c,
                        *(uint *)((int)this + 0x158),iVar6);
  FUN_1007f9d7((void *)*local_8,iVar1,iVar1,param_1,iVar6,param_1,param_2,iVar6,0.0,0,
               (float)((double)*(int *)((int)this + 0x14) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x14) >> 0x1f)]) / local_10,
               (float)((double)*(int *)((int)this + 0x18) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x18) >> 0x1f)]) / local_10,0,0
               ,(float)((double)*(int *)((int)this + 0x130) +
                       (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x130) >> 0x1f)]) / local_10,
               (float)((double)*(int *)((int)this + 0x134) +
                      (double)(&DAT_100dac40)[-(*(int *)((int)this + 0x134) >> 0x1f)]) / local_10,
               *(undefined4 *)((int)this + 0x148),*(undefined4 *)((int)this + 0x184),
               *(undefined4 *)((int)this + 0x54),0,0,piVar5,piVar4,piVar3,puVar8,puVar9,uVar10,
               uVar11,uVar12,pfVar13,uVar7,bVar14);
  return;
}

