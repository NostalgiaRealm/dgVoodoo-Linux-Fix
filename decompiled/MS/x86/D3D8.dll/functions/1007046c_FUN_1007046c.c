/*
 * FUN_1007046c at 1007046c
 * undefined __thiscall FUN_1007046c(void * this, uint param_1, int param_2, int param_3)
 * Address ranges: 1007046c-100708a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007046c(void *this,uint param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  byte bVar13;
  int local_18;
  int local_14;
  float local_10;
  float local_c;
  int local_8;
  
  uVar6 = 0xffffffff;
  uVar7 = 0xffffffff;
  iVar1 = *(int *)((int)this + 0x138);
  local_8 = *(int *)((int)this + 0x2c) * param_2 + param_1;
  if (iVar1 == 1) {
    uVar6 = 0xf;
    uVar7 = 0x22;
  }
  else if (iVar1 == 2) {
    uVar6 = 0x10;
    uVar7 = 0x23;
  }
  else if (iVar1 == 4) {
    uVar6 = 0x11;
    uVar7 = 0x24;
  }
  else if (iVar1 == 8) {
    uVar6 = 0x12;
    uVar7 = 0x25;
  }
  else if (iVar1 == 0x10) {
    uVar6 = 0x13;
    uVar7 = 0x26;
  }
  if (param_3 == 2) {
    bVar13 = 1;
    param_3 = *(int *)((int)this + 0x58);
    if (param_3 == 0) {
      param_3 = *(int *)((int)this + 0x54);
    }
    iVar1 = *(int *)((int)this + 0x1c);
    pfVar12 = (float *)0x0;
    uVar11 = *(undefined4 *)((int)this + 0x1ac);
    uVar10 = 0;
    uVar9 = 0;
    piVar3 = FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1620),(int *)&local_10,
                          *(uint *)((int)this + 0x198),local_8);
    puVar8 = (undefined4 *)&DAT_100b06cc;
    piVar4 = FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1618),(int *)&local_c,
                          *(uint *)((int)this + 0x60),0);
    FUN_10069e8b(*(void **)((int)this + 0xe0),iVar1,iVar1,param_1,local_8,param_1,param_2,local_8,
                 0.0,0,(float)((double)*(int *)((int)this + 0x14) +
                              (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x14) >> 0x1f)]),
                 (float)((double)*(int *)((int)this + 0x18) +
                        (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x18) >> 0x1f)]),0,0,
                 (float)((double)*(int *)((int)this + 0x130) +
                        (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x130) >> 0x1f)]),
                 (float)((double)*(int *)((int)this + 0x134) +
                        (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x134) >> 0x1f)]),0,0,param_3
                 ,0,*(undefined4 *)((int)this + 0x184),(undefined4 *)&DAT_100b06cc,
                 (undefined4 *)&DAT_100b06cc,piVar4,puVar8,piVar3,uVar9,uVar10,uVar11,pfVar12,uVar6,
                 bVar13);
    iVar1 = *(int *)((int)this + 0x10);
    if ((((&DAT_100b1390)[*(int *)((int)this + 0x1c)] != '\0') &&
        (iVar5 = FUN_1006fb34((int)this), (&DAT_100b1390)[iVar5] != '\0')) &&
       (*(char *)(*(int *)((int)this + 0x40) + 0x531 + iVar1 * 0x18) != '\0')) {
      bVar13 = 1;
      local_c = (float)((*(int *)((int)this + 0x24) + param_2) * *(int *)((int)this + 0x2c) +
                       param_1);
      param_3 = *(int *)((int)this + 0x58);
      if (param_3 == 0) {
        param_3 = *(int *)((int)this + 0x54);
      }
      iVar1 = *(int *)((int)this + 0x1c);
      pfVar12 = (float *)0x0;
      uVar11 = *(undefined4 *)((int)this + 0x1ac);
      uVar10 = 0;
      uVar9 = 0;
      piVar3 = FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1620),(int *)&local_10,
                            *(uint *)((int)this + 0x198),local_8);
      puVar8 = (undefined4 *)&DAT_100b06cc;
      piVar4 = FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_14,
                            *(uint *)((int)this + 0x60),1);
      FUN_10069e8b(*(void **)((int)this + 0xe0),iVar1,iVar1,param_1,local_c,param_1,param_2,local_c,
                   0.0,0,(float)((double)*(int *)((int)this + 0x14) +
                                (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x14) >> 0x1f)]),
                   (float)((double)*(int *)((int)this + 0x18) +
                          (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x18) >> 0x1f)]),0,0,
                   (float)((double)*(int *)((int)this + 0x130) +
                          (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x130) >> 0x1f)]),
                   (float)((double)*(int *)((int)this + 0x134) +
                          (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x134) >> 0x1f)]),0,0,
                   param_3,0,*(undefined4 *)((int)this + 0x184),(undefined4 *)&DAT_100b06cc,
                   (undefined4 *)&DAT_100b06cc,piVar4,puVar8,piVar3,uVar9,uVar10,uVar11,pfVar12,
                   uVar7,bVar13);
    }
  }
  else if (param_3 == 1) {
    bVar13 = 1;
    param_3 = *(int *)((int)this + 0x58);
    if (param_3 == 0) {
      param_3 = *(int *)((int)this + 0x54);
    }
    iVar1 = *(int *)((int)this + 0x1c);
    pfVar12 = (float *)0x0;
    uVar11 = *(undefined4 *)((int)this + 0x124);
    uVar10 = 0;
    uVar9 = 0;
    local_c = (float)((double)*(int *)((int)this + 0x134) +
                     (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x134) >> 0x1f)]);
    local_10 = (float)((double)*(int *)((int)this + 0x130) +
                      (double)(&DAT_100b7190)[-(*(int *)((int)this + 0x130) >> 0x1f)]);
    piVar3 = FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1620),&local_14,
                          *(uint *)((int)this + 0x110),local_8);
    puVar8 = (undefined4 *)&DAT_100b06cc;
    piVar4 = FUN_100988e9(*(void **)(*(int *)((int)this + 0x44) + 0x1618),&local_18,
                          *(uint *)((int)this + 0x60),0);
    FUN_10069e8b(*(void **)((int)this + 0xe0),iVar1,iVar1,param_1,local_8,param_1,param_2,local_8,
                 0.0,0,local_10,local_c,0,0,local_10,local_c,0,0,param_3,0,
                 *(undefined4 *)((int)this + 0xfc),(undefined4 *)&DAT_100b06cc,
                 (undefined4 *)&DAT_100b06cc,piVar4,puVar8,piVar3,uVar9,uVar10,uVar11,pfVar12,uVar6,
                 bVar13);
    pbVar2 = (byte *)((int)this + ((int)(param_1 & 0x1f) >> 3) + (param_1 >> 5) * 4 + 0x1c0);
    *pbVar2 = *pbVar2 | '\x01' << (param_1 & 7);
  }
  return;
}

