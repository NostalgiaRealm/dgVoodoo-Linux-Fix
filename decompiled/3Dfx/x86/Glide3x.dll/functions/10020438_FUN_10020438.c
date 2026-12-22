/*
 * FUN_10020438 at 10020438
 * undefined __thiscall FUN_10020438(void * this, int param_1, int param_2, uint param_3, uint param_4, int param_5, uint param_6)
 * Address ranges: 10020438-100205be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10020438(void *this,int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  
  (**(code **)(*(int *)this + 0x170))();
  iVar2 = param_1 * 0x1a0;
  fVar1 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + iVar2 + 0x2d90) = fVar1;
  fVar1 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(int *)((int)this + iVar2 + 0x2da0) = param_2;
  uVar3 = param_6 & 3;
  *(uint *)((int)this + iVar2 + 0x2d98) = param_4;
  *(uint *)((int)this + iVar2 + 0x2d9c) = param_3;
  *(float *)((int)this + iVar2 + 0x2d94) = fVar1;
  *(uint *)((int)this + iVar2 + 0x2db8) =
       (uint)(uVar3 != 3) | (-(uint)(uVar3 != 2) & 0xfffffffe) + 2 |
       *(uint *)((int)this + iVar2 + 0x2db8) & 0xfffffffc;
  if (uVar3 == 1) {
    if (param_4 == param_3) goto LAB_100204fa;
    *(uint *)((int)this + iVar2 + 0x2d98) = param_4 & 0xfffffffe;
    uVar3 = param_3 + 1 & 0xfffffffe;
  }
  else {
    if ((uVar3 != 2) || (param_4 == param_3)) goto LAB_100204fa;
    if (((param_4 & 1) == 0) && (param_4 != 0)) {
      *(uint *)((int)this + iVar2 + 0x2d98) = param_4 - 1;
    }
    if ((param_3 & 1) != 0) goto LAB_100204fa;
    uVar3 = param_3 + 1;
  }
  *(uint *)((int)this + iVar2 + 0x2d9c) = uVar3;
LAB_100204fa:
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 9;
  do {
    *(undefined4 *)((int)this + iVar5 + iVar2 + 0x2df0) = *(undefined4 *)(param_5 + iVar4);
    fVar1 = (float)*(int *)(iVar4 + 4 + param_5);
    if (*(int *)(iVar4 + 4 + param_5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar5 + iVar2 + 0x2df8) = fVar1;
    fVar1 = (float)*(int *)(iVar4 + 8 + param_5);
    if (*(int *)(iVar4 + 8 + param_5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar5 + iVar2 + 0x2dfc) = fVar1;
    fVar1 = (float)*(int *)(param_5 + 0xc + iVar4);
    if (*(int *)(param_5 + 0xc + iVar4) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar5 + iVar2 + 0x2e00) = fVar1;
    uVar3 = *(uint *)(iVar4 + 4 + param_5);
    if (uVar3 < *(uint *)(iVar4 + 8 + param_5)) {
      uVar3 = *(uint *)(iVar4 + 8 + param_5);
    }
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iVar4 = iVar4 + 0x10;
    *(float *)((int)this + iVar5 + iVar2 + 0x2df4) = fVar1 * 0.00390625;
    iVar5 = iVar5 + 0x20;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_1001ff72(this,param_1);
  *(undefined1 *)(extraout_ECX + 0x32d0) = 1;
  *(undefined1 *)(param_1 + 0x32d3 + extraout_ECX) = 1;
  return;
}

