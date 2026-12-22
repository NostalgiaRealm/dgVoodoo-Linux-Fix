/*
 * FUN_1002c852 at 1002c852
 * undefined __thiscall FUN_1002c852(void * this, int param_1, int param_2, uint param_3, uint param_4, int param_5, uint param_6)
 * Address ranges: 1002c852-1002c9c5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002c852(void *this,int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  
  (**(code **)(*(int *)this + 0x150))();
  iVar2 = param_1 * 0x180;
  fVar1 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + iVar2 + 0x2cf0) = fVar1;
  fVar1 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(int *)((int)this + iVar2 + 0x2d00) = param_2;
  uVar3 = param_6 & 3;
  *(uint *)((int)this + iVar2 + 0x2cf8) = param_4;
  *(uint *)((int)this + iVar2 + 0x2cfc) = param_3;
  *(float *)((int)this + iVar2 + 0x2cf4) = fVar1;
  *(uint *)((int)this + iVar2 + 0x2d18) =
       (uint)(uVar3 != 3) | (-(uint)(uVar3 != 2) & 0xfffffffe) + 2 |
       *(uint *)((int)this + iVar2 + 0x2d18) & 0xfffffffc;
  if (uVar3 == 1) {
    if (param_4 == param_3) goto LAB_1002c914;
    *(uint *)((int)this + iVar2 + 0x2cf8) = param_4 & 0xfffffffe;
    uVar3 = param_3 + 1 & 0xfffffffe;
  }
  else {
    if ((uVar3 != 2) || (param_4 == param_3)) goto LAB_1002c914;
    if (((param_4 & 1) == 0) && (param_4 != 0)) {
      *(uint *)((int)this + iVar2 + 0x2cf8) = param_4 - 1;
    }
    if ((param_3 & 1) != 0) goto LAB_1002c914;
    uVar3 = param_3 + 1;
  }
  *(uint *)((int)this + iVar2 + 0x2cfc) = uVar3;
LAB_1002c914:
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 9;
  do {
    *(undefined4 *)((int)this + iVar5 + iVar2 + 0x2d30) = *(undefined4 *)(param_5 + iVar4);
    fVar1 = (float)*(int *)(iVar4 + 4 + param_5);
    if (*(int *)(iVar4 + 4 + param_5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar5 + iVar2 + 0x2d38) = fVar1;
    fVar1 = (float)*(int *)(iVar4 + 8 + param_5);
    if (*(int *)(iVar4 + 8 + param_5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar5 + iVar2 + 0x2d3c) = fVar1;
    fVar1 = (float)*(int *)(param_5 + 0xc + iVar4);
    if (*(int *)(param_5 + 0xc + iVar4) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar5 + iVar2 + 0x2d40) = fVar1;
    uVar3 = *(uint *)(iVar4 + 4 + param_5);
    if (uVar3 < *(uint *)(iVar4 + 8 + param_5)) {
      uVar3 = *(uint *)(iVar4 + 8 + param_5);
    }
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iVar4 = iVar4 + 0x10;
    *(float *)((int)this + iVar5 + iVar2 + 0x2d34) = fVar1 * 0.00390625;
    iVar5 = iVar5 + 0x20;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_1002c7e4(this,param_1);
  *(undefined1 *)(extraout_ECX + 0x3150) = 1;
  *(undefined1 *)(param_1 + 0x3153 + extraout_ECX) = 1;
  return;
}

