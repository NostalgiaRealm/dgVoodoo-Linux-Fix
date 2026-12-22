/*
 * FUN_1002047e at 1002047e
 * undefined __thiscall FUN_1002047e(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * Address ranges: 1002047e-100205be
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1002047e(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_10011606(*(int **)((int)this + 0x365c));
  (**(code **)(*(int *)this + 0x198))();
  uVar3 = 4;
  if (param_1 == 4) {
    if (param_2 == 0) {
      if ((param_3 != 0) && (param_3 != 1)) goto LAB_100204c1;
      goto LAB_100204d0;
    }
  }
  else {
LAB_100204c1:
    if ((param_1 == 0) && ((param_2 == 4 && (param_3 == 2)))) {
LAB_100204d0:
      if (param_4 == 4) {
        if (param_5 == 0) {
          if ((param_6 != 0) && (param_6 != 1)) goto LAB_100204e9;
          goto LAB_100204f6;
        }
      }
      else {
LAB_100204e9:
        if ((param_4 == 0) && ((param_5 == 4 && (param_6 == 2)))) {
LAB_100204f6:
          uVar1 = 0;
          goto LAB_100204fd;
        }
      }
    }
  }
  uVar1 = 1;
LAB_100204fd:
  *(undefined4 *)((int)this + 0x2c60) = uVar1;
  *(undefined4 *)((int)this + 0x2c6c) = *(undefined4 *)(&DAT_100592fc + param_3 * 4);
  *(undefined4 *)((int)this + 0x2c64) = *(undefined4 *)(&DAT_10059308 + param_1 * 4);
  *(undefined4 *)((int)this + 0x2c68) = *(undefined4 *)(&DAT_10059278 + param_2 * 4);
  *(undefined4 *)((int)this + 0x2c78) = *(undefined4 *)(&DAT_100592fc + param_6 * 4);
  *(undefined4 *)((int)this + 0x2c70) = *(undefined4 *)(&DAT_10059308 + param_4 * 4);
  *(undefined4 *)((int)this + 0x2c74) = *(undefined4 *)(&DAT_10059308 + param_5 * 4);
  *(uint *)((int)this + 0x2d08) = (param_2 == 0xf) + 1;
  if (param_2 == 0xf) {
    uVar2 = *(uint *)((int)this + 0x2d0c) | 1;
  }
  else {
    uVar2 = *(uint *)((int)this + 0x2d0c) & 0xfffffffe;
  }
  *(uint *)((int)this + 0x2d0c) = uVar2;
  *(undefined1 *)((int)this + 0x2da9) = 1;
  if (param_4 == 4) {
    uVar2 = 0x400;
  }
  else {
    uVar2 = 0;
  }
  if (param_5 != 4) {
    uVar3 = 0;
  }
  *(undefined1 *)((int)this + 0x3650) = 1;
  *(uint *)((int)this + 0x2ddc) = *(uint *)((int)this + 0x2ddc) & 0xffff0000 | uVar2 | uVar3;
  return;
}

