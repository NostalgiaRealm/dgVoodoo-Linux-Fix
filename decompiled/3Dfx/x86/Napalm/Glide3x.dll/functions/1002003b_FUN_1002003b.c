/*
 * FUN_1002003b at 1002003b
 * undefined __thiscall FUN_1002003b(void * this, int param_1, int param_2, uint param_3, uint param_4, int param_5, uint param_6)
 * Address ranges: 1002003b-100201da
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002003b(void *this,int param_1,int param_2,uint param_3,uint param_4,int param_5,uint param_6)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int iVar5;
  int iVar6;
  
  (**(code **)(*(int *)this + 0x198))();
  iVar2 = param_1 * 0x250;
  fVar1 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(float *)((int)this + iVar2 + 0x2f54) = fVar1;
  fVar1 = (float)(int)param_4;
  if ((int)param_4 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  *(uint *)((int)this + iVar2 + 0x2f5c) = param_4;
  *(uint *)((int)this + iVar2 + 0x2f60) = param_3;
  *(float *)((int)this + iVar2 + 0x2f58) = fVar1;
  if (param_2 == 0xff) {
    param_2 = 0x1b;
  }
  *(int *)((int)this + iVar2 + 0x2f64) = param_2;
  uVar3 = param_6 & 3;
  *(uint *)((int)this + iVar2 + 0x2f7c) =
       (uint)(uVar3 != 3) | (-(uint)(uVar3 != 2) & 0xfffffffe) + 2 |
       *(uint *)((int)this + iVar2 + 0x2f7c) & 0xfffffffc;
  if (uVar3 == 1) {
    if (param_4 == param_3) goto LAB_10020116;
    *(uint *)((int)this + iVar2 + 0x2f5c) = param_4 & 0xfffffffe;
    uVar3 = param_3 + 1 & 0xfffffffe;
  }
  else {
    if ((uVar3 != 2) || (param_4 == param_3)) goto LAB_10020116;
    if (((param_4 & 1) == 0) && (param_4 != 0)) {
      *(uint *)((int)this + iVar2 + 0x2f5c) = param_4 - 1;
    }
    if ((param_3 & 1) != 0) goto LAB_10020116;
    uVar3 = param_3 + 1;
  }
  *(uint *)((int)this + iVar2 + 0x2f60) = uVar3;
LAB_10020116:
  iVar5 = 0;
  iVar4 = 0;
  iVar6 = 0xc;
  do {
    *(undefined4 *)((int)this + iVar4 + iVar2 + 0x2fb0) = *(undefined4 *)(param_5 + iVar5);
    fVar1 = (float)*(int *)(iVar5 + 4 + param_5);
    if (*(int *)(iVar5 + 4 + param_5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar4 + iVar2 + 0x2fb8) = fVar1;
    fVar1 = (float)*(int *)(iVar5 + 8 + param_5);
    if (*(int *)(iVar5 + 8 + param_5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar4 + iVar2 + 0x2fbc) = fVar1;
    fVar1 = (float)*(int *)(param_5 + 0xc + iVar5);
    if (*(int *)(param_5 + 0xc + iVar5) < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    *(float *)((int)this + iVar4 + iVar2 + 0x2fc0) = fVar1;
    uVar3 = *(uint *)(iVar5 + 4 + param_5);
    if (uVar3 < *(uint *)(iVar5 + 8 + param_5)) {
      uVar3 = *(uint *)(iVar5 + 8 + param_5);
    }
    fVar1 = (float)(int)uVar3;
    if ((int)uVar3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    iVar5 = iVar5 + 0x10;
    *(float *)((int)this + iVar4 + iVar2 + 0x2fb4) = fVar1 * 0.00390625;
    iVar4 = iVar4 + 0x20;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  FUN_1001fb53(this,param_1);
  *(undefined1 *)(extraout_ECX + 0x3650) = 1;
  *(undefined1 *)(param_1 + 0x3653 + extraout_ECX) = 1;
  return;
}

